#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1421c25a0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_140141730.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/system/system_141e20720.h"
#include "americas/src/sub_story/game/task/ai_141f658a0.h"
#include "americas/src/sub_story/game/script/script_1421c26c0.h"
#include "americas/src/sub_story/game/script/script_1421c26e0.h"
#include "americas/src/sub_story/game/script/script_14258d750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct s_1421c25a0_16 *sub_1421c25a0(struct s_1421c25a0_0 *a1, uint8_t a2, uint32_t a3)
{
    struct s_1421c25a0_16 *v1;
    struct s_1421c25a0_32 *v2, *v4;
    uint64_t v3, v5;
    uint32_t v6;
    uint64_t local_48;
    uint8_t local_40[32];

    *(ptr_u *)local_40 = &local_48;
    *(ptr_u *)&local_40[8] = (void *)sub_1421c26c0;
    *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
    local_48 = (uint64_t)a1;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    v1 = (struct s_1421c25a0_16 *)sub_14258d750(a1, local_40, a3);
    sub_141c864b0();
    v1->f0xd8_32 = a1->f0x120_32 | 0x4000;
    a1->f0x478_16 = 0;
    v2 = (struct s_1421c25a0_32 *)v1->f0xe8_64;
    if (v2 != NULL) {
        v3 = v2->f0x60_64;
        if (v3 != 0) {
            ((fn_t)v3)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 104);
    }
    v4 = (struct s_1421c25a0_32 *)sub_144f97130(104);
    if (v4 != NULL) {
        v5 = ((uint64_t)v4 + 15) & 0xfffffffffffffff0;
        if (v5 != 0) {
            *(ptr_u *)v5 = a1;
        }
        v4->f0x50_64 = (uint64_t)sub_1421c26e0;
        v4->f0x58_64 = (uint64_t)sub_1401167b0;
        v4->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1->f0xe8_64 = (uint64_t)v4;
    sub_1412ec180(36, 0, 0);
    sub_141f658a0();
    v6 = v1->f0xd8_32;
    v1->f0xd8_32 = (a2 == 0 ? v6 : v6 | 0x800) & 0xffffffbf;
    return v1;
}
