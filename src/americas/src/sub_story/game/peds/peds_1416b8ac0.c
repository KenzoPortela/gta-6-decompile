#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1416b8ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/animation/animation_140fb32a0.h"
#include "americas/src/sub_story/game/audio/audio_1413ae190.h"
#include "americas/src/sub_story/game/frontend/frontend_1417e3380.h"
#include "americas/src/sub_story/game/frontend/frontend_14205e0b0.h"
#include "americas/src/sub_story/game/peds/peds_14205e590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/animation/animation_144f666d0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"

int32_t sub_1416b8ac0(struct s_1416b8ac0_0 *a1, struct class_1462e6510 *a2, void *a3)
{
    struct s_1416b8ac0_32 *v1;
    struct s_1416b8ac0_33 *v2;
    struct s_1416b8ac0_34 *v3;
    uint8_t v4;
    struct s_1416b8ac0_35 *v5;
    uint32_t v6;
    uint64_t local_30;
    uint8_t local_28[8];

    local_30 = 0;
    if ((uint8_t)sub_1416b8bd0(a1, a2, &local_30) == 0) {
        v1 = (struct s_1416b8ac0_32 *)sub_144da6540(a1->f0x9c_32);
        if (v1 == NULL) {
            *(uint32_u *)a3 = 0x1ffff;
            return 30;
        }
        v2 = (struct s_1416b8ac0_33 *)v1->f0x10a0_64;
        if (v2 == NULL) {
            *(uint32_u *)a3 = 0x1ffff;
            return 30;
        }
        v3 = (struct s_1416b8ac0_34 *)local_30;
        if (((v3 != NULL) & (v2->f0x25c0_32 == -1)) != 1) {
            *(uint32_u *)a3 = 0x1ffff;
            return 30;
        }
        if ((uint8_t)sub_140101200(v3->f0x9c_32, 0) == 0) {
            if ((uint8_t)sub_140fb3a20(v2, v3) != 0) {
                if ((uint8_t)sub_1416b8bd0(a1, v3, local_28) != 0) {
                    v4 = v3->f0x30_8;
                    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
                    v6 = (uint32_t)(((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
                    *(uint32_u *)a3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
                    return 1;
                }
            }
        }
        *(uint32_u *)a3 = 0x1ffff;
        return 30;
    }
    *(uint32_u *)a3 = 0x1ffff;
    return 1;
}

int32_t sub_1416b8bd0(struct s_1416b8bd0_0 *a1, struct class_1462e6510 *a2, uint64_t a3)
{
    uint32_t v1, v10, v12, v13, v22;
    uint64_t v2, v9, v17, v19, v24, v25, v26, v27;
    v256_t v3, v4, v5, v6, v7, v8;
    void *v11, *v16, *v23;
    uint128_t v14, v15;
    uint8_t v18;
    bool v20;
    struct s_1416b8bd0_34 *v21;
    uint128_t local_e58;
    uint128_t local_e48;
    uint8_t local_e38[32];
    uint128_t local_e18;
    uint8_t local_e08[32];
    uint8_t local_de8[40];
    uint8_t local_dc0[1240];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return 0;
    }
    *(uint64_u *)&local_e38[24] = a3;
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_1405ca410(local_de8);
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8e8, local_de8, 1280);
        a3 = __clobbered_r8;
    } else {
        v1 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8e8[32] = v1;
            }
            memcpy(local_8c0, local_dc0, v2);
            *(uint32_u *)&local_8e8[36] = v1;
            a3 = __clobbered_r8;
        }
        v3 = *(v256_u *)&local_dc0[1024];
        v4 = *(v256_u *)&local_dc0[1101];
        v5 = *(v256_u *)&local_dc0[1088];
        *(v256_u *)&local_8c0[1056] = *(v256_u *)&local_dc0[1056];
        v6 = *(v256_u *)&local_dc0[1144];
        *(v256_u *)&local_8c0[1101] = v4;
        *(v256_u *)&local_8c0[1088] = v5;
        *(v256_u *)&local_8c0[1024] = v3;
        v7 = *(v256_u *)&local_dc0[1176];
        *(v256_u *)local_448 = v6;
        v8 = *(v256_u *)&local_dc0[1208];
        *(v256_u *)&local_448[32] = v7;
        *(v256_u *)&local_448[64] = v8;
    }
    *(ptr_u *)local_8e8 = local_448;
    *(uint128_t *)local_de8 = 0;
    *(uint64_u *)&local_de8[16] = 0;
    *(uint64_u *)&local_de8[24] = 0x3ffffffff;
    *(uint32_u *)&local_de8[32] = 0;
    *(uint8_t *)&local_de8[36] = 0;
    v9 = sub_14205e0b0(a2, a1->f0x9c_32, a3);
    sub_14205e590(a2, a1, local_8e8, local_de8, v9);
    v10 = a1->f0x9c_32;
    if ((uint8_t)sub_144e52850(v10) == 0) {
        v11 = *(ptr_u *)(sub_144e63d10(v10) + 2344);
        v12 = ((uint32_t (*)(FD_ANYARGS))VCALL(v11, 8))(v11);
    } else {
        v12 = 0x3dcccccd;
    }
    v13 = 0;
    for (;;) {
        local_e58 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_e58, &local_e48);
        *(uint128_t *)local_e38 = local_e48;
        if ((uint8_t)sub_1413ae190(a1, a2, local_e38, &local_e48, v13) == 0) goto continue_b30;
        v14 = local_e48;
        v15 = *(uint128_t *)local_e38;
        v16 = (void *)sub_144febb80(local_8e8);
        *(uint128_t *)local_e08 = v15;
        local_e18 = v_shuffle32x4((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0);
        *(uint128_t *)&local_e08[16] = v14;
        sub_1453159b0(v16, local_e08, &local_e18);
        sub_1400d0610(local_8e8, 0);
        if (*(uint16_u *)&local_de8[30] == 0) {
            v17 = 0;
            v18 = 0;
        } else {
            v19 = 0;
            v18 = 0;
            v17 = 0;
            for (;;) {
                v20 = (uint32_t)sub_1417e7410(a2, a1, *(uint64_u *)local_de8 + v19, 0xffffffff, 0xffffffff, 0, 0) != 2;
                v18 = v20;
                if (v20) break;
                v17 = v17 + 1;
                if (v17 >= *(uint16_u *)&local_de8[30]) {
                    v17 = 0;
                    break;
                }
                v19 = v19 + 64;
            }
        }
        v21 = (struct s_1416b8bd0_34 *)sub_14540d1f0(*(uint32_u *)(*(uint64_u *)local_de8 + (v17 << 6) + 32));
        if (v21 == NULL || !(((uint32_t)28 >> (v21->f0x30_32 & 0x1f)) & 1)) {
            if (v18 == 0) {
                v22 = 1;
                break;
            }
        } else {
            if (v18 == 0) {
                v22 = 1;
                break;
            }
            if ((uint8_t)sub_144f666d0(v21->f0x9c_32) != 0) {
                *(ptr_u *)*(uint64_u *)&local_e38[24] = v21;
                v22 = 0;
                break;
            }
        }
        sub_144e71130(*(uint32_u *)&local_de8[24]);
        *(uint16_u *)&local_de8[30] = 0;
        *(uint32_u *)&local_de8[32] = 0;
        v23 = *(ptr_u *)local_de8;
        if (v23 == NULL) goto continue_b30;
        memset(v23, 0, (uint32_t)*(uint16_u *)&local_de8[28] << 6);
        if (*(uint16_u *)&local_de8[28] == 0) goto continue_b30;
        v24 = 0;
        v25 = 42;
        do {
            v24 = v24 + 1;
            v26 = *(uint64_u *)local_de8 + v25;
            *(uint64_u *)(v26 - 10) = 0xffffffff00000000;
            *(uint8_t *)v26 = 0;
            *(uint16_u *)(v26 - 2) = 0xffff;
            v25 = v25 + 64;
        } while (v24 < *(uint16_u *)&local_de8[28]);
    continue_b30:
        if (v13 == 3) {
            v22 = 0;
            break;
        }
        v13 = v13 + 1;
    }
    sub_144e510e0(local_de8);
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v27 = *(uint64_u *)&local_448[392];
    if ((uint64_t)local_2b8 != v27 && v27 != 0) {
        sub_144d9c130(v27);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(local_8e8);
    return v22;
}
