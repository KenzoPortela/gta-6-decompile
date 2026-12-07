#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1421c30d0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_140141730.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/system/system_141e20720.h"
#include "americas/src/sub_story/game/task/ai_1421c3290.h"
#include "americas/src/sub_story/game/script/script_1421c32b0.h"
#include "americas/src/sub_story/game/script/script_14258d750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/stats/stats_145ea63c0.h"

struct s_1421c30d0_16 *sub_1421c30d0(struct s_1421c30d0_0 *a1, uint32_t a2)
{
    uint16_t v1;
    uint32_t v2;
    uint64_t v3, v5, v9, v11;
    struct s_145ea63c0_0 *v4;
    void *v6;
    struct s_1421c30d0_16 *v7;
    struct s_1421c30d0_33 *v8, *v10;
    uint64_t local_58;
    uint8_t local_50[32];

    v1 = a1->f0x3c_32;
    v2 = a1->f0x45c_32;
    if (v2 != 0) {
        v3 = *(uint64_u *)(a1->f0x460_64 + ((uint64_t)(v2 - 1) << 3)) + 28;
        if (*(int16_u *)v3 <= -1) {
            *(uint16_u *)v3 = v1;
        }
    }
    v4 = (struct s_145ea63c0_0 *)sub_144f97130(40);
    if (v4 != NULL) {
        sub_145ea63c0(v4, a1, v1, v1);
        v5 = a1->f0x45c_32;
    } else {
        v5 = v2;
    }
    if ((uint32_t)v5 == a1->f0x458_32) {
        sub_145791040((void *)a1 + 1112, ((uint32_t)v5 > 1 ? (uint32_t)v5 >> 1 : 1) + (uint32_t)v5);
        v5 = a1->f0x45c_32;
    }
    v6 = (void *)a1->f0x460_64;
    a1->f0x45c_32 = v5 + 1;
    *(ptr_u *)(v6 + ((uint64_t)(uint32_t)v5 << 3)) = v4;
    *(ptr_u *)local_50 = &local_58;
    local_58 = (uint64_t)v4;
    *(ptr_u *)&local_50[8] = (void *)sub_1421c3290;
    *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    v7 = (struct s_1421c30d0_16 *)sub_14258d750(a1, local_50, a2);
    v7->f0x74_8 = 4;
    v7->f0xc8_8 = 4;
    v8 = (struct s_1421c30d0_33 *)v7->f0xe8_64;
    if (v8 != NULL) {
        v9 = v8->f0x60_64;
        if (v9 != 0) {
            ((fn_t)v9)(((uint64_t)v8 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 104);
    }
    v10 = (struct s_1421c30d0_33 *)sub_144f97130(104);
    if (v10 != NULL) {
        v11 = ((uint64_t)v10 + 15) & 0xfffffffffffffff0;
        if (v11 != 0) {
            *(ptr_u *)v11 = v4;
        }
        v10->f0x50_64 = (uint64_t)sub_1421c32b0;
        v10->f0x58_64 = (uint64_t)sub_1401167b0;
        v10->f0x60_64 = (uint64_t)sub_140004380;
    }
    v7->f0xe8_64 = (uint64_t)v10;
    v7->f0xd8_32 = a1->f0x120_32;
    a1->f0x478_16 = 1;
    sub_141c864b0();
    sub_1412ec180(6, 1, 0);
    v7->f0xd9_8 = v7->f0xd9_8 & 0x7f;
    return v7;
}
