#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426e4de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/physics/physics_14139f6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141607eb0.h"
#include "americas/src/sub_story/game/network/network_141929080.h"
#include "americas/src/sub_story/game/scene/scene_141b22d00.h"
#include "americas/src/sub_story/game/task/ai_1426e3a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426e4b70.h"
#include "americas/src/sub_story/game/task/ai_1434f27b0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/network/network_1456ca910.h"
#include "americas/src/sub_story/game/renderer/renderer_1456cb0e0.h"

uint64_t class_14620b770::vf50(struct s_140001440_32 *a2, struct s_1426e3a30_2 *a3)
{
    uint32_t v1, v11, v15, v16, v20, v21, v24, v25, v29, v30, v38;
    struct s_1426e4de0_32 *v2;
    uint64_t v3, v6, v7, v8, v9, v12, v17, v18, v26, v27, v33, v34, v35, v36, v39;
    struct s_141609740_0 *v4;
    struct s_1426e4de0_34 *v5;
    bool v10, v37;
    void *v13, *v14, *v40, *v41;
    struct s_1426e4de0_35 *v19;
    uint128_t v22, v31;
    uint8_t v23;
    struct s_1426e4de0_33 *v28;
    struct s_1426e4de0_36 *v32;
    struct s_1450cb0e0_0 *v42;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint64_t local_c8;
    uint64_t local_58;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1426e4de0_32 *)sub_1450f21c0(v1);
    if (v2 != NULL) {
        if ((uint8_t)sub_144ead4e0(v2->f0x8_64, ((void *)(v2->f0x28_64))) != 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    }
    if ((uint8_t)sub_144e3fa30(v1) != 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if (sub_144e58980(v1) != 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = (struct s_141609740_0 *)sub_144dd79f0(v1);
    if ((this->f0xc8_8 & 2) != 0) {
        if (v4 == NULL) {
            v3 = ((uint64_t)v4 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v4 = (struct s_141609740_0 *)sub_141609770(v4);
        if ((uint8_t)(uint64_t)v4 == 0) {
            v3 = ((uint64_t)v4 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
            v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
            v10 = v6 == v9;
            if (v6 == v9) {
                v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                v12 = v5->f0x28_64 + v7;
                *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                v13 = (void *)v5->f0x0_64;
                if (v13 == NULL) break;
                v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, v14);
                }
                local_118 = *(uint128_t *)(((char *)((void *)this)) + 224);
                v15 = this->f0xcc_32;
                v16 = this->f0xd0_32;
                v17 = (uint64_t)v15 & 0x1ffff;
                if (v17 == 0x1ffff) {
                    v18 = 0;
                } else {
                    v19 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                    if (v19 != NULL) {
                        v20 = v19->f0x30_32;
                        v21 = *(uint32_u *)(v19->f0x28_64 + (v17 << 2));
                        v18 = (((v15 >> 22) ^ ((v21 >> 17) & 0x3ff)) | ((v21 & v20) ^ v20)) == 0 ? v19->f0x8_32 * (uint32_t)v17 + v19->f0x0_64 : 0;
                    } else {
                        v18 = 0;
                    }
                }
                local_d8 = *(uint128_t *)(((char *)((void *)this)) + 176);
                v22 = this->f0xc0_32;
                local_e8 = *(uint128_t *)(((char *)((void *)this)) + 160);
                ((struct class_146416900 *)((struct class_146416900 *)v14))->ctor(&local_e8, v22, &local_d8, v18, v16, v16, ((uint64_t)(&local_118)), 0, 0, 0);
                ((void (*)(FD_ANYARGS))sub_1452dfc40)(a3, v14,   &v4);
                a3->f0x15_8 = 0;
                a3->f0x10_32 = 436;
                v3 = ((uint64_t)v4 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v6 = v10 ? v6 : v9;
        }
        __trap("bp");
    }
    if (v4 == NULL) {
        v3 = ((uint64_t)v4 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = (struct s_141609740_0 *)sub_141609740(v4);
    if ((uint8_t)(uint64_t)v4 == 0) {
        v3 = ((uint64_t)v4 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v23 = this->f0xf0_8;
    local_128 = *(uint128_t *)(((char *)((void *)this)) + 224);
    v24 = this->f0xcc_32;
    v25 = this->f0xd0_32;
    v26 = (uint64_t)v24 & 0x1ffff;
    if (v26 == 0x1ffff) {
        v27 = 0;
    } else {
        v28 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
        if (v28 != NULL) {
            v29 = v28->f0x30_32;
            v30 = *(uint32_u *)(v28->f0x28_64 + (v26 << 2));
            v27 = (((v24 >> 22) ^ ((v30 >> 17) & 0x3ff)) | ((v30 & v29) ^ v29)) == 0 ? v28->f0x8_32 * (uint32_t)v26 + v28->f0x0_64 : 0;
        } else {
            v27 = 0;
        }
    }
    local_f8 = *(uint128_t *)(((char *)((void *)this)) + 176);
    v31 = this->f0xc0_32;
    local_108 = *(uint128_t *)(((char *)((void *)this)) + 160);
    ((struct class_1465f6260 *)((struct class_1465f6260 *)&local_c8))->ctor(this->f0xc4_32, &local_108, v31, ((uint64_t)(&local_f8)), v27, v25, ((uint64_t)(&local_128)), v23, 0, 0, 0);
    v32 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v33 = v32->f0x20_64;
    for (;;) {
        if ((uint32_t)v33 == 0x1fffe) break;
        v34 = (uint64_t)(uint32_t)v33 << 2;
        v35 = (*(uint32_u *)(v32->f0x28_64 + v34) & 0x1ffff) | (v33 & 0xffffffff00000000);
        v36 = atomic_cas64((uint64_t)&v32->f0x20_64, v33, v35);
        v37 = v33 == v36;
        if (v33 == v36) {
            v38 = atomic_add32((uint64_t)&v32->f0x10_32, 1);
            v39 = v32->f0x28_64 + v34;
            *(uint32_u *)v39 = *(uint32_u *)v39 | v32->f0x30_32;
            v40 = (void *)v32->f0x0_64;
            if (v40 == NULL) break;
            v41 = ((char *)(v40)) + v32->f0x8_32 * (uint32_t)v33;
            if (v32->f0x18_64 != 0) {
                sub_14004c030(v32, v41);
            }
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v41))->ctor_18(((struct s_1434f27b0_1 *)(&local_c8)));
            sub_1452dfc40(a3, ((struct class_1463ca1c0 *)(v41)));
            a3->f0x15_8 = 0;
            a3->f0x10_32 = 436;
            local_c8 = (uint64_t)&g_1465f6260;
            v42 = (struct s_1450cb0e0_0 *)local_58;
            if (v42 == NULL) {
                v4 = (struct s_141609740_0 *)&g_1465f6260;
                v3 = ((uint64_t)v4 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v4 = (struct s_141609740_0 *)sub_1450cb0e0(v42, &local_58);
            v3 = ((uint64_t)v4 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v33 = v37 ? v33 : v36;
    }
    __trap("bp");
}
