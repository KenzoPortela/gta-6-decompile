#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1453d48c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/renderer/renderer_14008fe30.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164560.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/peds/peds_1407c7450.h"
#include "americas/src/sub_story/game/peds/peds_1407c74d0.h"
#include "americas/src/sub_story/game/peds/peds_1407c7550.h"
#include "americas/src/sub_story/game/physics/physics_1416dbb00.h"
#include "americas/src/sub_story/game/task/ai_141d449c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423dd590.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f18370.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/physics/physics_144f578c0.h"
#include "americas/src/sub_story/game/peds/peds_1450e8000.h"
#include "americas/src/sub_story/game/peds/peds_1451a1110.h"
#include "americas/src/sub_story/game/renderer/renderer_145203d50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1453d48c0(void)
{
    struct s_1453d48c0_33 *v1;
    struct s_1453d48c0_34 *v2;
    uint32_t v3, v6, v7, v8, v11, v13, v14, v15, v16;
    uint64_t v4, v9, v12, v20;
    void *v5;
    struct s_1453d48c0_35 *v10;
    struct s_1407c7450_0 *v17;
    uint128_t v18;
    struct s_1453d4a90_2 *v19;
    uint8_t local_5c[4];
    uint128_t local_58;
    uint128_t local_48;

    sub_1407c74d0(*(uint32_u *)(*(uint64_u *)&g_149aae580 + 16));
    v1 = *(ptr_u *)&g_14a02cf00;
    if (v1 != NULL) {
        if (v1->f0x752_8 != 0) {
            v2 = *(ptr_u *)&g_149aae580;
            v3 = v2->f0xc_32;
            if (__builtin_expect(!!(v3 == 0), 1)) {
                v4 = 0;
            } else {
                v5 = (void *)v2->f0x28_64;
                v6 = v2->f0x30_32;
                v4 = 0;
                for (;;) {
                    if ((~*(uint32_u *)(v5 + ((uint64_t)((uint32_t)v4 & 0x1ffff) << 2)) & v6) == 0) break;
                    v7 = (uint32_t)v4 + 1;
                    if (v3 == v7) goto L_b6;
                    v4 = v7;
                }
            }
            v8 = v3;
            while ((uint32_t)v4 != v3) {
                v9 = v2->f0x0_64 + v2->f0x8_32 * (uint32_t)v4;
                if (((*(uint8_t *)(v9 + 296) & 2) == 0 || *(uint64_u *)(v9 + 280) == 0) && (*(uint8_t *)(v9 + 176) & 1) == 0) {
                    v10 = *(ptr_u *)(v9 + 272);
                    if ((v10->f0x3fc_8 & 2) == 0) {
                        v11 = *(uint32_u *)(*(uint64_u *)(v10->f0x118_64 + 48) + ((uint64_t)*(uint32_u *)(v9 + 288) << 2));
                        if (v11 > 255) {
                            v12 = 0;
                        } else if ((int32_t)v10->f0x134_32 <= (int32_t)v11) {
                            v12 = 0;
                        } else {
                            v12 = *(uint64_u *)(v10->f0x138_64 + ((uint64_t)v11 << 3));
                        }
                        sub_1453d4a70(v12);
                        v8 = v2->f0xc_32;
                    }
                }
                v13 = v4 + 1;
                v14 = v8 > v13 ? v8 : v13;
                v15 = v14 - 1;
                for (;;) {
                    if (v15 == (uint32_t)v4) {
                        v4 = v14;
                        break;
                    }
                    v16 = (uint32_t)v4 + 1;
                    if ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v16 & 0x1ffff) << 2)) & v2->f0x30_32) == 0) {
                        v4 = v16;
                        break;
                    }
                    v4 = v16;
                }
            }
        L_b6:
            sub_1451a1110(local_5c);
            v17 = (struct s_1407c7450_0 *)v1->f0x7b0_64;
            v18 = *(uint128_t *)((void *)v17 + 48);
            v19 = (struct s_1453d4a90_2 *)sub_1407c7450(v17);
            local_58 = v18;
            v20 = (uint64_t)&local_58;
            sub_1453d4a90(v1, v20, v19);
            return;
        }
    }
    local_48 = 0;
    v1 = NULL;
    v20 = (uint64_t)&local_48;
    v19 = NULL;
    sub_1453d4a90(v1, v20, v19);
    return;
}

void sub_1453d4a70(uint64_t a1)
{
    uint32_t v1;
    void *v2;

    v2 = *(ptr_u *)&g_14758a020;
    v1 = *(uint32_u *)&g_14758a01c;
    *(uint32_u *)&g_14758a01c = v1 + 1;
    *(uint64_u *)(v2 + ((uint64_t)v1 << 3)) = a1;
    return;
}

void sub_1453d4a90(struct class_1463ddb40 *a1, void *a2, struct s_1453d4a90_2 *a3)
{
    uint64_t v1, v4, v17, v30, v41, v42, v44, v45, v49, v50, v51, v52, v54, v57, v58, v63;
    struct s_1453d4a90_33 *v2;
    uint32_t v3, v6, v7, v10, v11, v12, v13, v14, v16, v19, v20, v23, v24, v25, v26, v27, v29, v32, v33,
        v36, v37, v38, v39, v40, v46, v47, v48, v56, v61, v69;
    void *v5, *v8, *v9, *v18, *v21, *v22, *v31, *v34, *v35;
    struct s_1453d4a90_34 *v15;
    struct s_1453d4a90_35 *v28;
    int16_t v43, v67;
    float v53, v55;
    struct s_1453d4a90_39 *v59;
    uint8_t v60, v62, v64, v66;
    struct s_1453d4a90_41 *v65;
    struct s_1453d4a90_42 *v68;
    uint8_t local_5fe8[32];
    uint8_t local_5fc8[4];
    uint8_t local_5e88[152];
    uint8_t local_5de8[21312];

    __chkstk();
    *(uint8_t *)&g_14758a028 = 255;
    memset(g_14758a029, ((uint64_t)a2 & 0xffffffffffffff00) | 255, 3720);
    v1 = 0;
    do {
        *(uint64_u *)(g_14758aec0 + v1) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(g_14758aec0 + v1 + 8) = 0x7f7fffff7f7fffff;
        v1 = v1 + 16;
    } while (v1 != 0x4b00);
    v2 = *(ptr_u *)&g_147528e10;
    v3 = v2->f0xc_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (void *)v2->f0x28_64;
        v6 = v2->f0x30_32;
        v4 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v5 + ((uint64_t)((uint32_t)v4 & 0xffffff) << 2)) & v6) == 0) break;
            v7 = (uint32_t)v4 + 1;
            if (v3 == v7) goto L_b11;
            v4 = v7;
        }
    }
    v8 = (void *)v2->f0x0_64;
    while ((uint32_t)v4 != v3) {
        v9 = v8 + v2->f0x8_32 * (uint32_t)v4;
        *(uint32_u *)(v9 + 12) = 0x47800000;
        *(uint32_u *)(v9 + 28) = 255;
        v10 = v4 + 1;
        v11 = v2->f0xc_32;
        v12 = v11 > v10 ? v11 : v10;
        v13 = v12 - 1;
        for (;;) {
            if (v13 == (uint32_t)v4) {
                v4 = v12;
                break;
            }
            v14 = (uint32_t)v4 + 1;
            if ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v14 & 0xffffff) << 2)) & v2->f0x30_32) == 0) {
                v4 = v14;
                break;
            }
            v4 = v14;
        }
    }
L_b11:
    v15 = *(ptr_u *)&g_1476d5bb0;
    v16 = v15->f0xc_32;
    if (v16 == 0) {
        v17 = 0;
    } else {
        v18 = (void *)v15->f0x28_64;
        v19 = v15->f0x30_32;
        v17 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v18 + ((uint64_t)((uint32_t)v17 & 0xffffff) << 2)) & v19) == 0) break;
            v20 = (uint32_t)v17 + 1;
            if (v16 == v20) goto L_b15;
            v17 = v20;
        }
    }
    v21 = (void *)v15->f0x0_64;
    while ((uint32_t)v17 != v16) {
        v22 = v21 + v15->f0x8_32 * (uint32_t)v17;
        *(uint32_u *)(v22 + 12) = 0x47800000;
        *(uint32_u *)(v22 + 28) = 255;
        v23 = v17 + 1;
        v24 = v15->f0xc_32;
        v25 = v24 > v23 ? v24 : v23;
        v26 = v25 - 1;
        for (;;) {
            if (__builtin_expect(!!(v26 == (uint32_t)v17), 1)) {
                v17 = v25;
                break;
            }
            v27 = (uint32_t)v17 + 1;
            if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)(v27 & 0xffffff) << 2)) & v15->f0x30_32) == 0) {
                v17 = v27;
                break;
            }
            v17 = v27;
        }
    }
L_b15:
    v28 = *(ptr_u *)&g_148562618;
    v29 = v28->f0xc_32;
    if (v29 == 0) {
        v30 = 0;
    } else {
        v31 = (void *)v28->f0x28_64;
        v32 = v28->f0x30_32;
        v30 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v31 + ((uint64_t)((uint32_t)v30 & 0xffffff) << 2)) & v32) == 0) break;
            v33 = (uint32_t)v30 + 1;
            if (v29 == v33) goto L_b19;
            v30 = v33;
        }
    }
    v34 = (void *)v28->f0x0_64;
    while ((uint32_t)v30 != v29) {
        v35 = v34 + v28->f0x8_32 * (uint32_t)v30;
        *(uint32_u *)(v35 + 12) = 0x47800000;
        *(uint32_u *)(v35 + 28) = 255;
        v36 = v30 + 1;
        v37 = v28->f0xc_32;
        v38 = v37 > v36 ? v37 : v36;
        v39 = v38 - 1;
        for (;;) {
            if (v39 == (uint32_t)v30) {
                v30 = v38;
                break;
            }
            v40 = (uint32_t)v30 + 1;
            if (__builtin_expect(!!((~*(uint32_u *)(v28->f0x28_64 + ((uint64_t)(v40 & 0xffffff) << 2)) & v28->f0x30_32) == 0), 0)) {
                v30 = v40;
                break;
            }
            v30 = v40;
        }
    }
L_b19:
    if (a1 == NULL) {
        return;
    }
    if (a1->f0x752_8 != 1) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v41 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v42 = *(uint64_u *)v41;
    if (v42 == 0) {
        *(v256_u *)&local_5e88[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_5e88[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_5e88[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_5e88[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_5e88 = v256(0, 0, 0, 0);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v42 = *(uint64_u *)v41;
    }
    if (v42 == 0) {
        *(v256_u *)&local_5de8[21268] = v256(0, 0, 0, 0);
        *(v256_u *)&local_5de8[21248] = v256(0, 0, 0, 0);
        *(v256_u *)&local_5de8[21216] = v256(0, 0, 0, 0);
    }
    v43 = a3->f0x32_16;
    *(uint32_u *)&local_5de8[21300] = 663;
    v44 = (uint64_t)local_5fe8 + ((int64_t)v43 << 5);
    *(uint128_t *)(v44 + 512) = *(uint128_t *)a2;
    *(ptr_u *)(v44 + 528) = a3;
    *(uint32_u *)(v44 + 536) = 0;
    *(uint8_t *)(v44 + 540) = 0;
    *(uint32_u *)&local_5de8[21304] = 1;
    *(uint32_u *)&local_5de8[21308] = v43;
    v45 = (uint64_t)local_5fe8 + ((uint64_t)((uint32_t)v43 >> 5) << 2) + 0x54e0;
    *(uint32_u *)v45 = *(uint32_u *)v45 | ((uint32_t)1 << ((uint8_t)v43 & 0x1f));
    v46 = *(uint32_u *)&local_5de8[21304];
    if (v46 == 0) {
        return;
    }
    v47 = a1->f0xc_32;
    v48 = v46;
    do {
        v49 = *(int32_u *)&local_5de8[21308];
        if (v48 < 2) {
            v50 = 0;
        } else {
            v51 = (uint64_t)v48 - 1;
            v52 = 0;
            v53 = *(float_u *)(local_5de8 + (v49 << 5) + 24);
            v50 = 0;
            do {
                v54 = v52 + 1;
                v55 = *(float_u *)(local_5de8 + ((int64_t)*(int32_u *)(local_5fe8 + (v52 << 2) + 0x5540) << 5) + 24);
                v50 = v53 > v55 ? (uint32_t)v54 : (uint32_t)v50;
                v52 = v54;
                v53 = f32_min_x86(v55, v53);
            } while (v51 != v52);
            v49 = *(int32_u *)(local_5fe8 + (v50 << 2) + 0x553c);
        }
        v56 = v48 - 1;
        v57 = (uint64_t)local_5de8 + (v49 << 5);
        v58 = v57 + 16;
        v59 = *(ptr_u *)v58;
        if (v56 != (uint32_t)v50) {
            *(uint32_u *)(local_5fe8 + ((uint64_t)(uint32_t)v50 << 2) + 0x553c) = *(uint32_u *)(local_5fe8 + ((uint64_t)v56 << 2) + 0x553c);
        }
        *(uint32_u *)&local_5de8[21304] = v56;
        v60 = v59->f0x30_8;
        if (__builtin_expect(!!(v60 != 2), 0)) {
            if (v60 != 0) {
                v61 = *(uint8_t *)(v57 + 28);
            } else {
                v62 = *(uint32_u *)(v57 + 28);
                *(uint8_t *)&g_14758a028 = v62;
                v61 = v62;
            }
        } else {
            v63 = *(int16_u *)(v59->f0x48_64 + 240);
            sub_144d9d8a0(v59->f0x52_16, local_5fc8);
            v64 = *(uint32_u *)(v57 + 28);
            *(uint8_t *)(g_14758a029 + v63 * 31 + *(int32_u *)local_5fc8) = v64;
            v61 = v64;
        }
        v59->f0xc_32 = *(uint32_u *)(v57 + 24);
        v59->f0x1c_32 = v61;
        v65 = *(ptr_u *)v58;
        v66 = v65->f0x30_8;
        if (__builtin_expect(!!(v66 != 2), 0)) {
            if (v66 != 0) goto continue_b39;
            sub_145204760(local_5fc8, v65);
            for (;;) {
                v67 = *(uint16_u *)local_5fc8;
                if (v67 < 0) break;
                v68 = *(ptr_u *)(local_5fe8 + ((uint64_t)(uint16_t)v67 << 3) + 40);
                if (__builtin_expect(!!(v68->f0x30_8 == 1), 0)) {
                    sub_1453d5000(v57, v68, local_5e88, v47);
                }
                sub_145204700(local_5fc8);
            }
        } else {
            sub_1453d5000(v57, v65->f0x48_64, local_5e88, v47);
        }
    continue_b39:
        v69 = *(uint32_u *)&local_5de8[21304];
        v48 = v69;
    } while (v48 != 0);
    return;
}

void sub_1453d5000(struct s_1453d5000_0 *a1, struct s_1453d5000_1 *a2, struct s_1453d5000_2 *a3, uint32_t a4)
{
    int32_t v1, v5;
    void *v2, *v14, *v43, *v44, *v48;
    uint32_t v3, v13, v39, v40, v45;
    int64_t v4;
    struct s_1453d5000_32 *v6;
    int16_t v7, v11, v37, v46;
    uint8_t v8, v41;
    struct s_1453d5000_33 *v9, *v10;
    uint64_t v12, v38, v47;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34;
    float v35, v36, v42;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[32];
    uint128_t local_e8;

    v1 = a2->f0xc4_32;
    local_128 = a4;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    local_110 = (uint64_t)a3 + 160;
    v3 = *(uint32_u *)&g_1475311d0;
    local_120 = (uint64_t)a2;
    local_118 = (uint64_t)v2;
    local_12c = v3;
    v4 = 0;
    v5 = v1;
    do {
        v6 = *(ptr_u *)(a2->f0xc8_64 + (v4 << 3));
        v7 = v6->f0x7a_16;
        if ((*(uint32_u *)((void *)a3 + ((uint64_t)((uint32_t)v7 >> 5) << 2)) >> ((uint32_t)(uint16_t)v7 & 0x1f)) & 1) goto continue_b4;
        v8 = v6->f0x7c_8;
        if ((v8 & 0xe4) != 4) goto continue_b4;
        v9 = (struct s_1453d5000_33 *)v6->f0x58_64;
        v10 = (struct s_1453d5000_33 *)v6->f0x60_64;
        if (v9 == v2) {
            v9 = v10;
        } else if ((((v8 & 8) >> 3) | (v10 != v2)) != 0) goto continue_b4;
        if (v9 == NULL) goto continue_b4;
        v11 = v9->f0x32_16;
        v12 = ((int64_t)v11 << 5) + local_110;
        v13 = ((uint32_t)1 << ((uint8_t)v11 & 0x1f)) & *(uint32_u *)((void *)a3 + ((uint64_t)((uint32_t)v11 >> 5) << 2) + 0x5380);
        if (v13 != 0) {
            if (a1->f0x18_f32 > *(float_u *)(v12 + 24)) goto continue_b4;
        }
        v14 = (void *)v6 + 16;
        v15 = *(uint128_t *)v14;
        local_124 = v13;
        v16 = v_fsub32x4(v15, *(uint128_u *)((void *)v6 + 32));
        v17 = v_fsub32x4(v15, *(uint128_u *)((void *)v6 + 48));
        sub_144f578c0(v14, &local_e8);
        *(uint64_u *)local_108 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_108[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_108[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_108[24] = 0xff7fffffff7fffff;
        sub_1450e8000(v14, local_108);
        v18 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7)), v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v_shuffle32x4(v16, v16, 1, 2, 4, 7)));
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = *(uint32_u *)&local_108[4];
        v24 = *(uint32_u *)&local_108[20];
        v25 = v_fcmp_olt32x4(0, v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18);
        v26 = *(uint128_t *)a1;
        v27 = v_fmin_x86_32x4(v_shuffle32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)&local_108[16], 4, 1, 6, 3), v_fmax_x86_32x4(v_shuffle32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)local_108, 4, 1, 6, 3), v26));
        v28 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v27, local_e8), v25), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fmuladd32x4(v_fneg32x4(v25), v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)), v27);
        v31 = v_fsub32x4(v30, v26);
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = as_f32(rsqrtss((uint32_t)v34));
        v36 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v34)), 0, 32) & insert128(v34, as_u32(f32_fma(f32_fma(-0.5f, v35 * v35 * as_f32((uint32_t)v34), 0.5f), v35, v35) * as_f32((uint32_t)v34)), 0, 32)));
        if (__builtin_expect(!!(local_124 != 0), 0)) {
            a2 = (struct s_1453d5000_1 *)local_120;
            v2 = (void *)local_118;
            if (v36 + a1->f0x18_f32 > *(float_u *)(v12 + 24)) goto continue_b4;
        } else {
            v37 = v9->f0x32_16;
            a2 = (struct s_1453d5000_1 *)local_120;
            v38 = (uint64_t)a3 + ((uint64_t)((uint32_t)v37 >> 5) << 2) + 0x5380;
            *(uint32_u *)v38 = *(uint32_u *)v38 | ((uint32_t)1 << ((uint8_t)v37 & 0x1f));
            v39 = a3->f0x53d8_32;
            a3->f0x53d8_32 = v39 + 1;
            *(uint32_u *)((void *)a3 + ((uint64_t)v39 << 2) + 0x53dc) = v37;
        }
        *(uint128_t *)v12 = v30;
        *(ptr_u *)(v12 + 16) = v9;
        v40 = local_128;
        v41 = local_12c;
        v42 = v36 + a1->f0x18_f32;
        v43 = (void *)(v12 + 24);
        *(float_u *)v43 = v42;
        v44 = (void *)(v12 + 28);
        v45 = *(uint32_u *)v44 & 0xffffff00;
        *(uint8_t *)v44 = a1->f0x1c_8 + 1;
        if ((uint8_t)sub_1407c7550(v9, v40, v41) != 0) {
            *(uint32_u *)v44 = v45;
            *(uint32_u *)v43 = 0;
            v42 = 0.0f;
        }
        v46 = v6->f0x7a_16;
        v47 = (int64_t)v46 << 4;
        v48 = (void *)a3 + ((uint64_t)((uint32_t)v46 >> 5) << 2);
        *(uint32_u *)v48 = *(uint32_u *)v48 | ((uint32_t)1 << ((uint8_t)v46 & 0x1f));
        v2 = (void *)local_118;
        *(uint128_t *)(g_14758aec0 + v47) = v30;
        *(float_u *)(g_14758aecc + v47) = v42;
        v5 = a2->f0xc4_32;
    continue_b4:
        v4 = v4 + 1;
    } while (v4 < v5);
    return;
}
