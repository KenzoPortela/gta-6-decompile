#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140f1cd40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/audio/audio_140219d90.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/system/system_141f75090.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_1450e55f0.h"
#include "americas/src/sub_story/game/script/script_1451d3f00.h"
#include "americas/src/sub_story/game/system/system_14555dcb0.h"

void sub_140f1cd40(struct s_140f1cd40_0 *a1)
{
    uint32_t v1, v10, v16, v18;
    uint64_t v2, v26;
    void *v3, *v15, *v21;
    uint128_t v4, v5, v6, v11, v12, v13;
    struct s_140f1d220_0 *v7;
    struct s_140f1cd40_32 *v8;
    bool v9;
    struct s_140f1cd40_33 *v14;
    uint8_t v17, v19, v20, v22, v23, v25;
    struct s_140f1cd40_34 *v24;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[48];

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    local_c8 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_c8, &local_d8);
    v3 = (void *)a1 + 4192;
    v4 = v_fsub32x4(local_d8, *(uint128_u *)v3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (1.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
        if ((uint32_t)sub_144dc06d0(a1->f0x1070_32, v1) <= 5000) {
            return;
        }
    }
    *(uint128_t *)v3 = local_d8;
    a1->f0x1070_32 = v1;
    sub_1450e5730(local_a8);
    v7 = *(ptr_u *)&g_14ab5cdf8;
    *(uint64_u *)&local_a8[16] = v2;
    *(uint8_t *)&local_a8[45] = 1;
    *(uint8_t *)&local_a8[47] = 1;
    v8 = (struct s_140f1cd40_32 *)sub_140f1d220(v7, local_a8);
    v9 = v8 == NULL;
    if (v9) {
        a1->f0x1050_32 = 0;
        v10 = 0xfffcffff;
    } else {
        local_b8 = local_d8;
        ((void (*)(FD_ANYARGS))sub_140f1cf80)(v8, &local_b8,   &v11);
        v12 = exp2f(as_f32((uint32_t)v11) * 0.1660964f);
        v13 = (uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v11) + 99.0f);
        a1->f0x1050_32 = v13 & v12;
        v14 = (struct s_140f1cd40_33 *)VCALL(v8, 6)(v8, v13, 0.0);
        if (v14 == NULL) {
            v10 = 0xfffcffff;
        } else {
            v10 = v14->f0xaf4_32;
        }
    }
    if ((uint8_t)sub_144d9d7a0((uint16_t)v10, v10 >> 16) != 0) {
        v15 = (void *)(v2 + 160);
        v16 = *(uint32_u *)v15;
        v17 = (a1->f0x1074_8 & 0xfe) | ((uint16_t)v16 == (uint16_t)v10);
        a1->f0x1074_8 = v17;
        v18 = v10 ^ *(uint32_u *)v15;
        v19 = v17;
        v20 = ((v18 < 0x40000) & ((uint16_t)v18 == 0)) << 1;
        v21 = (void *)a1 + 4212;
    } else {
        v22 = a1->f0x1074_8 & 0xfe;
        a1->f0x1074_8 = v22;
        v19 = v22;
        v20 = 0;
        v21 = (void *)a1 + 4212;
    }
    v23 = (v19 & 0xfd) | v20;
    *(uint8_t *)v21 = v23;
    v24 = (struct s_140f1cd40_34 *)sub_144dd7540(*(uint32_u *)(v2 + 156));
    if (v24 == NULL) {
        v25 = 0;
        *(uint8_t *)v21 = (v23 & 0xfb) | v25;
        return;
    }
    if ((v24->f0x10_8 & 0x20) == 0) {
        v26 = 0;
    } else {
        v26 = v24->f0x898_64;
    }
    if (v9 || v26 == 0) {
        v25 = 0;
        *(uint8_t *)v21 = (v23 & 0xfb) | v25;
        return;
    }
    if (v8->f0x388_32 == 2) {
        v25 = (v8->f0x3e8_64 == v26) << 2;
        *(uint8_t *)v21 = (v23 & 0xfb) | v25;
        return;
    }
    v25 = 0;
    *(uint8_t *)v21 = (v23 & 0xfb) | v25;
    return;
}

void sub_140f1cf80(struct s_140f1cf80_0 *a1, void *a2)
{
    uint128_t v1, v2, v3;
    float v4, v5;
    uint128_t local_28;

    VCALL(a1, 8)(a1, &local_28);
    v1 = v_fsub32x4(*(uint128_t *)a2, local_28);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    sub_140f1d010(a1, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32));
    return;
}

float sub_140f1d010(struct s_140f1d010_0 *a1, uint128_t a2)
{
    uint32_t v1, v2, v5, v15, v17, v19;
    bool v3, v16, v21, v25;
    struct s_140f1d010_32 *v4;
    uint128_t v6, v8, v12;
    float v7, v9, v10, v13;
    struct s_140f1d010_33 *v11;
    uint64_t v14;
    int64_t v18, v20, v22, v23, v24;
    uint8_t local_68[9];

    v1 = a1->f0x320_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x320_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_140f1d010_32 *)sub_144da31b0((void *)a1 + 824);
            if (v4 == NULL) {
                v5 = 0xc2c80000;
            } else {
                __unknown("unlifted vcvtph2ps",   v4->f0x6c_16,   &v6);
                if (as_f32((uint32_t)v6) > 0.0f) {
                    v7 = as_f32((uint32_t)v6);
                } else {
                    v7 = 1.0f;
                }
                *(uint64_u *)local_68 = 0x140e80000;
                *(uint8_t *)&local_68[8] = 0;
                v8 = sub_144db0410(insert128(a2, as_u32(as_f32((uint32_t)a2) / v7), 0, 32), local_68);
                v9 = a1->f0x3cc_f32;
                v10 = as_f32((as_u32(v9) & 0x7fffff) | 0x3f800000);
                v11 = *(ptr_u *)&g_1475a0c60;
                v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9 + -1e-5f), insert128(__clobbered_xmm2, as_u32(f32_fma(v10, f32_fma(v10, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v9) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
                v13 = as_f32((uint32_t)v12) + as_f32((uint32_t)v8);
                if (v11 == NULL) {
                    v5 = as_u32(v13);
                } else {
                    v5 = as_u32(v13 + *(float_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)(int16_t)v11->f0x10a_16 * 112));
                }
            }
            sub_140323580((void *)a1 + 800);
            return as_f32(v5);
        }
        v14 = v1;
        v15 = atomic_cas32((uint64_t)&a1->f0x320_32, v1, v1 + 256);
        v16 = v1 == v15;
        if (v1 != v15) {
            v1 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)a1->f0x328_64 >> 7) & 0xffffff;
        if (v17 != 0) {
            v18 = a1->f0x328_64;
            v19 = v17;
            for (;;) {
                if (v18 < 4294967296) {
                    pause();
                    v18 = a1->f0x328_64;
                } else {
                    v20 = atomic_cas64((uint64_t)&a1->f0x328_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                    v21 = v18 == v20;
                    v22 = v21 ? v18 : v20;
                    if (v18 == v22) goto L_b17;
                    v18 = v22;
                }
                if (v19 == 1) break;
                v19 = v19 - 1;
            }
        }
        v23 = a1->f0x328_64;
        do {
            *(uint64_u *)local_68 = v23;
            for (; v23 <= 4294967295; v23 = *(uint64_u *)local_68) {
                if ((uint8_t)sub_140006180((void *)a1 + 808, 1, local_68) != 0) goto L_b17;
            }
            v24 = atomic_cas64((uint64_t)&a1->f0x328_64, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
            v25 = v23 == v24;
            v23 = v25 ? v23 : v24;
        } while (*(uint64_u *)local_68 != (uint64_t)v23);
    L_b17:
        v1 = v14;
    }
}

void *sub_140f1d220(struct s_140f1d220_0 *a1, struct s_140f1d220_1 *a2)
{
    void *v1, *v23, *v27, *v30, *v58, *v62, *v65;
    uint32_t v2, v4, v6, v8, v10, v17, v18, v19, v20, v21, v22, v25, v26, v29, v31, v32, v33, v34, v42,
        v44, v45, v47, v48, v49, v50, v52, v53, v54, v55, v56, v57, v60, v61, v64, v66, v67, v68, v69,
        v72, v74, v76;
    uint64_t v3, v35, v39, v70, v71;
    bool v5, v7, v12, v16, v40, v51, v73, v78, v82;
    int64_t v9, v11, v13, v14, v15, v75, v77, v79, v80, v81;
    uint128_t v24, v28, v59, v63;
    uint8_t v36, v37, v41;
    float v38, v43, v46;
    uint8_t local_79;
    uint8_t local_78[17];
    uint32_t local_5c;

    local_79 = 0;
    v1 = (void *)sub_1451d3f00(a2, &local_79);
    if (v1 != NULL) {
        return v1;
    }
    if (local_79 != 0) {
        return NULL;
    }
    sub_14555dcb0(a2);
    if (a2->f0x30_8 == 1) {
        if ((uint8_t)sub_144d9d7a0(a2->f0x50_16, a2->f0x52_16) != 0) {
            v2 = a1->f0x8c0_32;
            for (;;) {
            continue_b5:
                v3 = v2;
                if ((v2 & 0x1ff0000) == 0) {
                    v4 = atomic_cas32((uint64_t)&a1->f0x8c0_32, v2, v2 + 1);
                    v5 = v2 == v4;
                    if (v2 == v4) break;
                    v2 = v5 ? v3 : (uint64_t)v4;
                } else {
                    v6 = atomic_cas32((uint64_t)&a1->f0x8c0_32, v2, v2 + 256);
                    v7 = v2 == v6;
                    if (v2 != v6) {
                        v2 = v7 ? v3 : (uint64_t)v6;
                        continue;
                    }
                    v8 = ((uint32_t)a1->f0x8c8_64 >> 7) & 0xffffff;
                    v9 = a1->f0x8c8_64;
                    v10 = v8;
                    while (v10 != 0) {
                        if (v9 < 4294967296) {
                            pause();
                            v9 = a1->f0x8c8_64;
                        } else {
                            v11 = atomic_cas64((uint64_t)&a1->f0x8c8_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                            v12 = v9 == v11;
                            v13 = v12 ? v9 : v11;
                            if (v9 == v13) {
                                v2 = v3;
                                goto continue_b5;
                            }
                            v9 = v13;
                        }
                        v10 = v10 - 1;
                    }
                    v14 = a1->f0x8c8_64;
                    do {
                        *(uint64_u *)local_78 = v14;
                        for (; v14 <= 4294967295; v14 = *(uint64_u *)local_78) {
                            if ((uint8_t)sub_140006180((void *)a1 + 2248, 1, local_78) != 0) {
                                v2 = v3;
                                goto continue_b5;
                            }
                        }
                        v15 = atomic_cas64((uint64_t)&a1->f0x8c8_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                        v16 = v14 == v15;
                        v14 = v16 ? v14 : v15;
                    } while (*(uint64_u *)local_78 != (uint64_t)v14);
                    v2 = v3;
                }
            }
            v17 = a1->f0x8b0_32;
            if (v17 == 0) {
                sub_140323580((void *)a1 + 2240);
            } else {
                v18 = a2->f0x50_32;
                v19 = v17 - 1;
                v20 = ((v18 >> 16) ^ v18) * 0x85ebca6b;
                v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
                v22 = (v21 >> 16) ^ v21;
                v23 = (void *)a1->f0x8b8_64;
                v24 = (uint8_t)v22 & 0x7f;
                v25 = v22 >> 7;
                for (;;) {
                    v26 = v25 & v19;
                    v27 = v23 + (uint64_t)v26 * 272;
                    v28 = *(uint128_t *)v27;
                    v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v29 != 0) {
                        v30 = v27 + 16;
                        v31 = (uint16_t)v29;
                        do {
                            v32 = ctz32(v31);
                            if (*(uint32_u *)(v30 + (v32 << 4)) != v18) goto continue_140f1d3e8;
                            v33 = (v26 << 4) | v32;
                            if (v33 == -1) {
                                sub_140323580((void *)a1 + 2240);
                                goto L_b32;
                            }
                            v1 = *(ptr_u *)(v23 + (uint64_t)(v33 >> 4) * 272 + ((v32 & 0xf) << 4) + 24);
                            sub_140323580((void *)a1 + 2240);
                            return v1;
                        continue_140f1d3e8:
                            v34 = (v31 - 1) & v31;
                            v31 = v34;
                        } while (v31 != 0);
                    }
                    if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
                    v25 = v26 + 1;
                }
                sub_140323580((void *)a1 + 2240);
            }
        }
    }
L_b32:
    if (a1->f0x840_32 == 0) {
        return NULL;
    }
    v35 = 0;
    v36 = 0;
    v37 = 0;
    v38 = 0.0f;
    v1 = NULL;
    do {
        ((void (*)(FD_ANYARGS))sub_14245f290)(*(uint64_u *)((void *)a1 + (v35 << 3) + 64), local_78, a2,   &v39);
        if (a2->f0x2f_8 == 1) {
            v40 = (v36 & 1) == 0;
            if (!v40 && *(uint8_t *)&local_78[13] != 1) goto continue_b46;
            v41 = *(uint8_t *)&local_78[12];
            v39 = (v39 & 0xffffffffffffff00) | v41;
            if ((v37 & 1) == 0) {
                if (v41 != 0) {
                    v42 = *(uint32_u *)&local_78[8];
                    v36 = *(uint8_t *)&local_78[13];
                    v37 = v39;
                    v38 = as_f32(v42);
                    v1 = *(ptr_u *)local_78;
                    goto continue_b46;
                }
            } else if (v41 == 0) goto continue_b46;
            if (v40) {
                v43 = *(float_u *)&local_78[8];
                if (*(uint8_t *)&local_78[13] != 0) {
                    v44 = as_u32(v43);
                    v36 = *(uint8_t *)&local_78[13];
                    v37 = v39;
                    v38 = as_f32(v44);
                    v1 = *(ptr_u *)local_78;
                    goto continue_b46;
                }
                if (!(v43 > v38)) goto continue_b46;
                v45 = as_u32(v43);
                v36 = *(uint8_t *)&local_78[13];
                v37 = v39;
                v38 = as_f32(v45);
                v1 = *(ptr_u *)local_78;
                goto continue_b46;
            }
        }
        v46 = *(float_u *)&local_78[8];
        if (!(v46 > v38)) goto continue_b46;
        v47 = (v39 & 0xffffffffffffff00) | *(uint8_t *)&local_78[12];
        v48 = as_u32(v46);
        v36 = *(uint8_t *)&local_78[13];
        v37 = v47;
        v38 = as_f32(v48);
        v1 = *(ptr_u *)local_78;
    continue_b46:
        v35 = v35 + 1;
    } while (v35 < a1->f0x840_32);
    if (v1 == NULL) {
        return NULL;
    }
    if ((uint8_t)sub_144d9d7a0(a2->f0x50_16, a2->f0x52_16) == 0) {
        return v1;
    }
    v49 = a1->f0x8c0_32;
    for (;;) {
    continue_b53:
        if ((v49 & 0x10000ff) == 0) {
            v50 = atomic_cas32((uint64_t)&a1->f0x8c0_32, v49, v49 | 0x1000000);
            v51 = v49 == v50;
            if (v49 != v50) {
                v49 = v51 ? (uint64_t)v49 : (uint64_t)v50;
                continue;
            }
            v52 = a2->f0x50_32;
            v53 = a1->f0x8b0_32;
            if (v53 != 0) {
                v54 = v53 - 1;
                v55 = ((v52 >> 16) ^ v52) * 0x85ebca6b;
                v56 = ((v55 >> 13) ^ v55) * 0xc2b2ae35;
                v57 = (v56 >> 16) ^ v56;
                v58 = (void *)a1->f0x8b8_64;
                v59 = (uint8_t)v57 & 0x7f;
                v60 = v57 >> 7;
                for (;;) {
                    v61 = v60 & v54;
                    v62 = v58 + (uint64_t)v61 * 272;
                    v63 = *(uint128_t *)v62;
                    v64 = movemask8x16(v_eq8x16(v63, v_shuffle8x16(v59, v59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v64 != 0) {
                        v65 = v62 + 16;
                        v66 = (uint16_t)v64;
                        do {
                            v67 = ctz32(v66);
                            if (*(uint32_u *)(v65 + (v67 << 4)) == v52) {
                                if ((v67 | (v61 << 4)) == -1) goto break_b79;
                                sub_140465670((void *)a1 + 2240);
                                return v1;
                            }
                            v68 = (v66 - 1) & v66;
                            v66 = v68;
                        } while (v66 != 0);
                    }
                    if (movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0)) != 0) break;
                    v60 = v61 + 1;
                }
            }
        break_b79:
            local_5c = v52;
            sub_141f75090((void *)a1 + 2224, local_78, &local_5c);
            if (*(uint8_t *)&local_78[16] != 1) {
                sub_140465670((void *)a1 + 2240);
                return v1;
            }
            v69 = *(uint32_u *)&local_78[12];
            v70 = ((v69 & 0xf) << 4) + ((uint64_t)(v69 >> 4) * 272 + *(uint64_u *)local_78);
            *(uint32_u *)(v70 + 16) = v52;
            *(ptr_u *)(v70 + 24) = v1;
            sub_140465670((void *)a1 + 2240);
            return v1;
        }
        v71 = v49;
        v72 = atomic_cas32((uint64_t)&a1->f0x8c0_32, v49, v49 + 0x10000);
        v73 = v49 == v72;
        if (v49 != v72) {
            v49 = v73 ? v71 : (uint64_t)v72;
            continue;
        }
        v74 = ((uint32_t)a1->f0x8d0_64 >> 7) & 0xffffff;
        v75 = a1->f0x8d0_64;
        v76 = v74;
        while (v76 != 0) {
            if (v75 < 4294967296) {
                pause();
                v75 = a1->f0x8d0_64;
            } else {
                v77 = atomic_cas64((uint64_t)&a1->f0x8d0_64, (uint64_t)v75, (uint64_t)(v75 + -4294967296));
                v78 = v75 == v77;
                v79 = v78 ? v75 : v77;
                if (v75 == v79) {
                    v49 = v71;
                    goto continue_b53;
                }
                v75 = v79;
            }
            v76 = v76 - 1;
        }
        v80 = a1->f0x8d0_64;
        do {
            *(uint64_u *)local_78 = v80;
            for (; v80 <= 4294967295; v80 = *(uint64_u *)local_78) {
                if ((uint8_t)sub_140006180((void *)a1 + 2256, 1, local_78) != 0) {
                    v49 = v71;
                    goto continue_b53;
                }
            }
            v81 = atomic_cas64((uint64_t)&a1->f0x8d0_64, (uint64_t)v80, (uint64_t)(v80 + -4294967296));
            v82 = v80 == v81;
            v80 = v82 ? v80 : v81;
        } while (*(uint64_u *)local_78 != (uint64_t)v80);
        v49 = v71;
    }
}
