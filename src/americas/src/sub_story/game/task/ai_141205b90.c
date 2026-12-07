#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141205b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/physics/physics_1402c0eb0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/control/control_140d03110.h"
#include "americas/src/sub_story/game/frontend/frontend_14104c7b0.h"
#include "americas/src/sub_story/game/audio/audio_141158da0.h"
#include "americas/src/sub_story/game/frontend/frontend_141206850.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_145016fe0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/animation/animation_145742a00.h"
#include "americas/src/sub_story/game/animation/animation_145742ac0.h"

void sub_141205b90(struct s_141205b90_0 *a1)
{
    int32_t v1;
    void *v2, *v9, *v11, *v13;
    struct s_141205b90_32 *v3;
    uint32_t v4, v6;
    uint64_t v5, v7, v8, v15;
    v256_t v10, v12;
    struct s_1450cb0e0_0 *v14;

    v1 = a1->f0x1cd4_32 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = (void *)a1 + 7392;
    v3 = (void *)a1 + (uint64_t)(uint32_t)v1 * 112 + 7392;
    v4 = 8;
    v5 = (uint32_t)v1;
    for (;;) {
        if (__builtin_expect(!!(sub_140d032c0(a1, v3->f0x48_32) != 0 || v4 != 0), 0)) {
            v6 = v4 == 0 ? 0 : v4 - 1;
            if ((uint8_t)sub_141205d60(a1, v3) != 0) {
                v7 = a1->f0x1cd4_32 - 1;
                if (__builtin_expect(!!(v5 == v7), 1)) {
                    v8 = v5;
                } else {
                    v9 = v2 + v7 * 112;
                    v10 = *(v256_u *)v9;
                    *(v256_u *)((void *)v3 + 16) = *(v256_u *)(v9 + 16);
                    *(v256_u *)v3 = v10;
                    sub_14546b690((void *)v3 + 48, *(uint64_u *)(v9 + 48));
                    v3->f0x38_64 = *(uint64_u *)(v9 + 56);
                    v3->f0x40_32 = *(uint32_u *)(v9 + 64);
                    v3->f0x64_16 = *(uint16_u *)(v9 + 100);
                    *(v256_u *)&v3->f0x44_8 = *(v256_u *)(v9 + 68);
                    v8 = a1->f0x1cd4_32 - 1;
                    v7 = v8;
                }
            } else {
                if (v3->f0x44_8 != 5 && v3->f0x64_8 != 1) goto L_b4;
                sub_140d032e0(a1, v3);
                v7 = a1->f0x1cd4_32 - 1;
                if (v5 != v7) {
                    v11 = v2 + v7 * 112;
                    v12 = *(v256_u *)v11;
                    *(v256_u *)((void *)v3 + 16) = *(v256_u *)(v11 + 16);
                    *(v256_u *)v3 = v12;
                    sub_14546b690((void *)v3 + 48, *(uint64_u *)(v11 + 48));
                    v3->f0x38_64 = *(uint64_u *)(v11 + 56);
                    v3->f0x40_32 = *(uint32_u *)(v11 + 64);
                    v3->f0x64_16 = *(uint16_u *)(v11 + 100);
                    *(v256_u *)&v3->f0x44_8 = *(v256_u *)(v11 + 68);
                    v8 = a1->f0x1cd4_32 - 1;
                    v7 = v8;
                } else {
                    v8 = v5;
                }
            }
            a1->f0x1cd4_32 = v7;
            v13 = v2 + v8 * 112 + 48;
            v14 = *(ptr_u *)v13;
            if (__builtin_expect(!!(v14 != NULL), 0)) {
                sub_1450cb0e0(v14, v13);
                *(uint64_u *)v13 = 0;
            } else {
                *(uint64_u *)v13 = 0;
            }
        } else {
            v6 = 0;
        }
    L_b4:
        v15 = v5 - 1;
        v3 = (void *)v3 - 112;
        if (v5 < 1) break;
        v4 = v6;
        v5 = v15;
    }
    return;
}

int8_t sub_141205d60(struct s_141205d60_0 *a1, struct s_141205d60_1 *a2)
{
    struct s_140d03310_2 *v1;
    uint64_t v2;
    uint8_t v3;
    uint128_t v4, v5, v6;
    float v7, v8;
    uint32_t v9;
    v256_t v10;
    void *v11, *v13;
    struct s_1450caf90_0 *v12;
    uint16_t v14;
    uint128_t local_38;

    if (__builtin_expect(!!(a2->f0x44_8 == 0), 0)) {
        a2->f0x44_8 = ((uint8_t)((a2->f0x40_32 >> 9) & 1) << 1) + 1;
    }
    v1 = (struct s_140d03310_2 *)sub_140d034b0(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    do {
        v2 = sub_140d03310(a1, a2, v1);
        if (a2->f0x44_8 == 5) {
            return 0;
        }
        v3 = a2->f0x64_8;
    } while ((((uint8_t)v2 ^ 1) | v3) != 1);
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return 0;
    }
    sub_141205ef0(a1, a2);
    if ((a2->f0x3c_8 & 1) == 0) {
        return 0;
    }
    if (a1->f0x7c4_32 != a1->f0x7c0_32) {
        sub_14104de60(a1, &local_38, 0);
        v4 = v_fsub32x4(local_38, *(uint128_u *)a2);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        a2->f0x4c_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
        sub_140d032e0(a1, a2);
        v9 = a1->f0x7c4_32;
        a1->f0x7c4_32 = v9 + 1;
        v10 = *(v256_u *)a2;
        v11 = (void *)a1 + (uint64_t)v9 * 112;
        *(v256_u *)(v11 + 2016) = *(v256_u *)((void *)a2 + 16);
        *(v256_u *)(v11 + 2000) = v10;
        v12 = (struct s_1450caf90_0 *)a2->f0x30_64;
        v13 = v11 + 2048;
        *(ptr_u *)v13 = v12;
        if (__builtin_expect(!!(v12 != NULL), 0)) {
            sub_1450caf90(v12, v13);
        }
        *(uint64_u *)(v11 + 2056) = a2->f0x38_64;
        *(uint32_u *)(v11 + 2064) = a2->f0x40_32;
        v14 = a2->f0x64_16;
        *(uint16_u *)(v11 + 2100) = v14;
        *(v256_u *)(v11 + 2068) = *(v256_u *)&a2->f0x44_8;
        a1->f0x79c0_8 = a1->f0x79c0_8 | 3;
        a1->f0x7a52_8 = 1;
        return 1;
    }
    return 0;
}

void sub_141205ef0(struct s_141205ef0_0 *a1, struct s_141205ef0_1 *a2)
{
    uint64_t v1, v5, v34, v40, v64, v67, v77;
    uint32_t v2, v4, v8, v19, v20, v22, v23, v24, v25, v27, v28, v31, v32, v33, v35, v36, v37, v39, v43,
        v47, v49, v51, v52, v53, v54, v55, v57, v58, v61, v62, v63, v65, v66, v71, v76, v81, v86, v88,
        v89, v91, v98, v99;
    uint8_t v3, v9, v10, v16, v44, v45, v72, v73, v82, v83;
    struct s_141205ef0_32 *v6;
    uint16_t v7, v42, v70, v80;
    void *v11, *v12, *v21, *v29, *v46, *v48, *v50, *v59, *v74, *v84, *v92, *v93, *v95;
    uint128_t v13, v14, v15, v26, v30, v56, v60, v75, v85;
    bool v17;
    struct s_141205ef0_33 *v18;
    struct s_141205ef0_34 *v38;
    struct s_141205ef0_35 *v41;
    float v68, v78, v90;
    struct s_141205ef0_36 *v69;
    struct s_141205ef0_37 *v79;
    struct s_141205ef0_39 *v87;
    int32_t v94;
    struct s_141205ef0_38 *v96;
    int64_t v97;
    uint128_t local_1b8;
    uint8_t local_188[16];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[25];
    uint8_t local_118[104];
    uint8_t local_a8[104];

    sub_140d04290(a2, &local_168);
    sub_140d042c0(a2, &local_178);
    sub_141206850(a2, local_188);
    v1 = sub_14104de00(a1);
    v2 = a2->f0x3c_32;
    v3 = 1;
    if ((v2 & 0xc08000) == 0 && (~(uint8_t)v1 & ((v2 & 0x80c00) != 0)) == 0) {
        v3 = (a2->f0x41_8 & 2) >> 1;
    }
    sub_14014cfe0(local_118);
    *(uint128_t *)local_118 = *(uint128_t *)local_188;
    *(uint32_u *)&local_118[16] = 0x41f00000;
    *(uint32_u *)&local_118[52] = 4095;
    *(uint32_u *)&local_118[100] = 0x40000000;
    sub_1403fc0d0(local_118, 0);
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14014cec0)(local_118, 0)   != 0) {
        v4 = *(uint32_u *)&local_118[56];
        v5 = (uint64_t)v4 & 0xffff;
        if (v5 != 0xffff && (uint32_t)v5 <= 4799) {
            v6 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v5 << 3) + 3120);
            if (v6 != NULL) {
                v7 = v6->f0x8_16;
                v8 = v4 >> 16;
                v9 = v7 != 0;
                v10 = v6->f0x48_16 != 0;
                if (__builtin_expect(!!(v8 < v7), 0)) {
                    if ((v9 | v10) != 0) {
                        v11 = (void *)v6->f0x0_64;
                        if (v11 != NULL) {
                            v12 = v11 + (uint64_t)v8 * 52;
                            if (*(uint8_t *)(v12 + 43) == 11 || (*(uint8_t *)(v12 + 16) & 4) != 0) {
                                v13 = v_fsub32x4(*(uint128_u *)v12, *(uint128_u *)local_188);
                                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                                if (100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) {
                                    return;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    sub_14014cfe0(local_118);
    *(uint128_t *)local_118 = local_168;
    *(uint32_u *)&local_118[16] = 0x41f00000;
    *(uint32_u *)&local_118[52] = 2047;
    *(uint32_u *)&local_118[100] = 0x40000000;
    sub_1403fc0d0(local_118, 0);
    v16 = (uint8_t)((int32_t (*)(FD_ANYARGS))sub_14014cec0)(local_118, 0);
    v17 = v16 == 0;
    if (!v17) {
        v18 = (struct s_141205ef0_33 *)sub_14104e020(a1->f0x70e0_32);
        if (v18 != NULL) {
            v19 = v18->f0x0_32;
            if (v19 != 0) {
                v20 = *(uint32_u *)&local_118[56];
                if ((uint16_t)v20 != 0xffff) {
                    v21 = (void *)v18->f0x8_64;
                    v22 = v19 - 1;
                    v23 = ((v20 >> 16) ^ v20) * 0x85ebca6b;
                    v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
                    v25 = (v24 >> 16) ^ v24;
                    v26 = (uint8_t)v25 & 0x7f;
                    v27 = v25 >> 7;
                    for (;;) {
                        v28 = v27 & v22;
                        v29 = v21 + (uint64_t)v28 * 144;
                        v30 = *(uint128_t *)v29;
                        v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v31 != 0) {
                            v32 = (uint16_t)v31;
                            do {
                                v33 = ctz32(v32);
                                v34 = (uint64_t)v29 + ((uint64_t)v33 << 3) + 16;
                                if (*(uint16_u *)v34 == 0xffff || *(uint32_u *)v34 != v20) goto continue_141206553;
                                v35 = (v28 << 4) | v33;
                                if (v35 == -1) goto break_b23;
                                a2->f0x50_32 = *(uint32_u *)(v21 + (uint64_t)(v35 >> 4) * 144 + ((uint64_t)(v33 & 0xf) << 3) + 20);
                                goto break_b23;
                            continue_141206553:
                                v36 = (v32 - 1) & v32;
                                v32 = v36;
                            } while (v32 != 0);
                        }
                        if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
                        v27 = v28 + 1;
                    }
                }
            }
        }
    }
break_b23:
    v37 = a2->f0x3c_32;
    if (__builtin_expect(!!(!((v37 >> 16) & 1)), 1)) {
        if ((v3 | v16) != 1) {
            return;
        }
        if (v17) {
            if (v3 != 0) goto L_b88;
        } else {
            v38 = (struct s_141205ef0_34 *)sub_141158ed0(a1->f0x70e0_32);
            if (__builtin_expect(!!(!((v37 >> 21) & 1) && v38 != NULL), 1)) {
                v39 = *(uint32_u *)&local_118[56];
                v40 = (uint64_t)v39 & 0xffff;
                if (v40 != 0xffff && (uint32_t)v40 <= 4799) {
                    v41 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v40 << 3) + 3120);
                    if (v41 != NULL) {
                        v42 = v41->f0x8_16;
                        v43 = v39 >> 16;
                        v44 = v42 != 0;
                        v45 = v41->f0x48_16 != 0;
                        if (v43 < v42) {
                            if ((v44 | v45) != 0) {
                                v46 = (void *)v41->f0x0_64;
                                if (v46 != NULL && v38->f0x4_32 != 0) {
                                    v48 = v46 + (uint64_t)v43 * 52;
                                    v47 = v38->f0x0_32;
                                    v49 = *(uint32_u *)(v48 + 28);
                                    if (__builtin_expect(!!(v47 == 0), 0)) {
                                        v50 = (void *)v38->f0x8_64;
                                    } else {
                                        v51 = *(uint32_u *)(v48 + 24);
                                        v50 = (void *)v38->f0x8_64;
                                        if ((uint16_t)v51 != 0xffff) {
                                            v52 = ((v51 >> 16) ^ v51) * 0x85ebca6b;
                                            v53 = ((v52 >> 13) ^ v52) * 0xc2b2ae35;
                                            v54 = (v53 >> 16) ^ v53;
                                            v55 = v47 - 1;
                                            v56 = (uint8_t)v54 & 0x7f;
                                            v57 = v54 >> 7;
                                            for (;;) {
                                                v58 = v57 & v55;
                                                v59 = v50 + (uint64_t)v58 * 80;
                                                v60 = *(uint128_t *)v59;
                                                v61 = movemask8x16(v_eq8x16(v60, v_shuffle8x16(v56, v56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v61 != 0) {
                                                    v62 = (uint16_t)v61;
                                                    do {
                                                        v63 = ctz32(v62);
                                                        v64 = (uint64_t)v59 + ((uint64_t)v63 << 2) + 16;
                                                        if (*(uint16_u *)v64 != 0xffff && *(uint32_u *)v64 == v51) {
                                                            if (((v58 << 4) | v63) == -1) goto break_b37;
                                                            goto L_b45;
                                                        }
                                                        v65 = (v62 - 1) & v62;
                                                        v62 = v65;
                                                    } while (v62 != 0);
                                                }
                                                if (movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0)) != 0) break;
                                                v57 = v58 + 1;
                                            }
                                        }
                                    }
                                break_b37:
                                    if ((uint32_t)sub_145742a00(v47, v50, v49) == -1) {
                                        return;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_b45:
            if (v3 != 0) goto L_b88;
            v66 = *(uint32_u *)&local_118[56];
            v67 = (uint64_t)v66 & 0xffff;
            if (v67 == 0xffff || (uint32_t)v67 > 4799) {
                v68 = 0.0f;
            } else {
                v69 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v67 << 3) + 3120);
                if (v69 == NULL) {
                    v68 = 0.0f;
                } else {
                    v70 = v69->f0x8_16;
                    v71 = v66 >> 16;
                    v72 = v70 != 0;
                    v73 = v69->f0x48_16 != 0;
                    if (v71 >= v70) {
                        v68 = 0.0f;
                    } else if ((v72 | v73) == 0) {
                        v68 = 0.0f;
                    } else {
                        v74 = (void *)v69->f0x0_64;
                        if (v74 == NULL || (uint8_t)(*(uint8_t *)(v74 + (uint64_t)v71 * 52 + 43) - 9) > 1) {
                            v68 = 0.0f;
                        } else {
                            v68 = 2.0f;
                        }
                    }
                }
            }
            if (*(float_u *)&local_118[96] > v68) {
                sub_1402c1010(local_a8);
                v75 = local_168;
                *(uint8_t *)&local_a8[24] = *(uint8_t *)&local_a8[24] | 8;
                *(uint128_t *)local_a8 = v75;
                if ((uint8_t)sub_1402c1040(local_a8) == 0) {
                    return;
                }
            }
        }
        sub_14014cfe0(local_a8);
        *(uint128_t *)local_a8 = local_178;
        *(uint32_u *)&local_a8[16] = 0x41f00000;
        *(uint32_u *)&local_a8[52] = 2047;
        *(uint32_u *)&local_a8[100] = 0x40000000;
        sub_1403fc0d0(local_a8, 0);
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14014cec0)(local_a8, 0)   == 0) {
            return;
        }
        v76 = *(uint32_u *)&local_a8[56];
        v77 = (uint64_t)v76 & 0xffff;
        if (v77 == 0xffff || (uint32_t)v77 > 4799) {
            v78 = 0.0f;
        } else {
            v79 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v77 << 3) + 3120);
            if (v79 == NULL) {
                v78 = 0.0f;
            } else {
                v80 = v79->f0x8_16;
                v81 = v76 >> 16;
                v82 = v80 != 0;
                v83 = v79->f0x48_16 != 0;
                if (v81 >= v80) {
                    v78 = 0.0f;
                } else if ((v82 | v83) == 0) {
                    v78 = 0.0f;
                } else {
                    v84 = (void *)v79->f0x0_64;
                    if (v84 == NULL || (uint8_t)(*(uint8_t *)(v84 + (uint64_t)v81 * 52 + 43) - 9) > 1) {
                        v78 = 0.0f;
                    } else {
                        v78 = 2.0f;
                    }
                }
            }
        }
        if (!(*(float_u *)&local_a8[96] > v78)) goto L_b67;
        sub_1402c1010(local_148);
        v85 = local_178;
        *(uint8_t *)&local_148[24] = *(uint8_t *)&local_148[24] | 8;
        *(uint128_t *)local_148 = v85;
        if ((uint8_t)sub_1402c1040(local_148) != 0) goto L_b67;
        return;
    }
    if (v3 != 0) {
    L_b88:
        *(uint32_u *)local_148 = 0x3f800000;
        sub_145362750(local_a8);
        local_158 = *(uint128_t *)local_188;
        local_1b8 = 0;
        if ((uint32_t)sub_144f413e0(&local_158, local_148, 0, 0, __unset(stack_28), __unset(stack_30), 1, local_a8, 0) != 0) {
            v86 = a1->f0x70e0_32;
            if (__builtin_expect(!!(v86 != 0x1ffff), 0)) {
                v87 = *(ptr_u *)&g_14a02ceb8;
                v88 = v86 & 0x1ffff;
                v89 = *(uint32_u *)(v87->f0x28_64 + ((uint64_t)v88 << 2));
                if ((v86 ^ v89) > 0x1ffff) {
                    v90 = 0.5f;
                } else {
                    v91 = v87->f0x30_32;
                    if ((v89 & v91) != v91) {
                        v90 = 0.5f;
                    } else {
                        v92 = (void *)v87->f0x0_64;
                        if (v92 == NULL) {
                            v90 = 0.5f;
                        } else {
                            v93 = v92 + v88 * v87->f0x8_32;
                            if (*(uint32_u *)(v93 + 0x2b58) != 1) {
                                v90 = 0.5f;
                            } else {
                                v90 = *(float_u *)(g_1461684b0 + ((uint64_t)(*(int32_u *)(v93 + 0xb224) < 3) << 2));
                            }
                        }
                    }
                }
            } else {
                v90 = 0.5f;
            }
            if (*(float_u *)local_148 - *(float_u *)&local_188[8] > v90) {
                return;
            }
        }
    }
L_b67:
    v94 = a1->f0x7c4_32 - 1;
    if (v94 < 0) {
        a2->f0x3c_8 = a2->f0x3c_8 | 1;
        return;
    }
    v95 = (void *)a1 + 1984;
    v96 = (void *)a1 + (uint64_t)(uint32_t)v94 * 112 + 2000;
    v97 = (uint64_t)(uint32_t)v94 + 1;
    for (;;) {
        v98 = a2->f0x3c_32;
        v99 = v96->f0x3c_32;
        if ((uint8_t)sub_1412066d0(v98, v99) != 0) goto continue_b71;
        if ((uint8_t)sub_141206710(a2, v96, a1->f0x8f_8) == 0) goto continue_b71;
        if ((uint8_t)sub_1412066f0(v98, v99) == 0) {
            return;
        }
        sub_140d032e0(a1, v96);
        sub_145742ac0(v95, v96);
    continue_b71:
        if (v97 > 1) {
            v96 = (void *)v96 - 112;
            v97 = v97 - 1;
        } else {
            break;
        }
    }
    a2->f0x3c_8 = a2->f0x3c_8 | 1;
    return;
}

int32_t sub_1412066d0(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1 ^ a2;
    if ((v1 >> 24) & 1) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    return ((a1 & a2) >> 16) & 1;
}

int8_t sub_1412066f0(uint32_t a1, uint32_t a2)
{
    return ((a2 & 0x10002) == 0) & ((a1 & 0xd80000) != 0);
}

uint64_t sub_141206710(struct s_141206710_0 *a1, struct s_141206710_1 *a2, uint8_t a3)
{
    int32_t v1, v5, v9, v10, v11, v12;
    uint64_t v2;
    uint128_t v3, v4;
    float v6, v7, v8;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x3c_32;
    if (__builtin_expect(!!(((v1 >> 22) & 1 && (int8_t)a2->f0x3e_8 <= -1) || ((v1 >> 23) & 1 && (a2->f0x3e_8 & 0x40) != 0)), 0)) {
        v2 = 0;
    } else {
        sub_141206850(a1, &local_58);
        sub_141206850(a2, &local_68);
        v3 = local_68;
        v4 = local_58;
        v5 = movemask32x4(v_fcmp_oeq32x4(v4, v3));
        if (__builtin_expect(!!((~(uint8_t)v5 & 7) == 0), 0)) {
            v2 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        } else {
            if (a3 != 0) {
                v6 = 0.5f;
            } else {
                v6 = 1.0f;
            }
            v8 = v6 * 6.0f;
            v7 = v6 * 4.0f;
            v9 = a2->f0x20_32;
            v10 = a2->f0x24_32;
            v11 = a1->f0x20_32;
            v12 = a1->f0x24_32;
            local_78 = v_shuffle32x4(v4, v4, 0, 2, 5, 4);
            local_88 = v_shuffle32x4(v3, v3, 0, 2, 5, 4);
            v2 = sub_145017200(&local_78, v11, v12, v8, v7, &local_88, v9, v10, v8, v7);
        }
    }
    return v2;
}
