#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145117050.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_140fbc780.h"
#include "americas/src/sub_story/game/audio/audio_14241a0f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144e70f70.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"

void sub_145117050(struct s_145117050_0 *a1, struct s_145117050_1 *a2, struct s_145117050_2 *a3)
{
    uint128_t xmm10;
    float v1, v2, v3, v5, v6, v9, v12;
    uint32_t v4, v7, v8, v14, v17, v20, v22, v24, v25, v27, v28, v29, v36, v37, v39, v50, v52, v53, v55,
        v56, v58, v60, v61, v62, v68, v70, v74;
    struct s_145117050_32 *v10;
    uint128_t v11, v13, v15, v23, v26, v30, v31, v32, v33, v34, v40, v41, v42, v43, v44, v45;
    uint64_t v16, v21, v48, v51, v59, v63;
    void *v18, *v19, *v75;
    int64_t v35;
    struct s_14241c690_0 *v38;
    bool v46, v47, v54, v57;
    uint8_t v49;
    struct s_14241c690_0 *v64;
    struct s_14241c690_0 *v65;
    struct s_14241c690_0 *v66;
    struct s_14241c690_0 *v67;
    struct s_14241c690_0 *v69;
    struct s_14241c690_0 *v71;
    struct s_14241c690_0 *v72;
    struct s_14241c690_0 *v73;
    uint64_t local_1d8;
    uint32_t local_1cc;
    uint8_t local_1c8[56];
    uint8_t local_190[24];
    uint8_t local_178[56];
    uint8_t local_140[56];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a2->f0x4_f32;
    v2 = a1->f0x24_f32;
    v3 = a2->f0x0_f32;
    if (!(v1 >= v2)) {
        v4 = 0xffffffff;
    } else {
        v5 = a1->f0x34_f32;
        if (!(f32_fma(v5, (float)(int64_t)(uint64_t)a1->f0x2c_32, v2) > v1)) {
            v4 = 0xffffffff;
        } else {
            v4 = f32_to_i64_trunc(f32_fma(f32_round_floor(v1 * 100.0f), 0.01f, -v2) / v5);
        }
    }
    v6 = a1->f0x20_f32;
    v7 = a1->f0x28_32;
    if (!(v3 >= v6)) {
        v8 = 0xffffffff;
    } else {
        v9 = a1->f0x30_f32;
        if (!(f32_fma(v9, (float)(int64_t)(uint64_t)v7, v6) > v3)) {
            v8 = 0xffffffff;
        } else {
            v8 = f32_to_i64_trunc(f32_fma(f32_round_floor(v3 * 100.0f), 0.01f, -v6) / v9);
        }
    }
    v10 = (struct s_145117050_32 *)sub_14025bd30(a1, v7 <= v8 ? 0xffffffff : (a1->f0x2c_32 <= v4 ? 0xffffffff : v7 * v4 + v8));
    if (v10 == NULL) {
        return;
    }
    if (v10->f0x4_32 != 0 || v10->f0x14_32 != 0 || v10->f0x24_32 != 0 || v10->f0x34_32 != 0 || v10->f0x44_32 != 0 || v10->f0x54_32 != 0 || v10->f0x64_32 != 0 || v10->f0x74_32 != 0 || v10->f0x84_32 != 0) {
        v11 = *(uint128_t *)a2;
        v12 = a2->f0x4_f32;
        v13 = v_shuffle32x4(v11, v11, 0, 1, 6, 4);
        *(uint128_t *)local_178 = v_fadd32x4(v13, u128(0xc1f00000c0400000, 0xc1f00000c1f00000));
        *(uint128_t *)&local_178[16] = v_fadd32x4(v13, u128(0x41f0000040400000, 0x41f0000041f00000));
        v14 = a1->f0x3dc_32;
        if (v14 != 0) {
            v15 = v_eq32x4(xmm10, xmm10);
            *(ptr_u *)&local_1c8[32] = a3;
            *(ptr_u *)&local_1c8[24] = a2;
            *(ptr_u *)&local_178[40] = a1;
            v16 = 0;
            v17 = v14;
            do {
                v18 = (void *)(a1->f0x3e0_64 + (v16 << 5));
                if (*(uint64_u *)v18 == 0) goto continue_b86;
                v19 = *(ptr_u *)(a1->f0xe8_64 + (v16 << 3));
                if (v19 == NULL) goto continue_b86;
                v20 = *(uint32_u *)(v18 + 12);
                if (v20 == 0) {
                    local_1d8 = 0;
                } else {
                    local_1d8 = sub_144e7e0f0(sub_144ddb100(0), v20, 292);
                }
                *(uint64_u *)&local_178[48] = v16;
                sub_14025bcd0(a1, local_190, (uint32_t)v16);
                local_108 = *(uint64_u *)v19;
                sub_144e7aa90(a1, local_140, &local_108);
                v21 = *(uint64_u *)&local_140[16];
                v22 = *(uint32_u *)&local_140[8];
                v23 = *(uint64_u *)local_140;
                v24 = *(uint32_u *)&local_140[12] * v22;
                *(uint32_u *)&local_1c8[44] = v22;
                v25 = v24 - 1;
                v26 = v_shuffle32x4((uint128_t)v21, (uint128_t)v21, 1, 1, 3, 3);
                *(uint128_t *)&local_140[40] = v_fmul32x4((uint128_t)v21, u128(0x3eaaaaab3eaaaaab, 0x3eaaaaab3eaaaaab));
                *(uint128_t *)&local_140[24] = v_fmul32x4(u128(0xc0400000c0400000, 0xc0400000c0400000), v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)v21));
                *(float_u *)&local_1c8[52] = 3.0f * (1.0f / as_f32((uint32_t)v21));
                *(float_u *)&local_1c8[48] = 3.0f * (1.0f / as_f32((uint32_t)v26));
                v27 = 0;
                v28 = v22;
                do {
                    v29 = v25 < v27 ? v25 : v27;
                    v30 = v_fmuladd32x4((uint128_t)v21, v_sitof32x4(v_umin32x4(v_shuffle32x4((uint128_t)v25, (uint128_t)v25, 0, 0, 0, 0), insert128((uint128_t)(v29 % v28), v29 / v28, 32, 32))), v23);
                    v31 = v_fadd32x4(v30, v_fmul32x4((uint128_t)v21, u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    v32 = v_fsub32x4(v_shuffle32x4(v11, v11, 0, 1, 4, 4), v_shuffle32x4(v31, v31, 0, 1, 4, 4));
                    v33 = v_fmul32x4(v32, v32);
                    if (!(1800.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))))) goto continue_b16;
                    v34 = v_shuffle32x4(v30, v30, 1, 1, 3, 3);
                    v35 = f32_to_i64_trunc((as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 < as_f32((uint32_t)v34)), v34, insert128(v26, as_u32(f32_min_x86(as_f32((uint32_t)v26) + as_f32((uint32_t)v34), v12)), 0, 32))) - as_f32((uint32_t)v34)) * *(float_u *)&local_1c8[48]);
                    if ((uint32_t)v35 >= 2) {
                        v35 = 2;
                    }
                    v36 = f32_to_i64_trunc((as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < as_f32((uint32_t)v30)), 0, 32), v30, insert128(v30, as_u32(f32_min_x86(as_f32((uint32_t)v30) + as_f32((uint32_t)v21), as_f32((uint32_t)v11))), 0, 32))) - as_f32((uint32_t)v30)) * *(float_u *)&local_1c8[52]);
                    if (v36 >= 2) {
                        v36 = 2;
                    }
                    v37 = (uint32_t)(v35 * 3) + v36;
                    v38 = (struct s_14241c690_0 *)local_1d8;
                    local_f8 = *(uint128_t *)a2;
                    sub_145117a90(v18, v38, &local_f8, local_190, local_178, v27, v37, a3);
                    v39 = v37 > 7 ? 8 : v37;
                    v40 = v_fround_rdn32x4(v_fmul32x4(v_fmuladd32x4(v_fadd32x4(v_sitof32x4(insert128((uint128_t)(v39 - (uint32_t)((((uint64_t)v39 * 0x55555556) >> 32) * 3)), mulhi_u32(v39, 0x55555556), 32, 32)), u128(0x3f0000003f000000, 0x3f0000003f000000)), *(uint128_u *)&local_140[40], v30), u128(0x42c8000042c80000, 0x42c8000042c80000)));
                    v41 = v_fmul32x4(v_fmuladd32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v40, v30), *(uint128_u *)&local_140[24]);
                    if (!(as_f32((uint32_t)v41) >= 0.0f)) goto continue_b16;
                    if (!(as_f32((uint32_t)v_shuffle32x4(v41, v41, 1, 1, 3, 3)) >= 0.0f)) goto continue_b16;
                    v42 = v_ftosi_rtz32x4(v41);
                    v43 = v42 | (v_ftosi_rtz32x4(v_fsub32x4(v41, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v42, 31));
                    v44 = v_fcmp_ugt32x4(0, v_fadd32x4(v41, u128(0xbf800000bf800000, 0xbf800000bf800000))) | v_add32x4(v15, v43);
                    v45 = v_fcmp_uge32x4(v_fadd32x4(v41, u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x4040000040400000, 0x4040000040400000)) | v_sub32x4(v43, v15);
                    v46 = (uint32_t)v44 == -1;
                    v47 = (uint32_t)(v44 >> 32) == -1;
                    v48 = (uint32_t)v43;
                    if ((v47 | v46) != 0) {
                        if (__builtin_expect(!!((uint32_t)(v44 >> 32) == -1), 1)) {
                            local_1cc = 0xffffffff;
                            *(uint32_u *)&local_1c8[20] = 0xffffffff;
                            v49 = (uint32_t)v45 == -1;
                            v50 = 0xffffffff;
                            goto L_b41;
                        }
                        v51 = (uint32_t)(v44 >> 32) * 3;
                        local_1cc = 0xffffffff;
                    } else {
                        v52 = (uint32_t)(v44 >> 32) * 3;
                        if ((~v_sext32to64x2((uint64_t)v15 ^ (uint64_t)v_eq32x4(v44, v_umax32x4(v44, u128(0x300000003, 0x300000003)))) & v15 & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                            local_1cc = v52 + (uint32_t)v44;
                            v51 = v52;
                        } else {
                            v51 = v52;
                            local_1cc = 0xffffffff;
                        }
                    }
                    if ((uint32_t)(v44 >> 32) < 3) {
                        v53 = v51 + v48;
                    } else {
                        v53 = 0xffffffff;
                    }
                    if ((uint32_t)v43 >= 3) {
                        v53 = 0xffffffff;
                    }
                    *(uint32_u *)&local_1c8[20] = v53;
                    v54 = (uint32_t)v45 == -1;
                    v49 = v54;
                    if (v47 || v54) {
                        v50 = 0xffffffff;
                    } else {
                        if ((uint32_t)(v44 >> 32) > 2) {
                            v50 = 0xffffffff;
                        } else {
                            v50 = (uint32_t)v51 + (uint32_t)v45;
                        }
                        if ((uint32_t)v45 < 3) {
                            v49 = 0;
                        } else {
                            v50 = 0xffffffff;
                            v49 = 0;
                        }
                    }
                L_b41:
                    if (v46) {
                        v55 = 0xffffffff;
                    } else {
                        if ((uint32_t)(v43 >> 32) > 2) {
                            v55 = 0xffffffff;
                        } else {
                            v55 = (uint32_t)(v43 >> 32) * 3 + (uint32_t)v44;
                        }
                        if (__builtin_expect(!!((uint32_t)v44 >= 3), 0)) {
                            v55 = 0xffffffff;
                        }
                    }
                    if (v49 != 0) {
                        v56 = 0xffffffff;
                    } else {
                        if ((uint32_t)(v43 >> 32) > 2) {
                            v56 = 0xffffffff;
                        } else {
                            v56 = (uint32_t)(v43 >> 32) * 3 + (uint32_t)v45;
                        }
                        if ((uint32_t)v45 >= 3) {
                            v56 = 0xffffffff;
                        }
                    }
                    v57 = (uint32_t)(v45 >> 32) == -1;
                    if ((v57 | v46) != 0) {
                        if (__builtin_expect(!!(v57), 1)) {
                            v58 = 0xffffffff;
                            goto L_b72;
                        }
                        v59 = (uint32_t)(v45 >> 32) * 3;
                        v58 = 0xffffffff;
                    } else {
                        v60 = (uint32_t)(v45 >> 32) * 3;
                        if (__builtin_expect(!!((uint32_t)(v45 >> 32) < 3), 1)) {
                            v58 = v60 + (uint32_t)v44;
                        } else {
                            v58 = 0xffffffff;
                        }
                        if ((uint32_t)v44 < 3) {
                            v59 = v60;
                        } else {
                            v59 = v60;
                            v58 = 0xffffffff;
                        }
                    }
                    if ((uint32_t)(v45 >> 32) < 3) {
                        v61 = v59 + v48;
                    } else {
                        v61 = 0xffffffff;
                    }
                    if (__builtin_expect(!!((uint32_t)v43 >= 3), 0)) {
                        v61 = 0xffffffff;
                    }
                    if ((v57 | v49) != 0) {
                        v62 = 0xffffffff;
                    } else if ((~v_sext32to64x2((uint64_t)v15 ^ (uint64_t)v_eq32x4(v45, v_umax32x4(v45, u128(0x300000003, 0x300000003)))) & v15 & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
                        v62 = 0xffffffff;
                    } else {
                        v62 = (uint32_t)v59 + (uint32_t)v45;
                    }
                    if (v61 != -1) {
                        v63 = *(uint64_u *)&local_1c8[32];
                        v64 = (struct s_14241c690_0 *)local_1d8;
                        *(uint128_t *)local_1c8 = *(uint128_t *)*(uint64_u *)&local_1c8[24];
                        sub_145117a90(v18, v64, local_1c8, local_190, local_178, v27, v61, v63);
                    }
                    if (v62 == -1) {
                        a3 = *(ptr_u *)&local_1c8[32];
                    } else {
                        v65 = (struct s_14241c690_0 *)local_1d8;
                        a3 = *(ptr_u *)&local_1c8[32];
                        *(uint128_t *)local_1c8 = *(uint128_t *)*(uint64_u *)&local_1c8[24];
                        sub_145117a90(v18, v65, local_1c8, local_190, local_178, v27, v62, a3);
                    }
                L_b72:
                    if (v56 != -1) {
                        v66 = (struct s_14241c690_0 *)local_1d8;
                        *(uint128_t *)local_1c8 = *(uint128_t *)*(uint64_u *)&local_1c8[24];
                        sub_145117a90(v18, v66, local_1c8, local_190, local_178, v27, v56, a3);
                    }
                    a2 = *(ptr_u *)&local_1c8[24];
                    if (v50 != -1) {
                        v67 = (struct s_14241c690_0 *)local_1d8;
                        *(uint128_t *)local_1c8 = *(uint128_t *)a2;
                        sub_145117a90(v18, v67, local_1c8, local_190, local_178, v27, v50, a3);
                    }
                    v68 = *(uint32_u *)&local_1c8[20];
                    if (v68 != -1) {
                        v69 = (struct s_14241c690_0 *)local_1d8;
                        *(uint128_t *)local_1c8 = *(uint128_t *)a2;
                        sub_145117a90(v18, v69, local_1c8, local_190, local_178, v27, v68, a3);
                    }
                    v70 = local_1cc;
                    if (v70 != -1) {
                        v71 = (struct s_14241c690_0 *)local_1d8;
                        *(uint128_t *)local_1c8 = *(uint128_t *)a2;
                        sub_145117a90(v18, v71, local_1c8, local_190, local_178, v27, v70, a3);
                    }
                    if (v55 != -1) {
                        v72 = (struct s_14241c690_0 *)local_1d8;
                        *(uint128_t *)local_1c8 = *(uint128_t *)a2;
                        sub_145117a90(v18, v72, local_1c8, local_190, local_178, v27, v55, a3);
                    }
                    v28 = *(uint32_u *)&local_1c8[44];
                    if (v58 != -1) {
                        v73 = (struct s_14241c690_0 *)local_1d8;
                        *(uint128_t *)local_1c8 = *(uint128_t *)a2;
                        sub_145117a90(v18, v73, local_1c8, local_190, local_178, v27, v58, a3);
                    }
                continue_b16:
                    v27 = v27 + 1;
                } while (v27 != 4);
                a1 = *(ptr_u *)&local_178[40];
                v16 = *(uint64_u *)&local_178[48];
                v17 = a1->f0x3dc_32;
            continue_b86:
                v16 = v16 + 1;
            } while (v16 < v17);
        }
        v74 = a3->f0x4_32;
        if (v74 != 0) {
            v75 = (void *)a3->f0x8_64;
            sub_14025bfb0(v75, v75 + (uint64_t)v74 * 48, v74);
        }
    }
    return;
}

void sub_145117a90(struct s_145117a90_0 *a1, struct s_14241c690_0 *a2, void *a3, struct s_145117d10_2 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    void *v1, *v3, *v4, *v7, *v14, *v20, *v26;
    uint64_t v2, v5, v6, v13, v15, v17, v19, v23, v24, v25;
    uint128_t v8, v9, v10, v11;
    float v12;
    struct s_145117a90_32 *v16;
    uint32_t v18, v21, v22;
    uint8_t local_c1;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;

    v1 = (void *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((int64_t)(int32_t)a7 << 4) + ((uint64_t)v1 + (int64_t)(int32_t)a6 * 144);
    v3 = (void *)(v2 + 4);
    if (*(uint32_u *)v3 == 0) {
        return;
    }
    v4 = (void *)a5;
    v5 = 0;
    v6 = 0;
    for (;;) {
        v7 = (void *)(v2 + 8);
        sub_145117d10(&local_a8, *(uint32_u *)(*(uint64_u *)v7 + v5), a4);
        v8 = local_a8;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v8, *(uint128_u *)(v4 + 16)) & v_fcmp_ole32x4(*(uint128_t *)v4, v8)) & 7) == 0), 0)) {
            if ((uint8_t)sub_145117db0(a2, a6, a7, (uint32_t)v6) != 0) {
                v9 = v_fsub32x4(*(uint128_t *)a3, v8);
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
                if (100.0f > v12) {
                    local_b0 = (uint64_t)a2;
                    v13 = *(uint64_u *)v7;
                    v14 = (void *)(v13 + v5);
                    local_b8 = (uint64_t)v14;
                    v15 = sub_14025bca0(v14);
                    v16 = (struct s_145117a90_32 *)a8;
                    v17 = a1->f0x10_64;
                    v18 = v16->f0x4_32;
                    if (v18 != v16->f0x0_32) {
                        v19 = v18;
                        v20 = (void *)v16->f0x8_64;
                    } else {
                        local_c0 = (uint64_t)a3;
                        local_c1 = v15;
                        v21 = (v18 < 2 ? 1 : v18 >> 1) + v18;
                        v20 = (void *)sub_144d9c140(16, ((uint64_t)v21 << 4) + ((uint64_t)v21 << 5));
                        v16 = (struct s_145117a90_32 *)a8;
                        v22 = v16->f0x4_32;
                        if (v22 == 0) {
                            v23 = v22;
                        } else {
                            ((uint64_t (*)(FD_ANYARGS))memcpy)(v20, *(uint64_u *)(a8 + 8), ((uint64_t)v22 << 4) + ((uint64_t)v22 << 5),   &v23);
                            v16 = (struct s_145117a90_32 *)a8;
                        }
                        v24 = v16->f0x8_64;
                        if (v24 != 0) {
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v24,   &v23);
                            v16 = (struct s_145117a90_32 *)a8;
                        }
                        v16->f0x8_64 = (uint64_t)v20;
                        v16->f0x0_32 = v21;
                        v19 = v16->f0x4_32;
                        v15 = (v23 & 0xffffffffffffff00) | local_c1;
                        a3 = (void *)local_c0;
                    }
                    v16->f0x4_32 = v19 + 1;
                    v25 = local_b8;
                    v26 = v20 + (uint64_t)(uint32_t)v19 * 48;
                    *(uint128_t *)v26 = v8;
                    *(uint64_u *)(v26 + 16) = v25;
                    *(uint32_u *)(v26 + 24) = 0;
                    *(float_u *)(v26 + 28) = v12;
                    *(uint64_u *)(v26 + 32) = v17;
                    *(uint8_t *)(v26 + 40) = v15;
                    a2 = (struct s_14241c690_0 *)local_b0;
                }
            }
        }
        v6 = v6 + 1;
        v5 = v5 + 1304;
        if (v6 >= *(uint32_u *)v3) break;
    }
    return;
}

void sub_145117d10(void *a1, uint32_t a2, struct s_145117d10_2 *a3)
{
    uint128_t xmm0;
    uint64_t v1, v2;
    uint32_t v3, v4, v5, v6;
    uint128_t v7;

    v1 = sub_144db6ef0(a2);
    v2 = sub_144e70f70(a2);
    v3 = a3->f0x8_32;
    v4 = (uint16_t)v1;
    v5 = a3->f0xc_32 * v3 - 1;
    v6 = v5 < v4 ? v5 : v4;
    v7 = v_fmuladd32x4((uint128_t)a3->f0x10_64, v_fadd32x4(v_sitof32x4(v_umin32x4(v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0), insert128((uint128_t)(v6 % v3), v6 / v3, 32, 32))), u128(0x3f0000003f000000, 0x3f0000003f000000)), (uint128_t)a3->f0x0_64);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v7, insert128(xmm0, as_u32((float)(int32_t)(int16_t)v2), 0, 32), 0, 1, 4, 3), v7, 0, 1, 2, 4);
    return;
}

int32_t sub_145117db0(struct s_14241c690_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t rsi;
    uint32_t v1, v2;
    void *v3, *v6;
    uint64_t v4, v5;
    uint8_t local_48[12];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return v1;
    }
    *(uint64_u *)local_48 = 0;
    *(uint32_u *)&local_48[8] = 0;
    sub_14241c690(a1, local_48);
    v2 = *(uint32_u *)&local_48[8];
    if (v2 == 0) {
        return v1;
    }
    v3 = *(ptr_u *)local_48;
    v4 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
    v5 = 0;
    do {
        v6 = v3 + v5;
        if (*(uint32_u *)v6 == a2 && *(uint32_u *)(v6 + 4) == a3 && *(uint32_u *)(v6 + 8) == a4) {
            return 0;
        }
        v5 = v5 + 12;
    } while (v4 != v5);
    return v1;
}
