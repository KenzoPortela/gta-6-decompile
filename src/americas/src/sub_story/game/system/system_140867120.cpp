#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140867120.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/task/ai_14013f690.h"
#include "americas/src/sub_story/game/system/system_14032a610.h"
#include "americas/src/sub_story/game/peds/peds_140391380.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa170.h"
#include "americas/src/sub_story/game/text/text_1403dfea0.h"
#include "americas/src/sub_story/game/audio/audio_1403e0020.h"
#include "americas/src/sub_story/game/audio/audio_1403e0520.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/task/ai_140695b10.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2c3a0.h"
#include "americas/src/sub_story/game/peds/peds_141fab100.h"
#include "americas/src/sub_story/game/animation/animation_142b97db0.h"
#include "americas/src/sub_story/game/system/system_14428ba90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"
#include "americas/src/sub_story/game/physics/physics_14518b7e0.h"
#include "americas/src/sub_story/game/camera/camera_1453fb510.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140867120(struct s_140867120_0 *a1, struct s_140867120_1 *a2, uint8_t a3)
{
    uint8_t v1;
    uint32_t v2, v6, v16;
    uint64_t v3, v5, v7, v8, v10, v11, v12, v13, v15, v17;
    struct s_140867120_32 *v4;
    struct s_140867440_1 *v9;
    struct s_140867120_34 *v14;
    uint16_t v18;

    v1 = a2->f0x29_8;
    v2 = a2->f0x14_32;
    v3 = sub_140867340(v2);
    v4 = (struct s_140867120_32 *)a2->f0x0_64;
    if (__builtin_expect(!!((v4->f0x1a_8 & 0xfe) != 2), 1)) {
        if (__builtin_expect(!!(v1 != 2), 0)) {
            if (__builtin_expect(!!(v1 == 1), 1)) {
                if (__builtin_expect(!!((a2->f0x28_8 & 0x18) != 16 || a2->f0x30_64 == 0), 1)) {
                    a2->f0x29_8 = 5;
                    v5 = (uint64_t)a1 + ((uint32_t)(int8_t)v3 >> 3) + 378;
                    *(uint8_t *)v5 = *(uint8_t *)v5 | (1 << ((uint8_t)v3 & 7));
                    v6 = a2->f0x14_32;
                    v4 = (struct s_140867120_32 *)a2->f0x0_64;
                } else {
                    a2->f0x29_8 = 0;
                    v6 = v2;
                }
                v7 = (uint64_t)a1 + ((uint64_t)(uint8_t)sub_1408673c0(v4->f0x1a_8, v6) << 1) + 436;
                *(uint16_u *)v7 = *(uint16_u *)v7 - 1;
                return;
            }
            if (__builtin_expect(!!(v1 != 3), 0)) {
                if (v1 != 0) {
                    return;
                }
                if ((a2->f0x28_8 & 0x18) != 16) {
                    a2->f0x29_8 = 5;
                    v8 = (uint64_t)a1 + ((uint32_t)(int8_t)v3 >> 3) + 378;
                    *(uint8_t *)v8 = *(uint8_t *)v8 | (1 << ((uint8_t)v3 & 7));
                    return;
                }
                if (a2->f0x30_64 != 0) {
                    return;
                }
                a2->f0x29_8 = 5;
                v8 = (uint64_t)a1 + ((uint32_t)(int8_t)v3 >> 3) + 378;
                *(uint8_t *)v8 = *(uint8_t *)v8 | (1 << ((uint8_t)v3 & 7));
                return;
            }
            if (a3 == 0) {
                return;
            }
        } else if (a3 == 0) {
            v9 = (struct s_140867440_1 *)sub_140695b10(((void *)(a1->f0x8_64)), (uint8_t)v3, v2);
            if (v9 != NULL) {
                if ((uint8_t)sub_140867440(a1, v9, a2) != 0) {
                    return;
                }
            }
        }
        a2->f0x29_8 = 4;
        v10 = (uint64_t)a1 + ((uint32_t)(int8_t)v3 >> 3) + 378;
        *(uint8_t *)v10 = *(uint8_t *)v10 | (1 << ((uint8_t)v3 & 7));
        ((void (*)(FD_ANYARGS))sub_1453fb510)(a1, __noarg); return;
    }
    if (__builtin_expect(!!(v1 != 2), 0)) {
        if (__builtin_expect(!!(v1 != 1), 0)) {
            return;
        }
        if ((a2->f0x28_8 & 0x10) == 0) {
            v11 = a2->f0x30_64;
            v12 = a2->f0x18_64;
            v13 = v11 >> 32;
            v14 = ((struct s_14000b830_32 *)(*(ptr_u *)(*(uint64_u *)a1->f0x8_64 + 32)));
            if (__builtin_expect(!!(v14 == NULL), 0)) {
                v15 = 0;
            } else {
                v15 = v14->f0x60_64;
            }
            sub_140867390(v15, v12, (uint32_t)v11, v13);
            if (__builtin_expect(!!(*(uint8_t *)(a2->f0x0_64 + 26) == 2), 0)) {
                sub_14518b7e0((uint32_t)v11, 0);
            }
            a2->f0x28_8 = a2->f0x28_8 & 0xef;
            a2->f0x30_64 = 0xffffffffff;
        }
        v16 = atomic_xchg32((uint64_t)&a2->f0x20_32, 0xffffffff);
        if (v16 != -1) {
            sub_1403dfea0(v16, 0);
            sub_1403e0020(v16);
        }
        v17 = (uint64_t)a1 + ((uint64_t)(uint8_t)sub_1408673c0(*(uint8_t *)(a2->f0x0_64 + 26), a2->f0x14_32) << 1) + 436;
        v18 = atomic_add16(v17, 0xffff);
        a2->f0x29_8 = 5;
    } else {
        a2->f0x29_8 = 4;
    }
    v8 = (uint64_t)a1 + ((uint32_t)(int8_t)v3 >> 3) + 378;
    *(uint8_t *)v8 = *(uint8_t *)v8 | (1 << ((uint8_t)v3 & 7));
    return;
}

int32_t sub_140867340(int32_t a1)
{
    uint64_t rax;
    uint32_t v1;

    v1 = (rax & 0xffffffffffffff00) | 3;
    if (__builtin_expect(!!(a1 > -391994053), 0)) {
        if (a1 == -391994052 || a1 == 2106539443) {
            return v1;
        }
    } else {
        if (a1 == -1397531093) {
            return v1;
        }
        if (__builtin_expect(!!(a1 == -887398434), 1)) {
            return (rax & 0xffffffffffffff00) | 4;
        }
    }
    return a1 == -1608395102 ? (uint32_t)1 : 254;
}

void sub_140867390(uint64_t a1, uint64_t a2, uint32_t a3, uint8_t a4)
{
    if ((uint8_t)sub_142b97db0(a1, a2, a3, a4) == 0) {
        return;
    }
    sub_1403aa180(a3); return;
}

int8_t sub_1408673c0(uint8_t a1, int32_t a2)
{
    int32_t v1;
    uint8_t v2;

    v1 = (uint32_t)a1 - 1;
    if (__builtin_expect(!!(v1 > 4), 0)) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        if (a2 == -1397531093) {
            return 2;
        }
        if (a2 != -391994052 && a2 == 2106539443) {
            return 1;
        }
        break;
    case 1:
        v2 = 6;
        if (__builtin_expect(!!(a2 == -887398434), 0)) {
            return v2;
        }
        break;
    case 2:
        v2 = 7;
        if (a2 == -887398434) {
            return v2;
        }
        break;
    case 3:
        break;
    case 4:
        if (a2 > -391994053) {
            if (a2 == -391994052) {
                return 3;
            }
            if (a2 == 2106539443) {
                return 4;
            }
        } else {
            if (a2 == -1397531093) {
                return 5;
            }
            if (a2 == -887398434) {
                return 8;
            }
        }
        break;
    default:
        __unreachable();
    }
    return 0;
}

int8_t sub_140867440(struct s_140867440_0 *a1, struct s_140867440_1 *a2, struct s_140867440_2 *a3)
{
    struct s_140867440_32 *v1;
    uint8_t v2;
    uint128_t v3, v8;
    struct s_140867440_33 *v4;
    int32_t v5, v10;
    struct s_140867440_34 *v6;
    uint64_t v7, v12;
    struct s_140867440_35 *v9;
    struct s_140867440_36 *v11;

    v1 = (struct s_140867440_32 *)a3->f0x0_64;
    v2 = v1->f0x1a_8;
    if (v2 != 5) {
        if (__builtin_expect(!!(v2 != 1), 1)) {
            return 0;
        }
        __unknown("unlifted vcvtph2ps",   v1->f0x236_16,   &v3);
        if (!(as_f32((uint32_t)v3) > 0.0f)) {
            return 0;
        }
        v4 = (struct s_140867440_33 *)((struct class_14640b1a0 *)((struct class_14640b1a0 *)a2->f0x40_64))->vf0();
        v5 = v4->f0x4_32;
        if (v5 == 0) {
            return 0;
        }
        v6 = (struct s_140867440_34 *)v4->f0x8_64;
        v7 = ((int64_t)v5 << 6) + ((int64_t)v5 << 8);
        do {
            if (v6->f0x80_64 == (uint64_t)v1) {
                a1->f0x1f2_8 = a1->f0x1f2_8 | 0x40;
                a3->f0x29_8 = 3;
                sub_140867a20(v6);
                return 1;
            }
            v6 = ((struct s_140867440_34 *)(((char *)((void *)v6)) + 320));
            v7 = v7 - 320;
        } while (v7 != 0);
        return 0;
    }
    __unknown("unlifted vcvtph2ps",   v1->f0x48_16,   &v8);
    if (!(as_f32((uint32_t)v8) > 0.0f)) {
        return 0;
    }
    v9 = (struct s_140867440_35 *)sub_144ded1e0(((void *)(a2->f0x40_64)));
    v10 = v9->f0x4_32;
    if (v10 == 0) {
        return 0;
    }
    v11 = (struct s_140867440_36 *)v9->f0x8_64;
    v12 = (int64_t)v10 * 112;
    while (v11->f0x50_64 != (uint64_t)v1) {
        if (v12 == 112) {
            return 0;
        }
        v11 = ((struct s_140867440_36 *)(((char *)((void *)v11)) + 112));
        v12 = v12 - 112;
    }
    a3->f0x29_8 = 3;
    a1->f0x1f2_8 = a1->f0x1f2_8 | 0x40;
    sub_144292500(v11);
    return 1;
}

void sub_140867550(struct s_140867550_0 *a1, uint8_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint32_t v1, v3, v4, v6, v9, v13, v15, v18, v20, v21, v24, v26, v27, v28, v33, v34, v38, v40, v41,
        v44, v46, v47, v48, v49, v50, v54, v63, v65, v67;
    uint64_t v2, v7, v11, v12, v16, v17, v29, v30, v35, v36, v37, v51, v52, v56, v57, v60, v61, v62;
    bool v5, v64, v69, v73;
    int32_t v8;
    int64_t v10, v66, v68, v70, v71, v72;
    void *v14, *v22, *v25, *v31, *v32, *v42, *v45, *v55, *v58, *v59;
    uint128_t v19, v23, v39, v43;
    uint8_t v53;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = a1->f0x3a1_8;
    *(uint8_t *)&local_68[15] = a2;
    *(uint32_u *)&local_68[8] = v1;
    v2 = (((uint64_t)a1->f0x8c_32 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    *(ptr_u *)&local_78[8] = ((char *)((void *)local_78)) - v2;
    v3 = *(uint32_u *)&g_1478a9998;
    for (;;) {
        if (__builtin_expect(!!((v3 & 0x10000ff) == 0), 1)) {
            v4 = atomic_cas32((uint64_t)&g_1478a9998, v3, v3 | 0x1000000);
            v5 = v3 == v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            v6 = a1->f0x8c_32;
            *(uint32_u *)&local_68[8] = *(uint8_t *)&local_68[15] != 0 ? 0 : *(uint32_u *)&local_68[8];
            if (v6 == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_1478a9998)));
            } else {
                v7 = 0;
                v8 = a1->f0x1c_32;
                v9 = 0;
                do {
                    if ((*(uint32_u *)&local_68[8] & *(uint8_t *)(g_1462eada8 + v7)) != 0) goto continue_b47;
                    if (v8 < 1) goto continue_b47;
                    v10 = 0;
                    do {
                        if (v7 != 0) {
                            if ((*(uint8_t *)(a1->f0x10_64 + (v10 << 4) + 10) & 2) != 0) goto continue_b46;
                        }
                        v11 = a1->f0x90_64 + ((uint64_t)(uint32_t)(v7 + (v10 << 2)) << 4);
                        v12 = *(uint64_u *)v11;
                        if (v12 == 0) goto continue_b46;
                        if (*(uint64_u *)(v11 + 8) == 0) goto continue_b46;
                        v13 = *(uint32_u *)&g_1478a9988;
                        if (v13 != 0) {
                            v14 = *(ptr_u *)&g_1478a9990;
                            v15 = v13 - 1;
                            v16 = ((v12 >> 33) ^ v12) * 0xff51afd7ed558ccd;
                            v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
                            v18 = (v17 >> 33) ^ v17;
                            v19 = (uint8_t)v18 & 0x7f;
                            v20 = v18 >> 7;
                            for (;;) {
                                v21 = v20 & v15;
                                v22 = ((char *)(v14)) + (uint64_t)v21 * 400;
                                v23 = *(uint128_t *)v22;
                                v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v24 != 0) {
                                    v25 = ((char *)(v22)) + 16;
                                    v26 = (uint16_t)v24;
                                    do {
                                        v27 = ctz32(v26);
                                        if (*(uint64_u *)(((char *)(v25)) + (uint64_t)v27 * 24) != v12) goto continue_1408677af;
                                        v28 = (v21 << 4) | v27;
                                        v29 = (uint64_t)(v28 >> 4) * 400 + (uint64_t)v14 + (uint64_t)(v27 & 0xf) * 24;
                                        v30 = v28 != -1 ? v29 + 16 : 0;
                                        if (v28 == -1) goto break_b45;
                                        v31 = (void *)(v29 + 32);
                                        v32 = *(ptr_u *)v31;
                                        v33 = atomic_add32((uint64_t)v32, 0xffffffff);
                                        if (*(uint32_u *)*(uint64_u *)v31 != 0) goto break_b45;
                                        v34 = v9 + 1;
                                        *(uint64_u *)(*(uint64_u *)&local_78[8] + ((uint64_t)v9 << 3)) = *(uint64_u *)(v30 + 8);
                                        v35 = *(uint64_u *)v11;
                                        v36 = ((v35 >> 33) ^ v35) * 0xff51afd7ed558ccd;
                                        v37 = ((v36 >> 33) ^ v36) * 0xc4ceb9fe1a85ec53;
                                        v38 = (v37 >> 33) ^ v37;
                                        v39 = (uint8_t)v38 & 0x7f;
                                        v40 = v38 >> 7;
                                        for (;;) {
                                            v41 = v40 & v15;
                                            v42 = ((char *)(v14)) + (uint64_t)v41 * 400;
                                            v43 = *(uint128_t *)v42;
                                            v44 = movemask8x16(v_eq8x16(v43, v_shuffle8x16(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v44 != 0) {
                                                v45 = ((char *)(v42)) + 16;
                                                v46 = (uint16_t)v44;
                                                do {
                                                    v47 = ctz32(v46);
                                                    if (*(uint64_u *)(((char *)(v45)) + (uint64_t)v47 * 24) != v35) goto continue_1408678aa;
                                                    v48 = v47 | (v41 << 4);
                                                    if (v48 == -1) {
                                                        v9 = v34;
                                                        goto break_b45;
                                                    }
                                                    sub_141fab100(v48);
                                                    v9 = v34;
                                                    goto break_b45;
                                                continue_1408678aa:
                                                    v49 = (v46 - 1) & v46;
                                                    v46 = v49;
                                                } while (v46 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0)) != 0) {
                                                v9 = v34;
                                                goto break_b45;
                                            }
                                            v40 = v41 + 1;
                                        }
                                    continue_1408677af:
                                        v50 = (v26 - 1) & v26;
                                        v26 = v50;
                                    } while (v26 != 0);
                                }
                                if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
                                v20 = v21 + 1;
                            }
                        }
                    break_b45:
                        *(uint128_u *)v11 = 0;
                        v8 = a1->f0x1c_32;
                    continue_b46:
                        v10 = v10 + 1;
                    } while (v10 < v8);
                continue_b47:
                    v7 = v7 + 1;
                } while (v7 != 4);
                sub_140465670(((struct s_14002cd70_36 *)(&g_1478a9998)));
                if (v9 != 0) {
                    v51 = 0;
                    do {
                        v52 = *(uint64_u *)(*(uint64_u *)&local_78[8] + (v51 << 3));
                        if (v52 != 0) {
                            sub_144d9c130(v52);
                        }
                        v51 = v51 + 1;
                    } while (v9 != v51);
                }
            }
            v53 = *(uint8_t *)&local_68[15] | (*(uint32_u *)&local_68[8] < 2);
            *(uint8_t *)&local_68[15] = v53;
            if (v53 == 0) {
                a1->f0x2d8_64 = 0xffffffffffffffff;
                return;
            }
            a1->f0x8c_32 = 0;
            a1->f0x9c_32 = 0;
            v54 = a1->f0x104_32;
            if (v54 != 0) {
                v55 = (void *)a1->f0x108_64;
                v56 = (uint64_t)v54 << 4;
                v57 = 0;
                do {
                    v58 = ((char *)(v55)) + v57;
                    *(uint32_u *)(((char *)(v58)) + 4) = 0;
                    v59 = ((char *)(v58)) + 8;
                    v60 = *(uint64_u *)v59;
                    if (v60 != 0) {
                        sub_144d9c130(v60);
                    }
                    *(uint32_u *)v58 = 0;
                    *(uint64_u *)v59 = 0;
                    v57 = v57 + 16;
                } while (v56 != v57);
            }
            a1->f0x104_32 = 0;
            v61 = a1->f0xb0_64;
            if (v61 != 0) {
                sub_144d9c130(v61);
            }
            a1->f0xb0_64 = 0;
            a1->f0x2d8_64 = 0xffffffffffffffff;
            return;
        }
        v62 = v3;
        v63 = atomic_cas32((uint64_t)&g_1478a9998, v3, v3 + 0x10000);
        v64 = v3 == v63;
        if (v3 != v63) {
            v3 = v64 ? v62 : (uint64_t)v63;
            continue;
        }
        v65 = ((uint32_t)*(uint64_u *)&g_1478a99a8 >> 7) & 0xffffff;
        if (v65 != 0) {
            v66 = *(uint64_u *)&g_1478a99a8;
            v67 = v65;
            for (;;) {
                if (__builtin_expect(!!(v66 < 4294967296), 0)) {
                    pause();
                    v66 = *(uint64_u *)&g_1478a99a8;
                } else {
                    v68 = atomic_cas64((uint64_t)&g_1478a99a8, (uint64_t)v66, (uint64_t)(v66 + -4294967296));
                    v69 = v66 == v68;
                    v70 = v69 ? v66 : v68;
                    if (v66 == v70) goto L_b17;
                    v66 = v70;
                }
                if (v67 == 1) break;
                v67 = v67 - 1;
            }
        }
        v71 = *(uint64_u *)&g_1478a99a8;
        do {
            *(uint64_u *)local_68 = v71;
            for (; v71 <= 4294967295; v71 = *(uint64_u *)local_68) {
                if ((uint8_t)sub_140006180(&g_1478a99a8, 1, local_68) != 0) goto L_b17;
            }
            v72 = atomic_cas64((uint64_t)&g_1478a99a8, (uint64_t)v71, (uint64_t)(v71 + -4294967296));
            v73 = v71 == v72;
            v71 = v73 ? v71 : v72;
        } while (*(uint64_u *)local_68 != (uint64_t)v71);
    L_b17:
        v3 = v62;
    }
}

void sub_140867a20(struct s_140867a20_0 *a1)
{
    uint8_t v1;
    uint128_t v2, v3, v5, v7, v9, v10;
    struct s_140867a20_32 *v4;
    uint16_t v6, v11;
    float v8;

    v1 = a1->f0x134_8;
    if (__builtin_expect(!!((v1 & 0x40) != 0), 1)) {
        a1->f0x134_8 = v1 | 0x40;
        return;
    }
    v2 = a1->f0x132_16;
    __unknown("unlifted vcvtph2ps",   v2,   &v3);
    if (as_f32((uint32_t)v3) > 0.0f) {
        v4 = (struct s_140867a20_32 *)a1->f0x80_64;
        __unknown("unlifted vcvtph2ps",   v2,   &v5);
        v6 = v4->f0x236_16;
        __unknown("unlifted vcvtph2ps",   v4->f0x234_16,   &v7);
        v8 = 1.0f - as_f32((uint32_t)v5) / as_f32((uint32_t)v7);
        __unknown("unlifted vcvtph2ps",   v6,   &v9);
        __unknown("unlifted vcvtps2ph",   insert128(0x3f800000, as_u32(v8 * as_f32((uint32_t)v9)), 0, 32),   &v10);
        v11 = (uint32_t)v10;
    } else {
        v11 = *(uint16_u *)(a1->f0x80_64 + 566);
    }
    a1->f0x132_16 = v11;
    a1->f0x134_8 = v1 | 0x40;
    return;
}
