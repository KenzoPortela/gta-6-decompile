#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b97080.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/physics/physics_144e8abe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd400.h"

void sub_140b97080(struct s_140b97080_0 *a1, struct s_140b97080_1 *a2, struct s_140b97080_2 *a3)
{
    uint64_t v1;
    struct s_140b97080_32 *v2, *v3;
    uint8_t local_98[60];
    uint8_t local_58[60];

    sub_144e8abe0(a3);
    v1 = a1->f0x8_64;
    if (v1 == 0) {
        return;
    }
    if ((a3->f0x3c_8 & 0xfe) != 2) {
        return;
    }
    v2 = (struct s_140b97080_32 *)a1->f0x0_64;
    if (v2 != NULL) {
        if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            a2->f0x121a4_8 = 1;
            *(uint32_u *)local_98 = 0xffffffff;
            *(uint16_u *)&local_98[4] = 0xffff;
            sub_144dbce00(a2, 0, v2, local_98, 281);
            v1 = a1->f0x8_64;
            v2 = (struct s_140b97080_32 *)a1->f0x0_64;
        }
    }
    a2->f0x121a4_8 = 1;
    *(uint32_u *)local_98 = 0;
    *(uint64_u *)&local_98[8] = v1;
    *(uint32_u *)local_58 = 0;
    *(ptr_u *)&local_58[8] = v2;
    *(uint32_u *)&local_98[56] = 0xffffffff;
    *(uint64_u *)&local_98[16] = 0;
    *(uint32_u *)&local_58[56] = 0xffffffff;
    *(uint64_u *)&local_58[16] = 0;
    *(uint128_u *)&local_98[32] = 0;
    *(uint64_u *)&local_98[48] = 0;
    *(uint64_u *)&local_98[24] = 0xffffffffffffffff;
    *(uint128_u *)&local_58[32] = 0;
    *(uint64_u *)&local_58[48] = 0;
    *(uint64_u *)&local_58[24] = 0xffffffffffffffff;
    sub_1452dd400(a2, local_58, local_98);
    v3 = (struct s_140b97080_32 *)a1->f0x0_64;
    if (v3 != NULL) {
        if ((uint16_t)((uint32_t)v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            a2->f0x121a4_8 = 1;
            *(uint32_u *)local_98 = 0xffffffff;
            *(uint16_u *)&local_98[4] = 0xffff;
            sub_144dbce00(a2, 0, v3, local_98, 257);
        }
    }
    return;
}
