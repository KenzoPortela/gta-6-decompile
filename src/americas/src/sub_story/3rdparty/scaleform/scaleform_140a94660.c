#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a94660.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/physics/physics_1401dc4a0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/audio/audio_14076f010.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_1451c15c0.h"
#include "americas/src/sub_story/game/task/ai_1453bc230.h"

int32_t sub_140a94660(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v3, *v8, *v17, *v20;
    uint32_t v4, v5, v7, v9, v10, v11, v12, v13, v15, v16, v19, v21, v22, v23;
    struct s_140a94880_1 *v6;
    uint128_t v14, v18;
    uint64_t v24, v25, v26, v27;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a8;
    v2 = (void *)a6;
    v3 = (void *)a5;
    v4 = a3;
    v5 = a1;
    *(uint32_u *)v2 = 0;
    *(uint32_u *)v3 = 0;
    if (v1 != NULL) {
        *(uint32_u *)v1 = 0;
    }
    v6 = (struct s_140a94880_1 *)sub_144f4a800(a2);
    v7 = *(uint32_u *)&g_14a1e78d0;
    v8 = *(ptr_u *)&g_14a1e78d8;
    if (v7 == 0) {
        v9 = 0xffffffff;
    } else {
        v10 = v7 - 1;
        v11 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
        v13 = (v12 >> 16) ^ v12;
        v14 = (uint8_t)v13 & 0x7f;
        v15 = v13 >> 7;
        for (;;) {
            v16 = v15 & v10;
            v17 = v8 + (uint64_t)v16 * 1552;
            v18 = *(uint128_t *)v17;
            v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v19 != 0) {
                v20 = v17 + 16;
                v21 = (uint16_t)v19;
                do {
                    v22 = ctz32(v21);
                    if (*(uint32_u *)(v20 + v22 * 96) == a2) {
                        v9 = v22 | (v16 << 4);
                        v5 = v5;
                        v4 = v4;
                        goto break_b9;
                    }
                    v23 = (v21 - 1) & v21;
                    v4 = v4;
                    v5 = v5;
                    v21 = v23;
                } while (v21 != 0);
            }
            if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) {
                v9 = 0xffffffff;
                break;
            }
            v15 = v16 + 1;
        }
    }
break_b9:
    v24 = a9;
    v25 = a7;
    v26 = v9 != -1 ? (v9 & 0xf) * 96 + ((uint64_t)v8 + (uint64_t)(v9 >> 4) * 1552) + 16 : 0;
    if (v6 == NULL) {
        if (v9 == -1) {
            v27 = 0;
        } else {
            local_68 = *(uint128_t *)a4;
            v27 = sub_140a94eb0(v5, v26 + 8, v4, &local_68, v3, v2, v25, v1, v24);
        }
    } else {
        local_58 = *(uint128_t *)a4;
        v27 = sub_140a94880(v5, v6, v4, &local_58, v3, v2, v25, v1, v24);
    }
    return v27;
}

int8_t sub_140a94880(uint32_t a1, struct s_140a94880_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm3;
    uint128_t ymm3h;
    void *v1, *v32, *v41, *v46, *v52, *v58, *v64, *v68;
    int32_t v2;
    uint64_t v3, v5, v10, v16, v17, v19, v26, v40, v45;
    v256_t v4, v6, v7, v11, v12, v13, v14, v33, v34;
    uint128_t v8, v9, v27, v28, v29, v35, v36, v38, v39;
    uint32_t v15, v21, v24, v37, v42, v43, v44, v49, v54, v57, v60, v63;
    uint16_t v18, v48, v56, v62;
    float v20, v22, v30, v66, v67;
    struct s_140a94880_32 *v23;
    struct s_140a94880_33 *v25;
    struct s_140a94880_34 *v31;
    struct s_140a94880_35 *v47;
    bool v50, v51;
    struct s_144eb5520_1 *v53, *v59;
    struct s_140a94880_38 *v55;
    struct s_140a94880_36 *v61;
    struct s_140a94880_37 *v65;
    uint8_t local_288[64];
    uint8_t local_248[16];
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[80];
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[80];
    uint8_t local_128[128];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm11;
    local_68 = xmm10;
    local_78 = xmm9;
    local_88 = xmm8;
    local_98 = xmm7;
    local_a8 = xmm6;
    *(uint32_u *)&local_288[52] = a3;
    v1 = (void *)a5;
    *(uint32_u *)a6 = 0x7fffffff;
    *(uint32_u *)v1 = 0x7fffffff;
    v2 = a2->f0x4_32;
    if (v2 < 1) {
        sub_144e2cc80(local_1f8);
    } else {
        v3 = (uint64_t)a2 + 8;
        if ((uint16_t)a1 == 0xffff) {
            v4 = concat256_128(ymm3h, xmm3);
            v5 = (uint64_t)((uint32_t)(v2 + 3) >> 2) << 5;
            v6 = zext256_64((uint64_t)((int64_t)v2 - 1));
            v7 = xor256(v_shuffle64x4(v6, v6, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v8 = u128(0x1, 0x0);
            v9 = u128(0x3, 0x2);
            v10 = 0;
            for (;;) {
                v11 = concat256_128(v9, v8);
                v12 = v_add64x4(v11, v256(0x4, 0x4, 0x4, 0x4));
                v13 = xor256(v_sgt64x4(xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7), v_eq32x8(v4, v4));
                v14 = v_add64x4(v_add64x4(v_mul64x4(and256(v11, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x50, 0x50, 0x50, 0x50)), v_shuffle64x4(zext256_64(v3), zext256_64(v3), 0, 0, 0, 0)), v_shl64x4(v_mul64x4(and256(v_lshr64x4(v11, 32), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x50, 0x50, 0x50, 0x50)), 32));
                __unknown("unlifted vpmaskmovq mem=rw",   local_128,   v10,   trunc128_256(v13),   trunc128_256(v14),   extract128_256(v13, 128),   extract128_256(v14, 128));
                v10 = v10 + 32;
                if (v5 == v10) {
                    v15 = v2;
                    break;
                }
                v8 = trunc128_256(v12);
                v9 = extract128_256(v12, 128);
            }
        } else {
            v16 = ((int64_t)v2 << 4) + ((int64_t)v2 << 6);
            v17 = 0;
            v15 = 0;
            do {
                if (*(uint32_u *)((void *)a2 + v17 + 32) == a1) {
                    *(uint64_u *)(local_288 + ((uint64_t)v15 << 3) + 352) = v3 + v17;
                    v15 = v15 + 1;
                }
                v17 = v17 + 80;
            } while (v16 != v17);
        }
        sub_144e2cc80(local_1f8);
        if (v15 != 0) {
            v18 = *(uint16_u *)&local_288[52];
            *(uint32_u *)&local_288[48] = 0xffffffff;
            *(uint32_u *)&local_288[44] = 0xffffffff;
            *(uint64_u *)&local_288[56] = v15;
            v19 = 0;
            v20 = 3.4028235e38f;
            v21 = 0x7f7fffff;
            v22 = 3.4028235e38f;
            for (;;) {
                v23 = *(ptr_u *)(local_288 + (v19 << 3) + 352);
                v24 = v23->f0xc_32;
                if (v24 == 0) goto continue_b16;
                v25 = (struct s_140a94880_33 *)v23->f0x10_64;
                v26 = (uint64_t)v24 * 176;
                do {
                    if (v18 != 0xffff && v25->f0x78_32 != *(uint32_u *)&local_288[52]) goto continue_b15;
                    sub_144e2cc80(local_188);
                    if ((uint8_t)sub_1453bc230(a2->f0xbe0_32, v23->f0x18_32, v23->f0x46_8, v25, local_188) == 0) goto continue_b15;
                    local_218 = *(uint128_t *)a4;
                    sub_1451bc7b0(local_188, local_248, &local_218, &local_208);
                    v27 = local_208;
                    v28 = v_fsub32x4(*(uint128_t *)a4, v27);
                    v29 = v_fmul32x4(v28, v28);
                    v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
                    if (v20 > v30) {
                        local_238 = *(uint128_t *)local_248;
                        sub_1451ba8a0(local_188, &local_228, &local_238);
                        v31 = (struct s_140a94880_34 *)a7;
                        v32 = (void *)a5;
                        *(uint128_t *)v31 = local_228;
                        v33 = *(v256_u *)local_188;
                        v34 = *(v256_u *)&local_188[48];
                        v21 = *(uint32_u *)local_248;
                        v35 = *(uint128_t *)a4;
                        v36 = v_shuffle32x4(v_shuffle32x4((uint128_t)v31->f0x4_32, (uint128_t)v31->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), (uint128_t)v31->f0x8_32, 0, 1, 4, 3);
                        *(uint32_u *)&local_288[48] = v23->f0x18_32;
                        v37 = v25->f0x78_32;
                        *(v256_u *)&local_1f8[48] = v34;
                        *(v256_u *)local_1f8 = v33;
                        *(uint32_u *)&local_288[44] = v37;
                        v38 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v35, v27), v36), 0, 0, 1, 2, 7);
                        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                        *(v256_u *)&local_1f8[32] = *(v256_u *)&local_188[32];
                        *(uint32_u *)v32 = v23->f0x46_8;
                        *(uint32_u *)a6 = v25->f0xa8_8;
                        v20 = v30;
                        v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
                    }
                continue_b15:
                    v25 = (void *)v25 + 176;
                    v26 = v26 - 176;
                } while (v26 != 0);
            continue_b16:
                v19 = v19 + 1;
                if (v19 == *(uint64_u *)&local_288[56]) goto L_b17;
            }
        }
    }
    *(uint32_u *)&local_288[44] = 0xffffffff;
    *(uint32_u *)&local_288[48] = 0xffffffff;
    v21 = 0x7f7fffff;
    v22 = 3.4028235e38f;
L_b17:
    v40 = sub_1451c15c0(local_1f8);
    v41 = (void *)a8;
    v42 = *(uint32_u *)&local_288[48];
    v43 = *(uint32_u *)&local_288[44];
    if (v41 == NULL) {
        return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
    }
    if ((uint8_t)v40 == 0) {
        return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
    }
    v44 = a2->f0xbe0_32;
    v45 = (uint64_t)v44 & 0xffff;
    if (v45 == 0xffff) {
        return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
    }
    if ((uint32_t)v45 > 4799) {
        return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
    }
    v46 = *(ptr_u *)&g_14a9e88c0;
    v47 = *(ptr_u *)(v46 + (v45 << 3) + 3120);
    if (v47 == NULL) {
        return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
    }
    v48 = v47->f0x8_16;
    v49 = v44 >> 16;
    v50 = v48 != 0;
    v51 = v47->f0x48_16 != 0;
    if (v49 >= v48 || (v50 | v51) == 0) {
        return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
    }
    v52 = (void *)v47->f0x0_64;
    if (v52 == NULL) {
        return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
    }
    local_198 = 0;
    local_1a8 = v_shuffle32x4((uint128_t)v21, (uint128_t)v21, 0, 0, 0, 0);
    v53 = v52 + (uint64_t)v49 * 52;
    sub_144e2ce30(local_1f8, local_188, &local_198, &local_1a8);
    if (!(0.5f > *(float_u *)local_188 / *(float_u *)&local_1f8[64])) {
        v54 = v43 & 0xffff;
        if (v54 == 0xffff || v54 > 4799) {
            return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
        }
        v55 = *(ptr_u *)(v46 + ((uint64_t)v54 << 3) + 3120);
        if (v55 == NULL) {
            return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
        }
        v56 = v55->f0x8_16;
        if (((v55->f0x48_16 != 0) | (v56 != 0)) != 1) {
            return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
        }
        v57 = v43 >> 16;
        if (v57 >= v56) {
            return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
        }
        v58 = (void *)v55->f0x0_64;
        if (v58 == NULL) {
            return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
        }
        v59 = v58 + (uint64_t)v57 * 52;
    } else {
        v60 = v42 & 0xffff;
        if (v60 == 0xffff || v60 > 4799) {
            return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
        }
        v61 = *(ptr_u *)(v46 + ((uint64_t)v60 << 3) + 3120);
        if (v61 == NULL) {
            return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
        }
        v62 = v61->f0x8_16;
        if (((v61->f0x48_16 != 0) | (v62 != 0)) != 1) {
            return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
        }
        v63 = v42 >> 16;
        if (v63 >= v62) {
            return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
        }
        v64 = (void *)v61->f0x0_64;
        if (v64 == NULL) {
            return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
        }
        v59 = v53;
        v53 = v64 + (uint64_t)v63 * 52;
    }
    v65 = (struct s_140a94880_37 *)sub_144eb5520(v46, v53, v59);
    if (v65 == NULL) {
        return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
    }
    v66 = v65->f0x8_f32;
    if (v66 > 0.0f) {
        v67 = v66 + 0.2f;
        v68 = (void *)a9;
        if (v68 != NULL) {
            *(float_u *)v68 = v67;
        }
        *(float_u *)v41 = v22 / (v67 * 0.5f);
    }
    return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
}

int8_t sub_140a94eb0(uint32_t a1, struct s_140a94eb0_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm3;
    uint128_t ymm3h;
    void *v1, *v2, *v19, *v33, *v42, *v45, *v51, *v57, *v63, *v67;
    uint32_t v3, v16, v22, v25, v38, v43, v48, v53, v56, v59, v62;
    uint64_t v4, v6, v11, v17, v18, v20, v27, v41, v44;
    v256_t v5, v7, v8, v12, v13, v14, v15, v34, v35;
    uint128_t v9, v10, v28, v29, v30, v36, v37, v39, v40;
    float v21, v23, v31, v65, v66;
    struct s_140a94eb0_32 *v24;
    struct s_140a94eb0_33 *v26;
    struct s_140a94eb0_34 *v32;
    struct s_140a94eb0_35 *v46;
    uint16_t v47, v55, v61;
    bool v49, v50;
    struct s_144eb5520_1 *v52, *v58;
    struct s_140a94eb0_38 *v54;
    struct s_140a94eb0_36 *v60;
    struct s_140a94eb0_37 *v64;
    uint8_t local_288[64];
    uint8_t local_248[16];
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[80];
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[80];
    uint8_t local_128[128];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm11;
    local_68 = xmm10;
    local_78 = xmm9;
    local_88 = xmm8;
    local_98 = xmm7;
    local_a8 = xmm6;
    v1 = (void *)a6;
    v2 = (void *)a5;
    *(ptr_u *)&local_288[48] = a2;
    *(uint32_u *)v1 = 0x7fffffff;
    *(uint32_u *)v2 = 0x7fffffff;
    v3 = a2->f0xc_32;
    if (v3 == 0) {
        sub_144e2cc80(local_1f8);
    } else {
        v4 = a2->f0x10_64;
        if ((uint16_t)a1 == 0xffff) {
            v5 = concat256_128(ymm3h, xmm3);
            v6 = ((uint64_t)v3 + 3) >> 2 << 5;
            v7 = zext256_64((uint64_t)v3 - 1);
            v8 = xor256(v_shuffle64x4(v7, v7, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v9 = u128(0x1, 0x0);
            v10 = u128(0x3, 0x2);
            v11 = 0;
            do {
                v12 = concat256_128(v10, v9);
                v13 = v_add64x4(v12, v256(0x4, 0x4, 0x4, 0x4));
                v14 = xor256(v_sgt64x4(xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8), v_eq32x8(v5, v5));
                v15 = v_add64x4(v_add64x4(v_mul64x4(and256(v12, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x50, 0x50, 0x50, 0x50)), v_shuffle64x4(zext256_64(v4), zext256_64(v4), 0, 0, 0, 0)), v_shl64x4(v_mul64x4(and256(v_lshr64x4(v12, 32), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v256(0x50, 0x50, 0x50, 0x50)), 32));
                __unknown("unlifted vpmaskmovq mem=rw",   local_128,   v11,   trunc128_256(v14),   trunc128_256(v15),   extract128_256(v14, 128),   extract128_256(v15, 128));
                v11 = v11 + 32;
                v9 = trunc128_256(v13);
                v10 = extract128_256(v13, 128);
            } while (v6 != v11);
            v16 = v3;
        } else {
            v17 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 6);
            v18 = 0;
            v16 = 0;
            do {
                v19 = (void *)(v4 + v18);
                if (*(uint32_u *)(v19 + 24) == a1) {
                    *(ptr_u *)(local_288 + ((uint64_t)v16 << 3) + 352) = v19;
                    v16 = v16 + 1;
                }
                v18 = v18 + 80;
            } while (v17 != v18);
        }
        sub_144e2cc80(local_1f8);
        if (v16 != 0) {
            *(uint32_u *)&local_288[44] = 0xffffffff;
            *(uint32_u *)&local_288[40] = 0xffffffff;
            *(uint64_u *)&local_288[56] = v16;
            v20 = 0;
            v21 = 3.4028235e38f;
            v22 = 0x7f7fffff;
            v23 = 3.4028235e38f;
            for (;;) {
                v24 = *(ptr_u *)(local_288 + (v20 << 3) + 352);
                v25 = v24->f0xc_32;
                if (v25 == 0) goto continue_b22;
                v26 = (struct s_140a94eb0_33 *)v24->f0x10_64;
                v27 = (uint64_t)v25 * 176;
                do {
                    if ((uint16_t)a3 != 0xffff && v26->f0x78_32 != a3) goto continue_b17;
                    sub_144e2cc80(local_188);
                    if ((uint8_t)sub_1453bc230(*(uint32_u *)*(uint64_u *)&local_288[48], v24->f0x18_32, v24->f0x46_8, v26, local_188) == 0) goto continue_b17;
                    local_218 = *(uint128_t *)a4;
                    sub_1451bc7b0(local_188, local_248, &local_218, &local_208);
                    v28 = local_208;
                    v29 = v_fsub32x4(*(uint128_t *)a4, v28);
                    v30 = v_fmul32x4(v29, v29);
                    v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
                    if (v21 > v31) {
                        local_238 = *(uint128_t *)local_248;
                        sub_1451ba8a0(local_188, &local_228, &local_238);
                        v32 = (struct s_140a94eb0_34 *)a7;
                        v33 = (void *)a5;
                        *(uint128_t *)v32 = local_228;
                        v34 = *(v256_u *)local_188;
                        v35 = *(v256_u *)&local_188[48];
                        v22 = *(uint32_u *)local_248;
                        v36 = *(uint128_t *)a4;
                        v37 = v_shuffle32x4(v_shuffle32x4((uint128_t)v32->f0x4_32, (uint128_t)v32->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), (uint128_t)v32->f0x8_32, 0, 1, 4, 3);
                        *(uint32_u *)&local_288[44] = v24->f0x18_32;
                        v38 = v26->f0x78_32;
                        *(v256_u *)&local_1f8[48] = v35;
                        *(v256_u *)local_1f8 = v34;
                        *(uint32_u *)&local_288[40] = v38;
                        v39 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v36, v28), v37), 0, 0, 1, 2, 7);
                        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                        *(v256_u *)&local_1f8[32] = *(v256_u *)&local_188[32];
                        *(uint32_u *)v33 = v24->f0x46_8;
                        *(uint32_u *)a6 = v26->f0xa8_8;
                        v21 = v31;
                        v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
                    }
                continue_b17:
                    v26 = (void *)v26 + 176;
                    v27 = v27 - 176;
                } while (v27 != 0);
            continue_b22:
                v20 = v20 + 1;
                if (v20 == *(uint64_u *)&local_288[56]) goto L_b23;
            }
        }
    }
    *(uint32_u *)&local_288[40] = 0xffffffff;
    *(uint32_u *)&local_288[44] = 0xffffffff;
    v22 = 0x7f7fffff;
    v23 = 3.4028235e38f;
L_b23:
    v41 = sub_1451c15c0(local_1f8);
    v42 = (void *)a8;
    if (((v42 != NULL) & (uint8_t)v41) == 0) {
        return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
    }
    v43 = *(uint32_u *)*(uint64_u *)&local_288[48];
    v44 = (uint64_t)v43 & 0xffff;
    if (v44 == 0xffff) {
        return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
    }
    if ((uint32_t)v44 > 4799) {
        return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
    }
    v45 = *(ptr_u *)&g_14a9e88c0;
    v46 = *(ptr_u *)(v45 + (v44 << 3) + 3120);
    if (v46 == NULL) {
        return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
    }
    v47 = v46->f0x8_16;
    v48 = v43 >> 16;
    v49 = v47 != 0;
    v50 = v46->f0x48_16 != 0;
    if (v48 >= v47 || (v49 | v50) == 0) {
        return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
    }
    v51 = (void *)v46->f0x0_64;
    if (v51 == NULL) {
        return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
    }
    local_198 = 0;
    local_1a8 = v_shuffle32x4((uint128_t)v22, (uint128_t)v22, 0, 0, 0, 0);
    v52 = v51 + (uint64_t)v48 * 52;
    sub_144e2ce30(local_1f8, local_188, &local_198, &local_1a8);
    if (!(0.5f > *(float_u *)local_188 / *(float_u *)&local_1f8[64])) {
        v53 = *(uint32_u *)&local_288[40] & 0xffff;
        if (v53 == 0xffff || v53 > 4799) {
            return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
        }
        v54 = *(ptr_u *)(v45 + ((uint64_t)v53 << 3) + 3120);
        if (v54 == NULL) {
            return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
        }
        v55 = v54->f0x8_16;
        if (((v54->f0x48_16 != 0) | (v55 != 0)) != 1) {
            return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
        }
        v56 = *(uint32_u *)&local_288[40] >> 16;
        if (v56 >= v55) {
            return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
        }
        v57 = (void *)v54->f0x0_64;
        if (v57 == NULL) {
            return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
        }
        v58 = v57 + (uint64_t)v56 * 52;
    } else {
        v59 = *(uint32_u *)&local_288[44] & 0xffff;
        if (v59 == 0xffff || v59 > 4799) {
            return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
        }
        v60 = *(ptr_u *)(v45 + ((uint64_t)v59 << 3) + 3120);
        if (v60 == NULL) {
            return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
        }
        v61 = v60->f0x8_16;
        if (((v60->f0x48_16 != 0) | (v61 != 0)) != 1) {
            return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
        }
        v62 = *(uint32_u *)&local_288[44] >> 16;
        if (v62 >= v61) {
            return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
        }
        v63 = (void *)v60->f0x0_64;
        if (v63 == NULL) {
            return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
        }
        v58 = v52;
        v52 = v63 + (uint64_t)v62 * 52;
    }
    v64 = (struct s_140a94eb0_37 *)sub_144eb5520(v45, v52, v58);
    if (v64 == NULL) {
        return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
    }
    v65 = v64->f0x8_f32;
    if (v65 > 0.0f) {
        v66 = v65 + 0.2f;
        v67 = (void *)a9;
        if (v67 != NULL) {
            *(float_u *)v67 = v66;
        }
        *(float_u *)v42 = v23 / (v66 * 0.5f);
    }
    return (*(uint32_u *)a6 != 0x7fffffff) & (*(uint32_u *)a5 != 0x7fffffff);
}
