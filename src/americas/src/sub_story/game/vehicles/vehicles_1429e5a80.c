#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1429e5a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140065fd0.h"
#include "americas/src/sub_story/game/physics/physics_140066080.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1c00.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/peds/peds_1414aab90.h"
#include "americas/src/sub_story/game/physics/physics_1429cc1d0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1429e5a80(uint16_t a1)
{
    uint64_t v1, v4, v5, v6, v7, v9, v12;
    uint32_t v2;
    struct s_1429e5a80_35 *v3;
    void *v8, *v10, *v11;
    uint8_t v13, v14, v15;
    uint8_t local_88[97];

    v1 = (uint32_t)a1 << 4;
    v2 = *(uint32_u *)(g_146962158 + v1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((int32_t)v2 > -1) {
        v3 = NULL;
    } else {
        v4 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((v2 & 0xf) << 6);
        v3 = (struct s_1429e5a80_35 *)(*(uint64_u *)(*(uint64_u *)(v4 + 5520) + ((v2 >> 4) & 0xffff) * *(uint32_u *)(v4 + 5532)) & 0xffffffffffffff);
    }
    v5 = *(uint64_u *)&g_14abce178;
    *(ptr_u *)local_88 = v3;
    if (((v5 + 0x1fffff >= (uint64_t)v3) & (v5 <= (uint64_t)v3)) == 1) {
        v6 = *(uint64_u *)&g_14abce1e8;
        v7 = (uint64_t)local_88 - v6;
        if (((v7 > 0xffffff) | ((uint64_t)local_88 < v6)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
            v3 = *(ptr_u *)local_88;
        }
    }
    if (v3 == NULL) {
        return;
    }
    v8 = (void *)(((uint32_t)((uint64_t)*(uint16_u *)(g_14696215c + v1) * 5) << 4) + v3->f0x18_64);
    v9 = sub_144f61f30(v3->f0x50_32) + 836;
    if (*(uint8_t *)v9 != 3 && *(uint8_t *)v9 != 2 && *(uint8_t *)v9 != 1) {
        *(uint8_t *)(g_14696215e + v1) = 0;
    }
    v10 = (void *)v3 + 8;
    v11 = (void *)sub_144f61f30(v3->f0x50_32);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_88[32] = 0;
    *(v256_u *)&local_88[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[64] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_88[96] = 1;
    sub_140066080(v11, 0, local_88, 1, 0);
    v12 = v1 + (uint64_t)g_14696215e;
    v13 = *(uint8_t *)v12;
    v14 = v13;
    if ((v13 & 4) != 0 && *(uint64_u *)(v8 + 8) != 0) {
        sub_1429d1230(v10, v8);
        v14 = *(uint8_t *)v12;
    }
    if ((v14 & 1) != 0 && *(uint8_t *)(v8 + 70) == 1 && *(uint64_u *)(v8 + 40) != 0) {
        sub_1429d10b0(v10, v8);
        v14 = *(uint8_t *)v12;
    }
    if ((v14 & 2) != 0 && *(uint8_t *)(v8 + 69) == 1 && *(uint64_u *)(v8 + 24) != 0) {
        sub_1429d0f30(v10, v8);
        v14 = *(uint8_t *)v12;
    }
    if ((v14 & 8) != 0 && *(uint8_t *)(v8 + 68) != 0) {
        sub_1405d1c00(v10, v8);
    }
    v15 = *(uint8_t *)&local_88[96];
    *(uint8_t *)v12 = 0;
    if (v15 == 1) {
        sub_140065fd0(local_88, __noarg);
    }
    return;
}
