#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e1ff30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/peds/peds_141900350.h"
#include "americas/src/sub_story/game/camera/camera_141c95700.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_1458c76e0.h"
#include "americas/src/sub_story/game/system/system_145917f30.h"
#include "americas/src/sub_story/game/renderer/renderer_145a30d70.h"
#include "americas/src/sub_story/game/system/system_145ed25b0.h"

void sub_141e1ff30(struct s_141e1ff30_0 *a1, void *a2, struct s_145917f70_1 *a3, uint64_t a4, uint32_t a5)
{
    struct s_141e1ff30_33 *v1;
    uint8_t v2, v24;
    struct s_141e1ff30_34 *v3;
    uint16_t v4, v14, v17;
    uint128_t v5, v6, v8, v9, v27, v28, v31, v33, v34, v36, v37, v38, v39, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56;
    v256_t v7;
    struct s_141e1ff30_36 *v10;
    uint32_t v11, v12, v15, v18, v35;
    uint64_t v13, v20, v21, v22, v23, v41, v42;
    int32_t v16, v32, v40;
    void *v19, *v25, *v29;
    int64_t v26;
    struct s_141e1ff30_37 *v30;
    uint8_t local_11b8[72];
    uint32_t local_116c;
    uint128_t local_1168;
    uint8_t local_1158[16];
    uint8_t local_1140[4172];

    __chkstk();
    v1 = (struct s_141e1ff30_33 *)sub_145917f30(a1, a3, a1->f0x0_8 & 1);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x0_8;
    v3 = (struct s_141e1ff30_34 *)sub_145ed25b0(v2, a2, a3);
    if (v3 == NULL) {
        return;
    }
    v4 = a1->f0x2_16;
    if (!((v4 >> 8) & 1)) {
        v5 = *(uint128_t *)((void *)v3 + 112);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = *(v256_u *)((void *)v3 + 64);
        a1->f0x1e0_64 = v3->f0x60_64;
        a1->f0x1e8_64 = v3->f0x68_64;
        *(v256_u *)((void *)a1 + 448) = v7;
        *(uint128_t *)((void *)a1 + 496) = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
        a1->f0x2_16 = v4 | 0x100;
    }
    if ((((v2 & 2) == 0) | (a3 == NULL)) == 0) {
        v8 = *(uint128_t *)((void *)a3 + 112);
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)((void *)a1 + 512) = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v11 = a1->f0x0_32 << 2;
        *(uint64_u *)local_1140 = 8;
        v12 = v11 & 4;
        if (v10->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint64_u *)local_1140 = 8;
        v12 = ((uint32_t)v2 << 2) & 4;
    }
    local_116c = v12;
    v13 = sub_141c96730(local_1140, v1, &local_116c);
    v14 = a1->f0x2_16;
    if ((int32_t)v13 < 1) {
        a1->f0x2_16 = v14 | 0x1a;
    } else {
        v15 = a5;
        if (((uint8_t)v14 & 0x20) != 0) {
            sub_145a30d70(a1, local_1140, v3, a2, a4, v15);
        }
        v16 = a1->f0x198_32;
        if (v16 < 1) {
            v17 = a1->f0x2_16;
            if (((uint8_t)v17 & 4) != 0) {
                v18 = v17;
                a1->f0x2_16 = v18 | 0x1a;
                return;
            }
            v18 = v17;
        } else {
            v19 = (void *)a1 + 24;
            v20 = ((int64_t)v16 << 4) + ((int64_t)v16 << 5);
            v21 = 0;
            do {
                if (*(uint32_u *)((void *)a1 + v21 + 56) != 4) {
                    v18 = a1->f0x2_16;
                    goto L_b47;
                }
                v21 = v21 + 48;
            } while (v20 != v21);
            if ((int8_t)a1->f0x2_8 <= -1) {
                v22 = a1->f0x1b0_64;
                v23 = a1->f0x1b8_64;
                if (v22 == 0) {
                    ((fn_t)v23)(v19);
                } else {
                    ((fn_t)v23)(v22, v19);
                }
            }
            *(uint32_u *)&local_1140[4168] = 0;
            v24 = 1;
            if ((int32_t)a1->f0x198_32 >= 1) {
                v25 = (void *)a1 + 64;
                *(uint64_u *)&local_11b8[56] = 0;
                *(ptr_u *)&local_11b8[48] = v3;
                *(ptr_u *)&local_11b8[64] = v25;
                v26 = 0;
                v27 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v28 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                for (;;) {
                    v29 = v25 + v26 * 48;
                    for (;;) {
                        v30 = *(ptr_u *)v29;
                        *(uint128_t *)local_1158 = 0;
                        local_1168 = u128(0x3f800000, 0x0);
                        if ((uint8_t)sub_1458c76e0(v29 - 40, local_1158, &local_1168) == 0) {
                            v24 = 0;
                            v3 = *(ptr_u *)&local_11b8[48];
                            goto L_b46;
                        }
                        if (v30 != NULL && (v30->f0x24_8 & 1) != 0) break;
                        v26 = v26 + 1;
                        if (v26 >= (int32_t)a1->f0x198_32) {
                            v3 = *(ptr_u *)&local_11b8[48];
                            if ((*(uint8_t *)&local_11b8[56] & 1) == 0) goto L_b46;
                            goto break_b37;
                        }
                        v29 = v29 + 48;
                    }
                    v31 = local_1168;
                    v32 = *(uint32_u *)&local_1140[4168];
                    v33 = *(uint32_u *)&local_1158[8];
                    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                    v26 = v26 + 1;
                    v3 = *(ptr_u *)&local_11b8[48];
                    v35 = v32 + 1;
                    *(uint32_u *)&local_1140[4168] = v35;
                    *(uint64_u *)&local_11b8[56] = ((uint64_t)v35 & 0xffffffffffffff00) | 1;
                    *(uint128_t *)(local_11b8 + ((int64_t)v32 << 4) + 192) = v31;
                    v27 = v_fmin_x86_32x4(v34, v27);
                    v28 = v_fmax_x86_32x4(v34, v28);
                    if (v26 >= (int32_t)a1->f0x198_32) break;
                    v25 = *(ptr_u *)&local_11b8[64];
                }
            break_b37:
                v36 = v1->f0x20_32;
                v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
                if ((v_fcmp_ugt32x4(0, v37) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v24 = (v_fcmp_uge32x4(v37, v_fsub32x4(v28, v27)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
                }
                if (v24 != 0) {
                    v38 = v1->f0x24_32;
                    v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
                    if ((uint8_t)movemask32x4(v_fcmp_ugt32x4(0, v39)) == 0) {
                        v40 = *(uint32_u *)&local_1140[4168];
                        if (v40 >= 1) {
                            v41 = (int64_t)v40 << 4;
                            v42 = 0;
                            do {
                                v43 = *(uint128_t *)(local_11b8 + v42 + 192);
                                v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                                v46 = v_shuffle32x4(v_fmul32x4(v43, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                                v48 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v49 = rsqrtps(v48);
                                v50 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v51 = v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                v52 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v51);
                                v53 = v_fmul32x4(v50, v50);
                                v54 = v_fmuladd32x4(v_fmul32x4(v53, v53), v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                                v55 = rsqrtps(v52);
                                v56 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v52) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v52);
                                v24 = (v_fcmp_uge32x4(v_fmul32x4(v39, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35)), v_select32x4(v50, v_fmuladd32x4(v_fneg32x4(v54), v56, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v56, v54))) & u128(0x8000000080000000, 0x8000000080000000)) == 0 ? 0 : (uint32_t)v24;
                                v42 = v42 + 16;
                            } while (v41 != v42);
                        }
                    }
                }
            }
        L_b46:
            v15 = a5;
            v18 = ((uint32_t)a1->f0x2_16 & 0xfffffff5) + ((uint64_t)((uint32_t)v24 & 1) << 1) + 8;
            a1->f0x2_16 = v18;
        }
    L_b47:
        if (((uint8_t)v18 & 0x20) == 0) {
            sub_145a30d70(a1, local_1140, v3, a2, a4, v15);
            v18 = a1->f0x2_16;
            if ((int32_t)a1->f0x198_32 < 1) {
                a1->f0x2_16 = v18 | 0x1a;
                return;
            }
        }
        a1->f0x2_16 = v18 & 0xffdf;
        if (((uint8_t)v18 & 2) == 0) {
            a1->f0x210_32 = 2;
        }
    }
    return;
}
