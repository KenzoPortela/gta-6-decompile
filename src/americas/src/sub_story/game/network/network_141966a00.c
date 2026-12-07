#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141966a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_141045f60.h"
#include "americas/src/sub_story/game/peds/peds_141ac1410.h"
#include "americas/src/sub_story/game/system/system_1422f47d0.h"
#include "americas/src/sub_story/game/physics/physics_143bb58b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"

void sub_141966a00(struct s_141966a00_0 *a1, struct s_141966a00_1 *a2)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v4, v9, v10;
    struct s_141966a00_32 *v3;
    uint128_t v7;
    uint8_t v8;
    uint64_t local_a8;
    uint8_t local_a0[32];
    uint8_t local_78[56];
    uint8_t local_40[32];

    *(uint64_u *)local_a0 = 0;
    *(uint64_u *)&local_a0[24] = a1->f0x58_64;
    *(uint128_t *)&local_a0[8] = *(uint128_u *)((void *)a1 + 72);
    v1 = a1->f0x40_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = v3->f0x30_32;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v4 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
        }
    } else {
        v4 = 0;
    }
    sub_141ac1ca0(a1, &local_a8);
    sub_141ac1410(a2, a1, local_a0, 0xffffffff);
    if ((uint8_t)sub_144e71090(a2->f0x9c_32) != 0) {
        sub_140019da0(a1->f0x4c_32, local_78);
        if (*(uint32_u *)local_78 != 0) {
            v7 = *(uint128_t *)&local_a0[8];
            v8 = a1->f0xc0_8;
            v9 = *(uint64_u *)&local_a0[24];
            v10 = local_a8;
            *(ptr_u *)local_78 = a2;
            *(uint64_u *)&local_78[24] = v9;
            *(uint128_u *)&local_78[8] = v7;
            *(uint8_t *)&local_78[32] = v8;
            *(uint64_u *)&local_78[40] = v4;
            *(uint64_u *)&local_78[48] = v10;
            *(ptr_u *)local_40 = local_78;
            *(ptr_u *)&local_40[8] = (void *)sub_143bb58b0;
            *(ptr_u *)&local_40[16] = (void *)sub_1422f5220;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_40);
        }
    }
    return;
}
