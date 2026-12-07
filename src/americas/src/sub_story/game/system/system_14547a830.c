#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14547a830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a8f0.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4e00.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/system/system_144de5260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

__regs_t sub_14547a830(struct s_14547a830_0 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm0;
    uint64_t v1, v3, v4, v7, v8, v10, v11, v15, v16, v18, v33, v34;
    int32_t v2;
    void *v5, *v14;
    uint8_t v6, v13;
    uint32_t v9, v24, v25, v26, v27, v28, v29;
    uint128_t v12, v19, v20, v21, v22, v23, v30, v31, v32;
    float v17;
    uint8_t local_48[12];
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
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    ((int32_t (*)(FD_ANYARGS))sub_144de5390)(a1, local_48,   &v1);
    v2 = *(uint32_u *)&local_48[8];
    if (v2 == 0) {
        return __regs(  v1,   xmm0);
    }
    v3 = (int64_t)v2 << 4;
    __chkstk();
    v4 = (uint64_t)local_48 - v3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = *(uint8_t *)(*(uint64_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v7 = *(uint64_u *)v5 + 4756;
        v8 = *(uint8_t *)v7;
        if (*(uint8_t *)(g_14a942f20 + v8) != 0) {
            if (v6 == 0) {
                sub_1455db994();
                v9 = *(uint8_t *)v7;
                v10 = (v9 << 4) + (uint64_t)g_14a942f30;
                r12 = v7;
            } else {
                v10 = ((uint32_t)v8 << 4) + (uint64_t)g_14a942f30;
            }
        } else if (v6 != 0) {
            v10 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792) + 240;
        } else {
            sub_1455db994();
            v10 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792) + 240;
        }
    } else {
        v11 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756);
        if (*(uint8_t *)(g_14a942f20 + v11) != 0) {
            v10 = ((uint32_t)v11 << 4) + (uint64_t)g_14a942f30;
        } else {
            v10 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792) + 240;
        }
    }
    if (v2 >= 1) {
        v12 = *(uint128_t *)v10;
        v13 = *(uint8_t *)(a1->f0x90_64 + 1040);
        v14 = *(ptr_u *)local_48;
        v15 = 0;
        v16 = __clobbered_r11;
        do {
            if (v13 != 1) {
                if (v13 > 4) {
                    v17 = 0.0f;
                } else {
                    v18 = *(int32_u *)(g_146770e98 + ((uint64_t)v13 << 2)) + (uint64_t)g_146770e98;
                    switch ((uint64_t)v13) {
                    case 0:
                        v19 = v_fsub32x4(*(uint128_t *)(v14 + 16), v12);
                        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                        v17 = as_f32((uint32_t)(v22 ^ u128(0x8000000080000000, 0x8000000080000000)));
                        break;
                    case 1:
                        v17 = 0.0f;
                        break;
                    case 2:
                        v23 = *(uint32_u *)(v14 + 156);
                        v17 = as_f32((uint32_t)(v23 ^ u128(0x8000000080000000, 0x8000000080000000)));
                        break;
                    case 3:
                        v17 = *(float_u *)(v14 + 156);
                        break;
                    case 4:
                        v24 = *(uint32_u *)(v14 + 140);
                        v25 = v24 * 0x19660d + 0xb2e81d7;
                        v26 = v24 * 0x17385ca9 + 0x72792443;
                        v27 = (v25 >> 16) ^ v25;
                        v28 = ((v26 >> 16) ^ v26) * 0x19660d + v27;
                        v29 = v28 >> 25;
                        v17 = as_f32(((v28 >> 9) ^ v29) | 0x3f800000) + -1.0f;
                        v16 = v29;
                        a1 = (struct s_14547a830_0 *)(uint64_t)v27;
                        break;
                    default:
                        __indirect_jump(__undef64(),   v14,   v13,   v15,   v4,   &local_38,   a2,   (int64_t)v2,   v13,   g_146770e98,   v18,   v16,   r12,   v3,   a1,   v4);
                    }
                }
            } else {
                v30 = v_fsub32x4(*(uint128_t *)(v14 + 16), v12);
                v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
            }
            v33 = v4 + v15;
            *(float_u *)v33 = v17;
            *(ptr_u *)(v33 + 8) = v14;
            if ((int32_t)(as_u32(v17) & 0x7fffffff) > 2139095039) {
                *(uint32_u *)v33 = 0;
            }
            v15 = v15 + 16;
            v14 = v14 + 176;
        } while (v3 != v15);
        ((void (*)(FD_ANYARGS))sub_14547ab20)(v4, local_48, (int64_t)v2, 152,   &xmm0);
        v34 = (int64_t)v2 << 3;
        v1 = 0;
        for (;;) {
            *(uint64_u *)(a2 + v1) = *(uint64_u *)(v4 + (v1 << 1) + 8);
            v1 = v1 + 8;
            if (v34 == v1) {
                return __regs(  v1,   xmm0);
            }
        }
    }
    ((void (*)(FD_ANYARGS))sub_14547ab20)(v4, local_48, (int64_t)v2,   &xmm0,   &v1);
    return __regs(  v1,   xmm0);
}

void sub_14547ab20(struct s_14547ab20_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v6, v7, v8, v11, v12, v13, v14, v25, v27, v34, v35, v38, v39, v42;
    void *v2, *v9, *v16, *v17, *v18, *v29, *v30, *v31, *v32, *v36, *v41, *v43, *v44, *v48, *v51, *v54,
        *v57, *v60, *v61;
    int64_t v3, v15, v20, v21, v22, v23, v24, v26, v28, v33;
    float v10, v19, v37, v40, v45, v46, v47, v49, v50, v55, v56, v58, v59, v66, v71;
    struct s_14547ab20_0 *v52, *v53, *v64, *v65, *v67, *v68, *v69, *v70, *v72, *v73;
    bool v62, v63;
    uint8_t local_68[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 512) {
        v2 = a2;
        for (;;) {
            v3 = v1 >> 5;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 4) - 1;
                v5 = v4 >> 1;
                v6 = (v4 << 4) + (uint64_t)a1;
                v7 = (v5 << 4) + (uint64_t)a1;
                for (;;) {
                    v8 = v3 - 1;
                    v9 = (void *)a1 + (v8 << 4);
                    v10 = *(float_u *)v9;
                    *(uint32_u *)&local_68[8] = *(uint32_u *)(v9 + 12);
                    *(uint64_u *)local_68 = *(uint64_u *)(v9 + 4);
                    if (v3 > (int64_t)v5) {
                        v11 = v8;
                    } else {
                        v12 = v8;
                        do {
                            v13 = v12 << 1;
                            v14 = v13 + 2;
                            v11 = v13 + 1;
                            if (!(*(float_u *)((void *)a1 + (v14 << 4)) > *(float_u *)((void *)a1 + (v11 << 4)))) {
                                v11 = v14;
                            }
                            *(uint128_u *)((void *)a1 + (v12 << 4)) = *(uint128_u *)((void *)a1 + (v11 << 4));
                            v12 = v11;
                        } while (v12 < v5);
                    }
                    if (((uint8_t)v1 & 0x10) == 0 && v11 == v5) {
                        *(uint128_u *)v7 = *(uint128_u *)v6;
                        v11 = v4;
                    }
                    if ((int64_t)v11 >= v3) {
                        for (;;) {
                            v15 = (int64_t)(v11 - 1) >> 1;
                            v16 = (void *)a1 + (v15 << 4);
                            if (!(*(float_u *)v16 > v10)) break;
                            *(uint128_u *)((void *)a1 + (v11 << 4)) = *(uint128_u *)v16;
                            if (v15 < v3) {
                                v11 = v15;
                                goto continue_b97;
                            }
                            v11 = v15;
                        }
                    }
                continue_b97:
                    v17 = (void *)a1 + (v11 << 4);
                    *(float_u *)v17 = v10;
                    *(uint64_u *)(v17 + 4) = *(uint64_u *)local_68;
                    *(uint32_u *)(v17 + 12) = *(uint32_u *)&local_68[8];
                    if (v3 > 1) {
                        v3 = v8;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
                    return;
                }
                do {
                    v18 = a2 - 16;
                    v19 = *(float_u *)v18;
                    *(uint32_u *)&local_68[8] = *(uint32_u *)(a2 - 4);
                    *(uint64_u *)local_68 = *(uint64_u *)(a2 - 12);
                    *(uint128_u *)v18 = *(uint128_u *)a1;
                    v20 = (uint64_t)v18 - (uint64_t)a1;
                    v21 = (v20 >> 4) - 1;
                    v22 = v21 >> 1;
                    if (v22 < 1) {
                        v23 = 0;
                    } else {
                        v24 = 0;
                        do {
                            v25 = v24 << 1;
                            v26 = v25 + 2;
                            v23 = v25 + 1;
                            if (!(*(float_u *)((void *)a1 + (v26 << 4)) > *(float_u *)((void *)a1 + (v23 << 4)))) {
                                v23 = v26;
                            }
                            *(uint128_u *)((void *)a1 + (v24 << 4)) = *(uint128_u *)((void *)a1 + (v23 << 4));
                            v24 = v23;
                        } while (v24 < v22);
                    }
                    if (((uint8_t)v20 & 0x10) == 0 && v23 == v22) {
                        *(uint128_u *)((void *)a1 + (v22 << 4)) = *(uint128_u *)((void *)a1 + (v21 << 4));
                        v23 = v21;
                    }
                    if (v23 < 1) goto continue_b114;
                    for (;;) {
                        v27 = v23 - 1;
                        v28 = v27 >> 1;
                        v29 = (void *)a1 + (v28 << 4);
                        if (!(*(float_u *)v29 > v19)) break;
                        *(uint128_u *)((void *)a1 + (v23 << 4)) = *(uint128_u *)v29;
                        if (v27 <= 1) {
                            v23 = 0;
                            break;
                        }
                        v23 = v28;
                    }
                continue_b114:
                    v30 = (void *)a1 + (v23 << 4);
                    *(float_u *)v30 = v19;
                    *(uint64_u *)(v30 + 4) = *(uint64_u *)local_68;
                    *(uint32_u *)(v30 + 12) = *(uint32_u *)&local_68[8];
                    a2 = v18;
                } while (v20 > 16);
                return;
            }
            v31 = a2 - 16;
            v32 = (void *)a1 + (v3 << 4);
            v33 = (int64_t)((uint64_t)v31 - (uint64_t)a1) >> 4;
            if (v33 > 40) {
                v34 = (uint64_t)(v33 + 1) >> 3;
                v35 = v34 << 4;
                v36 = (void *)a1 + v35;
                v37 = *(float_u *)v36;
                if (v37 > a1->f0x0_f32) {
                    *(uint128_t *)local_68 = *(uint128_u *)v36;
                    *(uint128_u *)v36 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = *(uint128_t *)local_68;
                    v37 = *(float_u *)v36;
                }
                v38 = v34 << 5;
                v39 = v38 + (uint64_t)a1;
                if (*(float_u *)v39 > v37) {
                    *(uint128_t *)local_68 = *(uint128_u *)v39;
                    *(uint128_u *)v39 = *(uint128_u *)v36;
                    *(uint128_u *)v36 = *(uint128_t *)local_68;
                    if (*(float_u *)v36 > a1->f0x0_f32) {
                        *(uint128_t *)local_68 = *(uint128_u *)v36;
                        *(uint128_u *)v36 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = *(uint128_t *)local_68;
                    }
                }
                v40 = *(float_u *)v32;
                v41 = v32 - v35;
                if (v40 > *(float_u *)v41) {
                    *(uint128_t *)local_68 = *(uint128_u *)v32;
                    *(uint128_u *)v32 = *(uint128_u *)v41;
                    *(uint128_u *)v41 = *(uint128_t *)local_68;
                    v40 = *(float_u *)v32;
                }
                v42 = v35 + (uint64_t)v32;
                if (*(float_u *)v42 > v40) {
                    *(uint128_t *)local_68 = *(uint128_u *)v42;
                    *(uint128_u *)v42 = *(uint128_u *)v32;
                    *(uint128_u *)v32 = *(uint128_t *)local_68;
                    if (*(float_u *)v32 > *(float_u *)v41) {
                        *(uint128_t *)local_68 = *(uint128_u *)v32;
                        *(uint128_u *)v32 = *(uint128_u *)v41;
                        *(uint128_u *)v41 = *(uint128_t *)local_68;
                    }
                }
                v43 = v31 - v38;
                v44 = v31 + (-v34 << 4);
                v45 = *(float_u *)v44;
                if (v45 > *(float_u *)v43) {
                    *(uint128_t *)local_68 = *(uint128_u *)v44;
                    *(uint128_u *)v44 = *(uint128_u *)v43;
                    *(uint128_u *)v43 = *(uint128_t *)local_68;
                    v45 = *(float_u *)v44;
                }
                if (*(float_u *)v31 > v45) {
                    *(uint128_t *)local_68 = *(uint128_u *)v31;
                    *(uint128_u *)v31 = *(uint128_u *)v44;
                    *(uint128_u *)v44 = *(uint128_t *)local_68;
                    if (*(float_u *)v44 > *(float_u *)v43) {
                        *(uint128_t *)local_68 = *(uint128_u *)v44;
                        *(uint128_u *)v44 = *(uint128_u *)v43;
                        *(uint128_u *)v43 = *(uint128_t *)local_68;
                    }
                }
                v46 = *(float_u *)v32;
                if (!(v46 > *(float_u *)v36)) {
                    v47 = v46;
                } else {
                    *(uint128_t *)local_68 = *(uint128_u *)v32;
                    *(uint128_u *)v32 = *(uint128_u *)v36;
                    *(uint128_u *)v36 = *(uint128_t *)local_68;
                    v47 = *(float_u *)v32;
                }
                if (!(*(float_u *)v44 > v47)) {
                    v48 = v32;
                } else {
                    *(uint128_t *)local_68 = *(uint128_u *)v44;
                    *(uint128_u *)v44 = *(uint128_u *)v32;
                    *(uint128_u *)v32 = *(uint128_t *)local_68;
                    if (*(float_u *)v32 > *(float_u *)v36) {
                        *(uint128_t *)local_68 = *(uint128_u *)v32;
                        *(uint128_u *)v32 = *(uint128_u *)v36;
                        *(uint128_u *)v36 = *(uint128_t *)local_68;
                        v48 = v32;
                    } else {
                        v48 = v32;
                    }
                }
            } else {
                v49 = *(float_u *)v32;
                if (!(v49 > a1->f0x0_f32)) {
                    v50 = v49;
                } else {
                    *(uint128_t *)local_68 = *(uint128_u *)v32;
                    *(uint128_u *)v32 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = *(uint128_t *)local_68;
                    v50 = *(float_u *)v32;
                }
                if (!(*(float_u *)v31 > v50)) {
                    v48 = v32;
                } else {
                    *(uint128_t *)local_68 = *(uint128_u *)v31;
                    *(uint128_u *)v31 = *(uint128_u *)v32;
                    *(uint128_u *)v32 = *(uint128_t *)local_68;
                    if (!(*(float_u *)v32 > a1->f0x0_f32)) {
                        v48 = v32;
                    } else {
                        *(uint128_t *)local_68 = *(uint128_u *)v32;
                        *(uint128_u *)v32 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = *(uint128_t *)local_68;
                        v48 = v32;
                    }
                }
            }
            while ((uint64_t)v48 > (uint64_t)a1) {
                v51 = v48 - 16;
                if (f32_lessgreater(*(float_u *)v48, *(float_u *)v51)) break;
                v48 = v51;
            }
            v52 = v32 + 16;
            while ((uint64_t)v52 < (uint64_t)a2) {
                if (f32_lessgreater(*(float_u *)v48, v52->f0x0_f32)) break;
                v52 = (void *)v52 + 16;
            }
            v53 = v52;
            v54 = v48;
            for (;;) {
                if ((uint64_t)v52 < (uint64_t)a2) {
                    v55 = v52->f0x0_f32;
                    v56 = *(float_u *)v48;
                    if (!(v56 > v55)) {
                        if (v55 > v56) goto L_b44;
                        if (v52 != v53) {
                            *(uint128_t *)local_68 = *(uint128_u *)v53;
                            *(uint128_u *)v53 = *(uint128_u *)v52;
                            *(uint128_u *)v52 = *(uint128_t *)local_68;
                        }
                        v53 = (void *)v53 + 16;
                    }
                    v52 = (void *)v52 + 16;
                    continue;
                }
            L_b44:
                if ((uint64_t)v54 <= (uint64_t)a1) {
                    v57 = v54;
                } else {
                    do {
                        v58 = *(float_u *)v48;
                        v57 = v54 - 16;
                        v59 = *(float_u *)v57;
                        if (!(v59 > v58)) {
                            if (v58 > v59) {
                                v57 = v54;
                                goto L_b51;
                            }
                            v60 = v48 - 16;
                            if (v54 == v48) {
                                v48 = v60;
                            } else {
                                *(uint128_t *)local_68 = *(uint128_u *)v60;
                                *(uint128_u *)v60 = *(uint128_u *)v57;
                                *(uint128_u *)v57 = *(uint128_t *)local_68;
                                v48 = v60;
                            }
                        }
                        v54 = v57;
                    } while ((uint64_t)v54 > (uint64_t)a1);
                }
            L_b51:
                if (v52 == a2 && v57 == a1) break;
                if (v57 == a1) {
                    if (v53 != v52) {
                        *(uint128_t *)local_68 = *(uint128_u *)v48;
                        *(uint128_u *)v48 = *(uint128_u *)v53;
                        *(uint128_u *)v53 = *(uint128_t *)local_68;
                    }
                    *(uint128_t *)local_68 = *(uint128_u *)v48;
                    *(uint128_u *)v48 = *(uint128_u *)v52;
                    *(uint128_u *)v52 = *(uint128_t *)local_68;
                    v52 = (void *)v52 + 16;
                    v48 = v48 + 16;
                    v53 = (void *)v53 + 16;
                    v54 = v57;
                } else {
                    v54 = v57 - 16;
                    if (v52 == a2) {
                        v61 = v48 - 16;
                        if (v57 != v48) {
                            *(uint128_t *)local_68 = *(uint128_u *)v54;
                            *(uint128_u *)v54 = *(uint128_u *)v61;
                            *(uint128_u *)v61 = *(uint128_t *)local_68;
                        }
                        *(uint128_t *)local_68 = *(uint128_u *)v61;
                        v53 = (void *)v53 - 16;
                        *(uint128_u *)v61 = *(uint128_u *)v53;
                        *(uint128_u *)v53 = *(uint128_t *)local_68;
                        v48 = v61;
                    } else {
                        *(uint128_t *)local_68 = *(uint128_u *)v52;
                        *(uint128_u *)v52 = *(uint128_u *)v54;
                        *(uint128_u *)v54 = *(uint128_t *)local_68;
                        v52 = (void *)v52 + 16;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v48 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v53)) {
                sub_14547ab20(v53, a2, a3);
                v2 = v48;
                a2 = v48;
                v53 = a1;
            } else {
                sub_14547ab20(a1, v48, a3);
                v2 = a2;
                a1 = v53;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 513) {
                a1 = v53;
                break;
            }
        }
    }
    v62 = (void *)&a1->f0x10_32 != a2;
    v63 = a1 != a2;
    if (a1 != a2 && (void *)&a1->f0x10_32 != a2) {
        v64 = a1;
        v65 = (void *)a1 + 16;
        for (;;) {
            v66 = v64->f0x10_f32;
            *(uint32_u *)&local_68[8] = v64->f0x1c_32;
            *(uint64_u *)local_68 = v64->f0x14_64;
            if (v66 > a1->f0x0_f32) {
                sub_140301860(a1, v65, (void *)v64 + 32);
                v67 = a1;
            } else if (!(v66 > *(float_u *)((void *)v65 - 16))) {
                v67 = v65;
            } else {
                v68 = v65;
                for (;;) {
                    v67 = (void *)v68 - 16;
                    *(uint128_u *)v68 = *(uint128_u *)v67;
                    if (v66 > *(float_u *)((void *)v68 - 32)) {
                        v68 = v67;
                    } else {
                        break;
                    }
                }
            }
            v67->f0x0_f32 = v66;
            v67->f0x4_64 = *(uint64_u *)local_68;
            v67->f0xc_32 = *(uint32_u *)&local_68[8];
            if ((void *)&v65->f0x10_32 != a2) {
                v64 = v65;
                v65 = (void *)v65 + 16;
            } else {
                break;
            }
        }
        return;
    }
    if ((v63 & v62) != 1) {
        return;
    }
    v69 = a1;
    v70 = (void *)a1 + 16;
    for (;;) {
        v71 = v69->f0x10_f32;
        *(uint32_u *)&local_68[8] = v69->f0x1c_32;
        *(uint64_u *)local_68 = v69->f0x14_64;
        if (v71 > a1->f0x0_f32) {
            sub_140301860(a1, v70, (void *)v69 + 32);
            v72 = a1;
        } else {
            if (!(v71 > *(float_u *)((void *)v70 - 16))) {
                v72 = v70;
                goto continue_b81;
            }
            v73 = v70;
            for (;;) {
                v72 = (void *)v73 - 16;
                *(uint128_u *)v73 = *(uint128_u *)v72;
                if (v71 > *(float_u *)((void *)v73 - 32)) {
                    v73 = v72;
                } else {
                    break;
                }
            }
        }
    continue_b81:
        v72->f0x0_f32 = v71;
        v72->f0x4_64 = *(uint64_u *)local_68;
        v72->f0xc_32 = *(uint32_u *)&local_68[8];
        if ((void *)&v70->f0x10_32 != a2) {
            v69 = v70;
            v70 = (void *)v70 + 16;
        } else {
            break;
        }
    }
    return;
}
