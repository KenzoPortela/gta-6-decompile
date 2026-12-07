#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442ead50.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/peds/peds_142bf2400.h"
#include "americas/src/sub_story/game/frontend/frontend_1442eacb0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int32_t class_1465cad10::vf4(struct s_14002dec0_36 *a2)
{
    struct s_1442ead50_32 *v1;
    struct s_1442ead50_33 *v2;
    struct s_1442ead50_36 *v3;
    struct s_1442ead50_35 *v4;
    struct s_1442ead50_37 *v5;
    uint32_t v6, v11;
    void *v7, *v12;
    uint64_t v8, v9, v13, v14, v15;
    struct s_1442ead50_34 *v10;
    uint128_t v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27, v28;
    float v26, v29, v30;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_1442ead50_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1442ead50_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v3 = (struct s_1442ead50_36 *)v1->f0x10_64;
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v5 = (struct s_1442ead50_37 *)v3->f0x20_64;
            for (;;) {
                v6 = v5->f0xc_32;
                if (v6 != 0) {
                    v7 = (void *)v5->f0x10_64;
                    v8 = (uint64_t)v6 << 3;
                    v9 = 0;
                    do {
                        v4 = ((struct s_140af9ce0_40 *)(*(ptr_u *)(((char *)(v7)) + v9)));
                        if (v4 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, 0x29432610)   != 0) goto break_b20;
                        }
                        v9 = v9 + 8;
                    } while (v8 != v9);
                }
                v5 = (struct s_1442ead50_37 *)v5->f0x28_64;
                if (v5 == NULL) {
                    v4 = NULL;
                    break;
                }
            }
        }
    } else {
        v10 = (struct s_1442ead50_34 *)v2->f0x20_64;
        for (;;) {
            v11 = v10->f0xc_32;
            if (v11 != 0) {
                v12 = (void *)v10->f0x10_64;
                v13 = (uint64_t)v11 << 3;
                v14 = 0;
                do {
                    v4 = ((struct s_140af9ce0_40 *)(*(ptr_u *)(((char *)(v12)) + v14)));
                    if (v4 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, 0x29432610)   != 0) goto break_b20;
                    }
                    v14 = v14 + 8;
                } while (v13 != v14);
            }
            v10 = (struct s_1442ead50_34 *)v10->f0x28_64;
            if (v10 == NULL) {
                v4 = NULL;
                break;
            }
        }
    }
break_b20:
    v15 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0)));
    if (((v15 == 0) | (v4 == NULL)) != 0) {
        return 0;
    }
    if (sub_140b961d0(v4->f0x20_32) == 0 || (int32_t)v4->f0x24_32 < 0) {
        return 0;
    }
    local_a8 = *(uint128_t *)(v15 + 112);
    sub_144dc3790(&local_a8, &local_98);
    v16 = *(uint128_t *)(((char *)((void *)v4)) + 160);
    v17 = *(uint128_t *)(((char *)((void *)v4)) + 176);
    v18 = local_98;
    local_c8 = v17;
    local_b8 = v16;
    local_d8 = v18;
    v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v20 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = (uint32_t)sub_142bf31b0(&local_b8, &local_c8, &local_d8);
    v25 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v16), v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v17), v18));
    v26 = this->f0x10_f32;
    v27 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
    if (v29 >= v26 * v26 && (v30 = this->f0x14_f32, v30 * v30 >= v29)) {
        return 1;
    }
    return 0;
}
