#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b8b850.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/peds/peds_1401bcf70.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae9640.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/task/ai_14523f8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145c08290.h"

int32_t class_14647e580::vf13()
{
    struct class_14647e580 *self = this;
    struct s_141b8b850_32 *v1, *v8;
    struct s_141b8b850_33 *v2, *v9;
    uint32_t v3, v10, v47, v50;
    void *v4, *v11;
    uint64_t v5, v6, v12, v13, v44;
    struct s_141b8b850_34 *v7;
    struct s_141b8b850_35 *v14;
    uint128_t v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45;
    struct s_1403813a0_0 *v21;
    struct s_141b8b850_37 *v46;
    struct s_141b8b850_39 *v48;
    v256_t v49;
    uint8_t local_b08[48];
    uint8_t local_ad8[31];
    uint8_t local_ab8[2536];

    v1 = (struct s_141b8b850_32 *)self->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = (struct s_141b8b850_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b23;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct class_1465c6350 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b22;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x24e7293a)   == 0) goto continue_b22;
            v8 = (struct s_141b8b850_32 *)self->f0x10_64;
            if (v8 == NULL) {
                return 0;
            }
            v9 = (struct s_141b8b850_33 *)v8->f0x20_64;
            for (;;) {
                v10 = v9->f0xc_32;
                if (v10 == 0) goto continue_b13;
                v11 = (void *)v9->f0x10_64;
                v12 = (uint64_t)v10 << 3;
                v13 = 0;
                do {
                    v14 = ((struct s_141ae9bb0_34 *)(*(ptr_u *)(((char *)(v11)) + v13)));
                    if (v14 == NULL) goto continue_b12;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 0))(v14, 0x5c496c1e)   == 0) goto continue_b12;
                    if (__builtin_expect(!!(*(uint8_t *)(self->f0x8_64 + 16) == 1), 0)) {
                        v15 = *(uint128_t *)&self->f0x30_32;
                        v16 = *(uint128_t *)(((char *)((void *)self)) + 64);
                        v17 = *(uint128_t *)(((char *)((void *)self)) + 80);
                        v18 = self->f0x58_32;
                        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
                        v20 = *(uint128_t *)(((char *)((void *)self)) + 96);
                        v21 = (struct s_1403813a0_0 *)v14->f0x28_64;
                        v22 = v_shuffle32x4(v17, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3);
                        v23 = v_shuffle32x4(v_shuffle32x4(v15, v16, 4, 5, 2, 3), v17, 0, 5, 2, 3);
                        v24 = v_shuffle32x4(v23, v23, 1, 2, 4, 4);
                        v25 = v_fadd32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 6), v_shuffle32x4(v22, v22, 1, 2, 4, 5));
                        v26 = v_fadd32x4(v25, v_shuffle32x4(v22, v22, 0, 1, 6, 4));
                        v27 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v22, v25), v26, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v28 = rsqrtps(v27);
                        v29 = v_shuffle32x4(v_shuffle32x4(v16, v17, 4, 5, 2, 3), v15, 2, 0, 5, 4);
                        v30 = v_fadd32x4(v29, v24);
                        v31 = v_fsub32x4(v29, v24);
                        v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v33 = v_shuffle32x4(v30, v31, 4, 1, 2, 3);
                        v34 = v_shuffle32x4(v30, v31, 0, 5, 2, 3);
                        v35 = (uint32_t)v32;
                        v36 = v_fmuladd32x4(v17, v17, v_fmuladd32x4(v16, v16, v_fmul32x4(v15, v15)));
                        v37 = self->f0x30_32;
                        v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
                        v39 = self->f0x44_32;
                        v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
                        v41 = (uint32_t)v_fcmp_olt32x4(0, v26);
                        *(uint128_t *)local_ab8 = v_select32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7), v_shuffle32x4(v31, v27, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v38, v19) & v_fcmp_olt32x4(v40, v19), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v30, v31, 1, 0, 6, 6), v27, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v38, v40), v_fmul32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v34, v34, 1, 2), v27, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v33, v33, 0, 2, 5, 4), v27, 4, 1, 2, 3)))));
                        v42 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v43 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v42, v42), v20));
                        v44 = v_truncsats32to16x4(v_ftosi_rtz32x4(v43));
                        v45 = rsqrtps(v36);
                        *(uint128_t *)&local_ab8[16] = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), ((uint128_t)v44 << 64) | v44, 0, 1, 2, 4);
                        *(uint128_t *)&local_ab8[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v36);
                        sub_145c08290(v21, local_ab8);
                        return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
                    }
                    v46 = (struct s_141b8b850_37 *)sub_14523f8e0(((void *)(self->f0x10_64)));
                    v47 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
                    if (v46 == NULL) {
                        return v47;
                    }
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v46, 0))(v46, 0xa2e57123)   == 0) {
                        return v47;
                    }
                    sub_141b8bce0(((struct s_140014c60_34 *)(self->f0x10_64)), ((struct s_141b8bce0_1 *)(v7)));
                    sub_1403b7610(((struct s_1400704c0_1 *)(local_ab8)), v7);
                    *(uint64_u *)local_b08 = 0;
                    *(uint64_u *)&local_b08[8] = 0x3f80000000000000;
                    *(uint128_t *)&local_b08[16] = 0;
                    *(uint64_u *)&local_b08[32] = 0x3f8000003f800000;
                    *(uint64_u *)&local_b08[40] = 0x3f8000003f800000;
                    *(uint128_t *)local_ad8 = 0;
                    *(uint32_u *)&local_ad8[16] = 0x1ffff;
                    *(uint64_u *)&local_ad8[20] = 0;
                    *(uint16_u *)&local_ad8[28] = 255;
                    *(uint8_t *)&local_ad8[30] = 0;
                    if ((uint8_t)sub_141b8bcf0(((struct s_141b8bcf0_0 *)(*(uint64_u *)(sub_1401bcfe0(v46) + 128))), ((uint64_t)(local_b08)), v7)   != 0) {
                        sub_1403813a0(((struct s_14008e810_0 *)(v14->f0x28_64)), ((struct s_1403823f0_1 *)(local_b08)));
                        v48 = (struct s_141b8b850_39 *)sub_1401bcfe0(v46);
                        v49 = *(v256_u *)&local_b08[16];
                        *(v256_u *)(((char *)((void *)v48)) + 784) = *(v256_u *)local_b08;
                        *(v256_u *)(((char *)((void *)v48)) + 800) = v49;
                        sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)v48)) + 832)), ((struct s_142b7ddb0_1 *)(local_ad8)));
                        v50 = *(uint32_u *)&local_ad8[24];
                        v48->f0x35b_32 = *(uint32_u *)&local_ad8[27];
                        v48->f0x358_32 = v50;
                    }
                    sub_1403b75c0(((struct s_140295220_33 *)(*(uint64_u *)&local_ab8[2528])));
                    return v47;
                continue_b12:
                    v13 = v13 + 8;
                } while (v12 != v13);
            continue_b13:
                v9 = (struct s_141b8b850_33 *)v9->f0x28_64;
                if (v9 == NULL) {
                    return 0;
                }
            }
        continue_b22:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b23:
        v2 = (struct s_141b8b850_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return 0;
}

void sub_141b8bce0(struct s_141b8bce0_0 *a1, struct s_141b8bce0_1 *a2)
{
    a2->f0x40_64 = (uint64_t)a1;
    a2->f0x38_64 = a1->f0x18_64;
    return;
}

uint64_t sub_141b8bcf0(struct s_141b8bcf0_0 *a1, uint64_t a2, void *a3)
{
    struct s_141b8bcf0_32 *v1;
    void *v2;

    if (a1 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0xb3b01a2c)   != 0) {
        v1 = (struct s_141b8bcf0_32 *)a1->f0x40_64;
        if (v1 != NULL) {
            v2 = (void *)v1->f0x40_64;
            if (v2 != NULL) {
                return VCALL(v2, 1)(v2, a2, a3, 0);
            }
        }
    }
    return 0;
}
