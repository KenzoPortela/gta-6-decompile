#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143147f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/script/script_140aec460.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/script/script_14196f130.h"
#include "americas/src/sub_story/game/task/ai_141abc4a0.h"
#include "americas/src/sub_story/game/network/network_141b22760.h"
#include "americas/src/sub_story/game/animation/animation_141db2940.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffdb50.h"
#include "americas/src/sub_story/game/animation/animation_143146250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/camera/camera_144f89fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_143147f00(struct s_143147f00_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    bool v1;
    uint32_t v2, v11, v14, v16, v19, v20, v22, v24, v25, v26, v27, v29, v30, v33, v34, v37, v39, v40,
        v41, v42, v43, v46, v47, v48, v49, v50, v51, v53, v54, v55, v56, v57, v58, v63, v66, v67;
    void *v3, *v4, *v6, *v13, *v31, *v32, *v35, *v38, *v52, *v61, *v62, *v65, *v68;
    uint64_t v5, v7, v8, v9, v44, v45, v59, v60, v64, v69;
    int32_t v10;
    uint8_t v12, v15, v17, v28;
    struct s_143148560_0 *v18;
    struct s_141abc550_0 *v21;
    struct s_143147f00_33 *v23;
    uint128_t v36;
    uint32_t local_c8;
    uint32_t local_c4;
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint8_t local_b0[104];

    if (a1->f0x78_32 != 1) {
        return;
    }
    v1 = (uint8_t)a4 == 0;
    if (v1) {
        if (a3 > 23) {
            return;
        }
    } else if (a3 >= 7) {
        return;
    }
    v2 = a5;
    v3 = (void *)a1 + 2848;
    for (;;) {
        v4 = *(ptr_u *)v3;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4)   != 0) {
            v3 = v4 + 8;
        } else {
            break;
        }
    }
    v5 = ((uint32_t)(uint8_t)a4 << 4) + (uint64_t)v4;
    v6 = (void *)(v5 + 144);
    if (*(uint32_u *)v6 * 1392 <= 99) {
        sub_141ffdb50(v6, (uint8_t)a4 != 0 ? (uint32_t)7 : 24);
    }
    sub_140644b10(local_b8, 2);
    if (a2 == 0) {
        sub_140644920(local_b8);
        return;
    }
    v7 = *(uint64_u *)&g_14abce178;
    local_c0 = a2;
    if (((v7 + 0x1fffff >= a2) & (v7 <= a2)) == 1) {
        v8 = *(uint64_u *)&g_14abce1e8;
        v9 = (uint64_t)&local_c0 - v8;
        if (((v9 > 0xffffff) | ((uint64_t)&local_c0 < v8)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
            a2 = local_c0;
        }
    }
    sub_14196f390(&local_c8, a2);
    if (local_c8 == 0) {
        sub_14131d9d0(&local_c8);
    } else {
        if (v1 || a1->f0x40_64 == 0) {
            if (a3 <= 5) {
                switch ((uint64_t)a3) {
                case 0:
                    v10 = a1->f0x43c_32;
                    if (v10 < 3) {
                        v11 = v10;
                    } else {
                        if (a1->f0x8_64 != 0) goto L_b92;
                        v11 = v10;
                    }
                    break;
                case 1:
                    goto L_14314808e;
                case 2:
                    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1402430f0)(a1, 200)   != 0) goto L_b92;
                    v11 = a1->f0x43c_32;
                    break;
                case 3:
                    if ((int8_t)a1->f0x494_8 < 0) goto L_b92;
                    if (((uint32_t)a1->f0x80_64 & 4) == 0) goto L_b43;
                    goto L_b92;
                case 4:
                    if (a1->f0x43c_32 - 6 > 3) goto L_b43;
                    goto L_b92;
                case 5:
                    if (a1->f0x43c_32 - 9 < 2) goto L_b92;
                    goto L_b43;
                default:
                    __unreachable();
                }
                v12 = v11 == 9;
                v13 = (void *)a1 + 1173;
                goto L_b33;
            }
        L_14314808e:
            v14 = a1->f0x43c_32;
            v15 = v14 == 9;
            v12 = v15;
            if (((a3 == 6) & v15) == 0) {
                if (a3 != 7) {
                    v11 = v14;
                    v13 = (void *)a1 + 1173;
                } else {
                    if ((int8_t)a1->f0x495_8 < 0) goto L_b92;
                    v11 = v14;
                    v13 = (void *)a1 + 1173;
                }
            L_b33:
                if (a3 == 15) {
                    if (v11 != 8) goto L_b43;
                    if ((a1->f0x497_8 & 0x10) == 0) goto L_b43;
                } else if (a3 == 13) {
                    if ((uint8_t)sub_144f89fc0(a1) == 0) {
                        if (v12 == 0) goto L_b43;
                        v16 = a1->f0xad8_32;
                        if (v16 >= (uint32_t)sub_145228e90(a1->f0x497_8)) goto L_b43;
                    }
                } else if (a3 != 8) {
                    if (a3 != 16 || (int8_t)a1->f0x496_8 > -1) {
                        if (a3 - 17 > 1) goto L_b16;
                        if (a3 != 17) {
                            v17 = (*(uint8_t *)v13 & 2) >> 1;
                        } else {
                            v17 = (uint8_t)sub_1431462c0(a1);
                        }
                        sub_144f61f00(&local_c4);
                        v18 = (struct s_143148560_0 *)sub_144f61f30(local_c4);
                        v19 = local_c8;
                        *(uint128_u *)&local_b0[80] = 0;
                        *(uint64_u *)&local_b0[96] = 0;
                        sub_143148560(v18, v19, local_b0, v17);
                        goto L_b93;
                    }
                } else if ((uint8_t)sub_141db2940(a1) == 0) {
                    if (v12 == 0) goto L_b43;
                    v20 = a1->f0xad8_32;
                    if (v20 != (uint32_t)sub_145228e90(a1->f0x497_8)) goto L_b43;
                }
            }
        L_b92:
            sub_144f61f00(&local_c4);
            v21 = (struct s_141abc550_0 *)sub_144f61f30(local_c4);
            v22 = local_c8;
            *(uint128_u *)&local_b0[80] = 0;
            *(uint64_u *)&local_b0[96] = 0;
            sub_141abc550(v21, v22, local_b0, 0);
        L_b93:
            if (a3 == 5 || a3 == 0) {
                sub_14131d9d0(&local_c8);
                sub_14131d9d0(&local_c8);
                sub_140644920(local_b8);
                return;
            }
        }
    L_b16:
        if (a3 - 9 <= 3) {
            v23 = (struct s_143147f00_33 *)sub_144f97130(12);
            v23->f0x0_64 = 0;
            v23->f0x8_32 = v2;
            goto L_b46;
        }
    L_b43:
        v23 = (struct s_143147f00_33 *)sub_144f97130(8);
        if (v23 != NULL) {
            v23->f0x0_64 = 0;
        }
    L_b46:
        sub_141b22760(v23, &local_c8);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v23->f0x4_32 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) + 8) + 840);
        v24 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
        v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
        v26 = (v25 >> 16) ^ v25;
        v27 = v26 >> 7;
        v28 = (uint8_t)v26 & 0x7f;
        for (;;) {
            v29 = *(uint32_u *)v6;
            if (v29 == 0) {
                v30 = 0;
            } else {
                v31 = (void *)(v5 + 152);
                v32 = *(ptr_u *)v31;
                v33 = v29 - 1;
                v34 = v27 & v33;
                for (;;) {
                    v35 = v32 + (uint64_t)v34 * 400;
                    v36 = *(uint128_t *)v35;
                    v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16((uint128_t)v28, (uint128_t)v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v37 != 0) {
                        v38 = v35 + 16;
                        v39 = (uint16_t)v37;
                        for (;;) {
                            v40 = ctz32(v39);
                            if (*(uint32_u *)(v38 + (uint64_t)v40 * 24) == a3) {
                                v41 = v29 << 4;
                                v42 = v40 | (v34 << 4);
                                if (v42 == v41) {
                                    v43 = v41;
                                    v44 = v43 >> 4;
                                    v45 = v43 & 0xf;
                                    goto break_b68;
                                }
                                v46 = v42;
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v46 >> 4) * 400 + (v46 & 0xf)))) goto continue_1431483d0;
                                    v47 = v46;
                                    v44 = v47 >> 4;
                                    v45 = v47 & 0xf;
                                    goto break_b68;
                                continue_1431483d0:
                                    v48 = v46 + 1;
                                    v46 = v48;
                                } while (v41 != v46);
                                v49 = v41;
                                v44 = v49 >> 4;
                                v45 = v49 & 0xf;
                                goto break_b68;
                            }
                            v50 = (v39 - 1) & v39;
                            if (v50 == 0) break;
                            v39 = v50;
                        }
                    }
                    v51 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
                    if (v51 != 0) break;
                    v34 = (v34 + 1) & v33;
                }
                v52 = (void *)(v5 + 148);
                v53 = *(uint32_u *)v52;
                if (v53 != v29 * 1392 / 100) {
                    v54 = ctz32(v51);
                    *(uint8_t *)(v35 + v54) = v28;
                    *(uint32_u *)v52 = *(uint32_u *)v52 + 1;
                    v55 = (v34 << 4) | v54;
                    v32 = *(ptr_u *)v31;
                    v56 = *(uint32_u *)v6 << 4;
                    if (v55 == v56) {
                        v57 = v55;
                    } else {
                        v57 = v55;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v57 >> 4) * 400 + (v57 & 0xf)))) break;
                            v58 = v57 + 1;
                            if (v56 == v58) {
                                v57 = v56;
                                break;
                            }
                            v57 = v58;
                        }
                    }
                    v45 = v57 & 0xf;
                    v44 = v57 >> 4;
                    v59 = v44 * 400 + (uint64_t)v32 + v45 * 24;
                    *(uint32_u *)(v59 + 16) = a3;
                    *(uint128_u *)(v59 + 24) = 0;
                    break;
                }
                v30 = v53;
            }
            sub_141ffdb50(v6, v30 << 1);
        }
    break_b68:
        v60 = v44 * 400 + (uint64_t)v32 + v45 * 24;
        v61 = (void *)(v60 + 24);
        v62 = (void *)(v60 + 28);
        v63 = *(uint32_u *)v62;
        if (v63 != *(uint32_u *)v61) {
            v64 = v63;
            v65 = *(ptr_u *)(v60 + 32);
        } else {
            v66 = (v63 > 1 ? v63 >> 1 : 1) + v63;
            v65 = (void *)sub_144d9c140(8, (uint64_t)v66 << 3);
            v67 = *(uint32_u *)v62;
            if (v67 != 0) {
                memcpy(v65, *(uint64_u *)(v60 + 32), (uint64_t)v67 << 3);
            }
            v68 = (void *)(v60 + 32);
            v69 = *(uint64_u *)v68;
            if (v69 != 0) {
                sub_144d9c130(v69);
            }
            *(ptr_u *)v68 = v65;
            *(uint32_u *)v61 = v66;
            v64 = *(uint32_u *)v62;
        }
        *(uint32_u *)v62 = v64 + 1;
        *(ptr_u *)(v65 + ((uint64_t)(uint32_t)v64 << 3)) = v23;
        sub_14131d9d0(&local_c8);
    }
    sub_140644920(local_b8);
    return;
}

void sub_143148560(struct s_143148560_0 *a1, uint32_t a2, struct s_143148560_2 *a3, uint8_t a4)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v4, v5, v6;
    uint128_t v3;
    uint8_t local_118[24];
    uint8_t local_f0[15];
    uint8_t local_e1[89];
    uint32_t local_88;
    uint8_t local_60[24];
    uint8_t local_48[16];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    *(uint8_t *)local_48 = a4;
    *(uint64_u *)&local_48[1] = 0;
    *(uint64_u *)&local_48[8] = 0;
    sub_144f61f00(&local_88);
    if (local_88 == a1->f0x348_32) {
        if (a1->f0x344_8 == 3) {
            __chkstk();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((int32_t)a2 < 0) {
                v1 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((a2 & 0xf) << 6);
                v2 = *(uint64_u *)(*(uint64_u *)(v1 + 5520) + ((a2 >> 4) & 0xffff) * *(uint32_u *)(v1 + 5532)) & 0xffffffffffffff;
            } else {
                v2 = 0;
            }
            v3 = *(uint128_t *)local_48;
            *(uint64_u *)local_118 = v2;
            *(ptr_u *)local_60 = local_118;
            *(ptr_u *)&local_60[8] = &local_88;
            *(uint64_u *)&local_60[16] = 0x400000003;
            *(uint128_u *)&local_118[8] = v3;
            v4 = a3->f0x50_64;
            if (v4 != 0) {
                ((fn_t)v4)(((uint64_t)a3 + 15) & 0xfffffffffffffff0, local_60);
            }
            sub_140b7b6b0(local_60);
            goto L_b13;
        }
    }
    v5 = a3->f0x58_64;
    if (v5 != 0) {
        ((fn_t)v5)((uint64_t)local_e1 & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_e1[65] = a3->f0x50_64;
    *(uint64_u *)&local_e1[73] = v5;
    *(uint64_u *)&local_e1[81] = a3->f0x60_64;
    sub_140aec460(a1, a2, local_48, 2, 0, local_f0);
L_b13:
    v6 = a3->f0x60_64;
    if (v6 != 0) {
        ((fn_t)v6)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    return;
}
