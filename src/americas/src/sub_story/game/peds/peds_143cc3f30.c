#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143cc3f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/script/script_141b85150.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/task/ai_143465f00.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/network/network_144d99320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"

void sub_143cc3f30(struct s_143cc3f30_0 *a1)
{
    void *v1, *v8, *v13, *v16, *v23, *v26;
    uint64_t v2, v6, v19, v65, v66, v67, v68;
    struct s_143cc3f30_33 *v3;
    struct s_143cc3f30_34 *v4;
    bool v5, v31;
    uint32_t v7, v9, v11, v12, v15, v17, v18, v21, v22, v25, v27, v28, v29, v30, v56, v69;
    uint128_t v10, v14, v20, v24, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v52, v57, v58, v59, v60, v61, v62, v63;
    float v50, v51, v53, v54, v55;
    struct s_143cc3f30_32 *v64;
    uint32_t local_1ec;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint128_t local_158;
    uint8_t local_148[24];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_143620600(v1) == 0) {
        sub_144d99320(a1); return;
    }
    v2 = sub_144dc06d0(a1->f0x3190_32, *(uint32_u *)&g_14abbef40);
    if ((uint32_t)v2 < *(uint32_u *)&g_1492deef8) {
        sub_144d99320(a1); return;
    }
    if (a1->f0x3300_32 == 4 && a1->f0x32fe_16 != 0) {
        v3 = (struct s_143cc3f30_33 *)sub_14540d1f0(*(uint32_u *)(a1->f0x32e0_64 + 32));
        if (v3 != NULL && ((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1) {
            sub_141b85150(local_148);
            v4 = (struct s_143cc3f30_34 *)v3->f0x20_64;
            v5 = v4 == NULL;
            if (v5) {
                v6 = 0;
            } else {
                v6 = v4->f0x60_64;
            }
            v7 = *(uint32_u *)&g_1492deea0;
            if (v7 != 0) {
                v8 = *(ptr_u *)&g_1492deea8;
                v9 = v7 - 1;
                v10 = (uint8_t)v6 & 0x7f;
                v11 = (uint32_t)v6 >> 7;
                for (;;) {
                    v12 = v11 & v9;
                    v13 = v8 + (uint64_t)v12 * 3344;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v15 != 0) {
                        v16 = v13 + 16;
                        v17 = (uint16_t)v15;
                        do {
                            v18 = ctz32(v17);
                            if (*(uint64_u *)(v16 + (uint64_t)v18 * 208) != v6) goto continue_143cc40b8;
                            if ((v18 | (v12 << 4)) == -1) goto break_b35;
                            if (v5) {
                                v19 = 0;
                            } else {
                                v19 = v4->f0x60_64;
                            }
                            v20 = (uint8_t)v19 & 0x7f;
                            v21 = (uint32_t)v19 >> 7;
                            for (;;) {
                                v22 = v21 & v9;
                                v23 = v8 + (uint64_t)v22 * 3344;
                                v24 = *(uint128_t *)v23;
                                v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v25 != 0) {
                                    v26 = v23 + 16;
                                    v27 = (uint16_t)v25;
                                    do {
                                        v28 = ctz32(v27);
                                        if (*(uint64_u *)(v26 + (uint64_t)v28 * 208) == v19) {
                                            v29 = v28 | (v22 << 4);
                                            goto break_b30;
                                        }
                                        v30 = (v27 - 1) & v27;
                                        v27 = v30;
                                    } while (v27 != 0);
                                }
                                if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) {
                                    v29 = 0xffffffff;
                                    break;
                                }
                                v21 = v22 + 1;
                            }
                        break_b30:
                            v31 = v29 == -1;
                            memcpy(local_148, v31 ? 0 : (v31 ? 0 : (uint64_t)(v29 & 0xf) * 208 + ((uint64_t)v8 + (uint64_t)(v29 >> 4) * 3344) + 16) + 16, 192);
                            if ((uint8_t)sub_1436207b0(v3) == 0) goto break_b35;
                            v32 = *(uint128_t *)((void *)v3 + 80);
                            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                            v36 = rsqrtps(v35);
                            v37 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000))), v36, v_fneg32x4(v36));
                            v38 = v_fmul32x4(v37, v32);
                            v39 = atan2f(v_fmuladd32x4(v_fneg32x4(v32), v37, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v38, v38, 1, 1, 3, 3));
                            v40 = *(uint128_t *)((void *)v3 + 112);
                            local_188 = v40;
                            sub_144dc3790(&local_188, &local_1d8);
                            v41 = *(uint128_t *)(v1 + 112);
                            local_198 = v41;
                            sub_144dc3790(&local_198, &local_158);
                            v42 = v_fsub32x4(local_1d8, local_158);
                            v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                            v46 = rsqrtps(v45);
                            v47 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v45) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v42);
                            v48 = v_shuffle32x4(v39, sub_144f7b090(v47, v_shuffle32x4(v47, v47, 1, 1, 7, 7)), 0, 4, 2, 3);
                            v49 = v_select32x4(v_fcmp_ole32x4(v48, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_select32x4(v_fcmp_ole32x4(0, v_fadd32x4(v48, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v48, v_fadd32x4(v48, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))), v_fadd32x4(v48, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb)));
                            v50 = as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)));
                            v51 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v50), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                            v52 = fmodf(v51 + v50, 6.2831855f);
                            v53 = as_f32((uint32_t)v52) - v51;
                            v54 = as_f32((uint32_t)v_select32x4(insert128(v52, (uint32_t)-(int32_t)(v53 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v52, as_u32(v53), 0, 32)));
                            if (!(*(float_u *)&local_148[16] > f32_max_x86(as_f32(as_u32(v54) ^ 0x80000000), v54) * 57.295776f)) goto break_b35;
                            local_1ec = 0xbf800000;
                            local_1a8 = v40;
                            sub_144dc3790(&local_1a8, &local_1d8);
                            local_1b8 = v41;
                            sub_144dc3790(&local_1b8, local_168);
                            if ((uint8_t)sub_142f8e0d0(local_168, &local_1d8, &local_1ec, 0) == 0) goto break_b35;
                            v55 = as_f32(local_1ec);
                            if (!(*(float_u *)&local_148[20] > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v55) ^ u128(0x8000000080000000, 0x8000000080000000))), v55) * 57.295776f)) goto break_b35;
                            a1->f0x3164_8 = 1;
                            sub_145302dc0((void *)a1 + 0x3168, v3);
                            goto break_b35;
                        continue_143cc40b8:
                            v56 = (v17 - 1) & v17;
                            v17 = v56;
                        } while (v17 != 0);
                    }
                    if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                    v11 = v12 + 1;
                }
            }
        }
    }
break_b35:
    local_1c8 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_1c8, &local_1e8);
    v57 = *(uint128_t *)(v1 + 80);
    v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = rsqrtps(v60);
    v62 = *(uint32_u *)&g_1492deedc;
    v63 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v57), local_1e8);
    sub_144e71130(a1->f0x32f8_32);
    a1->f0x32fe_16 = 0;
    a1->f0x3300_32 = 0;
    v64 = (struct s_143cc3f30_32 *)a1->f0x32e0_64;
    if (v64 != NULL) {
        memset(v64, 0, (uint32_t)a1->f0x32fc_16 << 6);
        if (a1->f0x32fc_16 != 0) {
            v65 = 0;
            v66 = 42;
            do {
                v65 = v65 + 1;
                v67 = a1->f0x32e0_64 + v66;
                *(uint64_u *)(v67 - 10) = 0xffffffff00000000;
                *(uint8_t *)v67 = 0;
                *(uint16_u *)(v67 - 2) = 0xffff;
                v66 = v66 + 64;
            } while (v65 < a1->f0x32fc_16);
        }
        if (a1->f0x32e0_64 != 0) {
            sub_144ec6720();
            v68 = a1->f0x32e0_64;
            if (v68 != 0) {
                sub_144d9c130(v68);
            }
            a1->f0x32e0_64 = 0;
            sub_144ec6670();
            a1->f0x3304_8 = 0;
        }
    }
    a1->f0x32fc_16 = 1;
    v69 = *(uint32_u *)&g_1492deedc;
    local_178 = v63;
    sub_1436214e0(v1, (void *)a1 + 0x32e0, &local_1e8, &local_178, v69, 0);
    return;
}
