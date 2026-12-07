#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e053d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/physics/physics_14060a5a0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/physics/physics_143537530.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e9c050.h"
#include "americas/src/sub_story/game/physics/physics_1454190d0.h"
#include "americas/src/sub_story/game/physics/physics_1454193e0.h"
#include "americas/src/sub_story/game/physics/physics_145419b90.h"
#include "americas/src/sub_story/game/physics/physics_14541a750.h"

void sub_141e053d0(struct s_141e053d0_0 *a1, struct s_141e053d0_1 *a2, uint8_t a3)
{
    struct s_140908fa0_0 *v1;
    uint8_t v2;
    uint64_t v3, v6;
    void *v4;
    uint128_t v5, v8, v9;
    uint32_t v7;
    uint32_t local_12c;
    uint8_t local_128[13];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[124];

    v1 = (struct s_140908fa0_0 *)a1->f0x0_64;
    local_e8 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_e8, &local_118);
    v2 = *(uint8_t *)&g_14a94f9c0;
    local_12c = 0;
    if (v2 != 1 || (a2->f0x2031_8 & 1) == 0) {
        local_d8 = local_118;
        v3 = sub_141e05650(a2, &local_d8, 0, 0.0f, &local_f8, &local_108, &local_12c, 0xffffffff);
    } else {
        local_c8 = local_118;
        v3 = sub_145419b90(a2, &local_c8, 0, &local_f8, &local_108, &local_12c, 0xffffffff, a3);
    }
    a1->f0x28f8_16 = v3;
    *(uint128_t *)((void *)a1 + 0x27b0) = local_f8;
    *(uint128_t *)((void *)a1 + 0x27c0) = local_108;
    a1->f0x28fc_32 = local_12c;
    a1->f0x2900_32 = *(uint32_u *)&g_14abbef44;
    v4 = (void *)(a1->f0x8_64 + 4592);
    *(uint32_u *)v4 = 0;
    *(uint32_u *)&local_128[8] = 8;
    ((void * (*)(FD_ANYARGS))sub_1454190d0)(v1, (void *)a1 + 0x28a0,   &v5);
    *(uint32_u *)local_128 = v5;
    v6 = a1->f0x18_64;
    *(uint32_u *)&local_128[4] = v6 == 0 ? (uint32_t)v3 : 0;
    if (v6 != 0) {
        *(uint32_u *)&local_128[8] = a2->f0x14_32;
    }
    *(uint8_t *)&local_128[12] = 1;
    sub_140903520(v4, a1->f0x0_64, a2, local_128);
    v7 = *(uint32_u *)&g_14a94f9a0;
    v8 = local_118;
    *(uint128_t *)&local_b8[32] = 0;
    *(uint64_u *)&local_b8[48] = 0xffffffffffffffff;
    *(uint32_u *)&local_b8[60] = 0;
    *(uint8_t *)&local_b8[56] = 0;
    *(uint8_t *)&local_b8[57] = 0;
    *(uint8_t *)&local_b8[58] = 1;
    *(uint128_t *)&local_b8[64] = 0;
    *(uint64_u *)&local_b8[80] = 0xffffffff00000000;
    *(uint64_u *)&local_b8[88] = 0xffffffffffffffff;
    *(uint16_u *)&local_b8[96] = 1;
    *(uint32_u *)&local_b8[120] = 0xffffffff;
    *(uint32_u *)&local_b8[16] = v7;
    *(uint32_u *)&local_b8[20] = v3;
    *(uint128_t *)local_b8 = v8;
    sub_14541a750(a2, (void *)a1 + 2400, local_b8, (void *)a1 + 32);
    if ((a1->f0x108_8 & 0x20) != 0) {
        sub_1454193e0(v4, a1->f0x0_64, a2, local_128);
    }
    v9 = *(uint128_t *)((void *)a1 + 128);
    *(uint128_t *)((void *)a1 + 0x2810) = v9;
    *(uint128_t *)((void *)a1 + 0x2820) = *(uint128_t *)((void *)a1 + 112);
    *(uint128_t *)((void *)a1 + 0x2800) = v9;
    return;
}

int32_t sub_141e05650(struct s_141e05650_0 *a1, void *a2, int32_t a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint32_t v1, v5, v11, v41, v42, v65, v71, v73;
    uint64_t v2, v9, v24, v37, v38, v40, v51, v54, v74, v75, v76, v78, v79, v80;
    void *v3, *v4, *v68, *v69, *v72;
    int32_t v6, v7, v8;
    float v10, v17, v19, v27, v28, v29, v30, v31, v32, v34, v48, v56, v57, v58, v59, v60, v61, v64;
    uint128_t v12, v13, v14, v15, v16, v18, v21, v23, v25, v26, v35, v36, v39, v43, v44, v45, v46, v47,
        v50, v52, v55, v62, v66, v67, v77, v81;
    bool v20, v22, v33, v49, v53, v63, v70;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint8_t local_1d8[32];
    uint8_t local_1b8[8];
    uint8_t local_1a8[48];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x14_32;
    local_1e0 = as_u32(a4);
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (void *)a6;
        v4 = (void *)a5;
        if (v1 != 1) {
            v5 = a8;
            v2 = (uint32_t)a3;
            *(uint64_u *)&local_1a8[24] = v1;
            if (v5 == -1) {
                v6 = v1 - 1;
            } else {
                v7 = v5 + a3;
                v8 = v1 - 1;
                v6 = v8 < v7 ? v8 : v7;
            }
            v9 = (uint32_t)(a3 - v6);
            if (a3 >= v6) {
                v10 = 0.0f;
            } else {
                local_1dc = a1->f0x2030_32;
                sub_143537530(a1, local_1d8, (uint32_t)a3, 0.0f);
                v11 = a3 + 1;
                sub_143537530(a1, local_1a8, v11, 0.0f);
                v12 = *(uint128_t *)local_1d8;
                v13 = *(uint128_t *)local_1a8;
                v14 = v_fsub32x4(v13, v12);
                v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 0.0f)) {
                    v17 = 0.0f;
                } else {
                    v18 = *(uint128_t *)a2;
                    local_178 = v14;
                    local_148 = v18;
                    local_138 = v12;
                    v17 = as_f32((uint32_t)sub_144e9cad0(&local_138, &local_178, &local_148));
                }
                v19 = f32_max_x86(v17, as_f32(local_1e0));
                *(ptr_u *)&local_1d8[24] = (void *)a1 + 32;
                v20 = f32_unordered(v19, 0.0f);
                if (f32_lessgreater(v19, 0.0f) || v20) {
                    if (v19 != 1.0f) {
                        v12 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0), v14, v12);
                    } else {
                        v12 = v13;
                    }
                }
                v21 = *(uint128_t *)a2;
                v22 = !((local_1dc >> 8) & 1);
                v23 = v_fsub32x4(v12, v21);
                v24 = (uint32_t)*(uint8_t *)(*(uint64_u *)&local_1d8[24] + ((uint64_t)v11 << 6) + 50) << 4;
                v25 = v_fmul32x4(v23, v23);
                v26 = *(uint128_t *)(g_1466dea90 + v24);
                v27 = *(float_u *)(g_1466dea94 + v24);
                v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
                v29 = as_f32(rsqrtss(as_u32(v28)));
                v30 = as_f32((uint32_t)v_shuffle64x2(v23, v23, 1, 2));
                v31 = f32_fma(f32_max_x86(as_f32(as_u32(v30) ^ 0x80000000), v30), 1.5f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v28) & as_u32(f32_fma(f32_fma(-0.5f, v29 * v29 * v28, 0.5f), v29, v29) * v28)));
                sub_143537530(a1, local_1b8, (uint32_t)a3, 0.0f);
                v32 = as_f32((uint32_t)v26) * *(float_u *)&local_1b8[4];
                v33 = !(3.4028235e38f > v31);
                if (v33) {
                    v10 = 0.0f;
                } else {
                    v10 = v19;
                }
                v34 = f32_fma(v27, *(float_u *)local_1b8, -v32);
                v35 = insert128(v26, as_u32(v34), 0, 32);
                *(uint128_t *)&local_1a8[32] = v_shuffle32x4(v21, v21, 1, 1, 3, 3);
                if ((v33 | v22) == 0) {
                    if (v11 == (uint32_t)v6 || 0.05f > f32_fma(as_f32((uint32_t)v26), *(float_u *)&local_1a8[32], f32_fma(-as_f32((uint32_t)v21), v27, v34))) {
                        v10 = v19;
                    } else {
                        v31 = 3.4028235e38f;
                        v10 = 0.0f;
                    }
                } else {
                    v31 = f32_min_x86(v31, 3.4028235e38f);
                }
                if (v11 != (uint32_t)v6) {
                    v36 = (uint128_t)as_u32(v27) ^ u128(0x8000000080000000, 0x8000000080000000);
                    *(uint64_u *)&local_1d8[16] = v2;
                    v37 = 0;
                    v38 = v2;
                    v39 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v36, v26, 0, 4, 1, 5), v35, 0, 1, 4, 3), v36, 0, 1, 2, 4);
                    do {
                        v40 = v2 + v37;
                        v41 = v40 + 1;
                        sub_143537530(a1, local_1d8, v41, 0.0f);
                        v42 = v40 + 2;
                        sub_143537530(a1, local_1a8, v42, 0.0f);
                        v43 = *(uint128_t *)local_1d8;
                        v44 = *(uint128_t *)local_1a8;
                        v45 = v_fsub32x4(v44, v43);
                        v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))) > 0.0f)) {
                            v48 = 0.0f;
                        } else {
                            local_178 = v45;
                            local_168 = v21;
                            local_158 = v43;
                            v48 = as_f32((uint32_t)sub_144e9cad0(&local_158, &local_178, &local_168));
                        }
                        if ((uint32_t)v37 == -1) {
                            v48 = f32_max_x86(v48, as_f32(local_1e0));
                        }
                        v49 = f32_unordered(v48, 0.0f);
                        if (f32_lessgreater(v48, 0.0f) || v49) {
                            if (v48 != 1.0f) {
                                v43 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v48), (uint128_t)as_u32(v48), 0, 0, 0, 0), v45, v43);
                            } else {
                                v43 = v44;
                            }
                        }
                        v50 = v_fsub32x4(v43, v21);
                        v51 = v9 + v37;
                        v52 = v_fmul32x4(v50, v50);
                        v53 = !((local_1dc >> 8) & 1);
                        v54 = (uint32_t)*(uint8_t *)(*(uint64_u *)&local_1d8[24] + ((uint64_t)v42 << 6) + 50) << 4;
                        v55 = *(uint128_t *)(g_1466dea90 + v54);
                        v56 = *(float_u *)(g_1466dea94 + v54);
                        v57 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
                        v58 = as_f32(rsqrtss(as_u32(v57)));
                        v59 = as_f32((uint32_t)v_shuffle64x2(v50, v50, 1, 2));
                        v60 = f32_fma(f32_max_x86(as_f32(as_u32(v59) ^ 0x80000000), v59), 1.5f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v57) & as_u32(f32_fma(f32_fma(v58 * v58 * v57, -0.5f, 0.5f), v58, v58) * v57)));
                        sub_143537530(a1, local_1b8, v41, 0.0f);
                        v61 = f32_fma(v56, *(float_u *)local_1b8, -(as_f32((uint32_t)v55) * *(float_u *)&local_1b8[4]));
                        v62 = insert128(v55, as_u32(v61), 0, 32);
                        v63 = !(v31 > v60);
                        if (v63) {
                            v64 = v10;
                        } else {
                            v64 = v48;
                        }
                        v65 = v63 ? (uint32_t)v38 : v41;
                        if ((v63 | v53) == 0) {
                            if ((uint32_t)v37 == -1 || (v66 = v_fmul32x4(v21, v39), as_f32((uint32_t)v66) + as_f32((uint32_t)v_shuffle64x2(v39, v39, 1, 2)) + as_f32((uint32_t)v_shuffle32x4(v66, v66, 1, 1, 3, 3)) > -0.05f)) {
                                v2 = *(uint64_u *)&local_1d8[16];
                                if ((uint32_t)v51 != -2 && !(0.05f > f32_fma(as_f32((uint32_t)v55), *(float_u *)&local_1a8[32], f32_fma(-as_f32((uint32_t)v21), v56, v61)))) goto continue_b56;
                                v31 = v60;
                                v10 = v48;
                                v38 = v41;
                                goto continue_b56;
                            }
                            v64 = v10;
                        } else {
                            v31 = f32_min_x86(v60, v31);
                            v38 = v65;
                        }
                        v2 = *(uint64_u *)&local_1d8[16];
                        v10 = v64;
                    continue_b56:
                        v67 = (uint128_t)as_u32(v56) ^ u128(0x8000000080000000, 0x8000000080000000);
                        v37 = (uint32_t)v37 + 1;
                        v39 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v67, v55, 0, 4, 1, 5), v62, 0, 1, 4, 3), v67, 0, 1, 2, 4);
                    } while ((uint32_t)(v51 + 1) != -1);
                    v2 = v38;
                }
            }
            v68 = (void *)a5;
            v69 = (void *)a6;
            v70 = v68 == NULL;
            if (!v70) {
                v71 = (uint32_t)*(uint64_u *)&local_1a8[24] - 1;
                if ((uint32_t)v2 != v71) {
                    sub_143537530(a1, local_1a8, (uint32_t)v2, 0.0f);
                    sub_143537530(a1, &local_f8, (uint32_t)(v2 + 1), 0.0f);
                    sub_143537530(a1, &local_108, (uint32_t)v2, 0.0f);
                    *(uint128_t *)local_1d8 = v_fmuladd32x4(v_fsub32x4(local_f8, local_108), v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0), *(uint128_u *)local_1a8);
                } else {
                    sub_143537530(a1, local_1d8, v71, 0.0f);
                }
                *(uint128_t *)v68 = *(uint128_t *)local_1d8;
            }
            v72 = (void *)a7;
            if (v69 != NULL) {
                if ((uint32_t)v2 != a1->f0x14_32 - 1) {
                    v73 = v2 + 1;
                    if (v70) {
                        sub_143537530(a1, local_1d8, v73, 0.0f);
                        v74 = (uint64_t)local_128;
                        v75 = (uint32_t)v2;
                        v76 = (uint64_t)local_1d8;
                        sub_143537530(a1, v74, v75, 0.0f);
                        v77 = v_fsub32x4(*(uint128_t *)v76, *(uint128_u *)v74);
                    } else {
                        sub_143537530(a1, local_1d8, v73, 0.0f);
                        v77 = v_fsub32x4(*(uint128_t *)local_1d8, *(uint128_u *)v68);
                    }
                    *(uint128_t *)v69 = v77;
                } else {
                    sub_143537530(a1, local_1d8, (uint32_t)v2, 0.0f);
                    v78 = (uint64_t)local_118;
                    v79 = (uint32_t)(v2 - 1);
                    v80 = (uint64_t)local_1d8;
                    sub_143537530(a1, v78, v79, 0.0f);
                    v81 = v_fsub32x4(*(uint128_t *)v80, *(uint128_u *)v78);
                    *(uint128_t *)v69 = v81;
                }
            }
            if (v72 != NULL) {
                *(float_u *)v72 = v10;
            }
        } else {
            if (v4 != NULL) {
                sub_143537530(a1, local_1d8, 0, 0.0f);
                *(uint128_t *)v4 = *(uint128_t *)local_1d8;
            }
            if (v3 == NULL) {
                v2 = 0;
            } else {
                *(uint64_u *)v3 = 0x3f8000003f800000;
                *(uint64_u *)(v3 + 8) = 0x3f8000003f800000;
                v2 = 0;
            }
        }
    }
    return v2;
}
