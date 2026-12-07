#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1408a7450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f4210.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

void sub_1408a7450(struct s_1408a7450_0 *a1, void *a2, void *a3)
{
    struct s_1408a7450_33 *v1;
    struct s_1408a7450_34 *v2;
    uint32_t v3, v5, v6, v43;
    uint16_t v4;
    uint64_t v7, v8, v9, v10, v14, v16, v20, v22, v24, v33, v35, v37;
    struct s_1408a7450_36 *v11;
    uint8_t v12;
    void *v13, *v15, *v21, *v25, *v34, *v38;
    uint128_t v17, v27, v28, v29, v30, v31, v40, v41, v42;
    struct s_1408a7450_38 *v18;
    struct s_1408a7450_40 *v19, *v23, *v32, *v36;
    struct s_1408a7450_41 *v26;
    struct s_1408a7450_42 *v39;

    v1 = *(ptr_u *)(sub_144e25990(a1->f0x9c_32) + 24);
    if (v1->f0x170_64 == 0) {
        return;
    }
    *(uint64_u *)a2 = 0x4cbebc204cbebc20;
    *(uint64_u *)(a2 + 8) = 0x4cbebc204cbebc20;
    *(uint64_u *)a3 = 0xccbebc20ccbebc20;
    *(uint64_u *)(a3 + 8) = 0xccbebc20ccbebc20;
    v2 = (struct s_1408a7450_34 *)sub_144f1bf10(a1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x24_32;
    }
    v4 = *(uint16_u *)(v1->f0x1a8_64 + 54);
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (((uint16_t (*)(FD_ANYARGS))VCALL(v1, 129))(v1, v5)   != 0xffff) break;
            v6 = v5 + 1;
            if (v4 == (uint16_t)v6) {
                return;
            }
            v5 = v6;
        }
    }
    if ((uint16_t)v5 >= v4) {
        return;
    }
    v7 = v3;
    v8 = (v7 << 6) + (v7 << 7);
    for (;;) {
        v9 = v5;
        v10 = sub_142695740(v1, (uint16_t)v5);
        v11 = (struct s_1408a7450_36 *)a1->f0x20_64;
        if ((int32_t)v3 < 1) {
            v12 = 1;
        } else {
            v13 = (void *)v2->f0x30_64;
            v14 = 0;
            v12 = 1;
            do {
                v15 = v13 + v14;
                v16 = sub_144ec0390(*(uint32_u *)(v15 + 96));
                if (*(uint32_u *)(*(uint64_u *)(v15 + 8) + 48) != (uint32_t)v10) {
                    if ((uint32_t)v16 == -1 || (uint32_t)v10 != (uint32_t)*(int16_u *)(*(uint64_u *)v11->f0xf8_64 + ((int64_t)(int32_t)v16 << 1))) goto continue_b16;
                }
                v12 = 0;
            continue_b16:
                v14 = v14 + 192;
            } while (v8 != v14);
        }
        v17 = (uint32_t)v10;
        v18 = *(ptr_u *)v11->f0xf8_64;
        if ((((v_eq32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_sext16to32x4(v18->f0x2fe_64)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) & ((uint32_t)v10 != (uint32_t)(int16_t)v18->f0x2fc_16) & v12) != 0) {
            v19 = *(ptr_u *)(v1->f0x8_64 + 32);
            v20 = VCALL(v1, 129)(v1, v9);
            v21 = (void *)v19->f0x78_64;
            v22 = (uint32_t)(uint16_t)v20 << 6;
            v23 = *(ptr_u *)(v1->f0x8_64 + 32);
            v24 = VCALL(v1, 129)(v1, v9);
            v25 = v21 + v22;
            v26 = *(ptr_u *)(v23->f0x70_64 + ((uint64_t)(uint16_t)v24 << 3));
            v27 = v26->f0x30_32;
            v28 = v26->f0x34_32;
            v29 = v26->f0x38_32;
            v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
            v31 = v_fmuladd32x4(v30, *(uint128_u *)(v25 + 32), v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)(v25 + 16), v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_t *)v25, *(uint128_u *)(v25 + 48))));
            *(uint128_t *)a2 = v_fmin_x86_32x4(v31, *(uint128_u *)a2);
            v32 = *(ptr_u *)(v1->f0x8_64 + 32);
            v33 = VCALL(v1, 129)(v1, v9, v30, v31);
            v34 = (void *)v32->f0x78_64;
            v35 = (uint32_t)(uint16_t)v33 << 6;
            v36 = *(ptr_u *)(v1->f0x8_64 + 32);
            v37 = VCALL(v1, 129)(v1, v9);
            v38 = v34 + v35;
            v39 = *(ptr_u *)(v36->f0x70_64 + ((uint64_t)(uint16_t)v37 << 3));
            v40 = v39->f0x20_32;
            v41 = v39->f0x24_32;
            v42 = v39->f0x28_32;
            *(uint128_t *)a3 = v_fmax_x86_32x4(v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)(v38 + 32), v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), *(uint128_u *)(v38 + 16), v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_t *)v38, *(uint128_u *)(v38 + 48)))), *(uint128_u *)a3);
        }
        for (;;) {
            v43 = v5 + 1;
            if ((uint16_t)v43 >= v4) {
                return;
            }
            if (((uint16_t (*)(FD_ANYARGS))VCALL(v1, 129))(v1, v43)   == 0xffff) {
                v5 = v43;
            } else {
                break;
            }
        }
        v5 = v43;
        v3 = v7;
    }
}
