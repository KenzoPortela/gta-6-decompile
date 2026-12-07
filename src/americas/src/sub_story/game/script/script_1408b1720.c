#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1408b1720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/script/script_14060bd40.h"
#include "americas/src/sub_story/game/task/ai_140628580.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/script/script_1408b2630.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/renderer/renderer_141280630.h"
#include "americas/src/sub_story/game/physics/physics_1416cf400.h"
#include "americas/src/sub_story/game/script/script_1417a6670.h"
#include "americas/src/sub_story/game/stats/stats_141aa94c0.h"
#include "americas/src/sub_story/game/audio/audio_141fc0420.h"
#include "americas/src/sub_story/game/script/script_141fc0970.h"
#include "americas/src/sub_story/game/script/script_142aa2b90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1451dc740.h"
#include "americas/src/sub_story/game/peds/peds_14540b910.h"
#include "americas/src/sub_story/game/renderer/renderer_14546af90.h"
#include "americas/src/sub_story/game/audio/audio_14546afb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_1456de530.h"
#include "americas/src/sub_story/game/script/script_1456de580.h"

__regs_t sub_1408b1720(struct s_1408b1720_0 *a1)
{
    uint128_t xmm0;
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;

    v1 = a1->f0x19c_32 & 0xfffffffc;
    if (v1 != 4) {
        return __regs(  v1,   xmm0);
    }
    sub_1408b1790(a1);
    v2 = a1->f0x1e4_32;
    v3 = (void *)a1->f0x28_64;
    if (__builtin_expect(!!(((v3 == NULL) | (v2 >= a1->f0x30_16)) == 0), 0)) {
        sub_1408b2540(v3 + (uint64_t)v2 * 224);
    }
    v4 = ((int32_t (*)(FD_ANYARGS))sub_1408b1ba0)(a1,   &xmm0);
    if (__builtin_expect(!!((uint8_t)v4 == 0), 0)) {
        return __tailcall(sub_140adce30(a1, 4));
    }
    return __regs(  v4,   xmm0);
}

void sub_1408b1790(struct s_1408b1790_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1408b1790_32 *v2;

    v1 = a1->f0x160_32;
    if (v1 == 0x1ffff) {
        sub_1408b17f0(a1); return;
    }
    v2 = *(ptr_u *)&g_149eddc80;
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((v1 ^ v3) > 0x1ffff) {
        sub_1408b17f0(a1); return;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        sub_1408b17f0(a1); return;
    }
    if (v2->f0x0_64 == 0) {
        sub_1408b17f0(a1); return;
    }
    sub_1456de530(a1); return;
}

void sub_1408b17f0(struct s_1408b17f0_0 *a1)
{
    uint32_t v1, v4, v7, v8, v9, v12, v14, v15, v20, v21, v25;
    uint64_t v2, v6, v13, v16, v22, v23;
    uint16_t v3;
    struct s_14546af90_0 *v5;
    float v10, v18;
    int32_t v11, v17;
    bool v19;
    void *v24;

    a1->f0x90_16 = 0;
    v1 = (uint32_t)sub_1408b1ab0(a1);
    if (v1 >= a1->f0x30_16) {
        return;
    }
    v2 = sub_14540b910();
    v3 = a1->f0x30_16;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (struct s_14546af90_0 *)a1->f0x28_64;
        v4 = 0;
        v6 = v3;
        do {
            v4 = v4 + (uint32_t)sub_1408b1a20(v5);
            v5 = (void *)v5 + 224;
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    v7 = a1->f0x1f0_32;
    v8 = v4 + (uint32_t)v2;
    v9 = v8 >= v7 ? v7 : v8;
    v10 = a1->f0x1f4_f32;
    v11 = f32_unordered(0.0f, v10) ? 0 : (f32_lessgreater(0.0f, v10) ? 0 : v1);
    v12 = v3 - (uint32_t)v11;
    if (v3 <= v11) {
        return;
    }
    v13 = 0;
    v14 = 0;
    do {
        v15 = (uint32_t)(v1 + v13) % a1->f0x30_16;
        v16 = (uint64_t)v15 * 224;
        if ((uint8_t)sub_140ad75d0(a1->f0x28_64 + v16) == 0) {
            v17 = a1->f0x1e4_32;
            if ((int32_t)v15 <= v17 && ((uint32_t)v17 != v15 || (a1->f0x219_8 & 1) == 0)) {
                if (v15 <= v1) {
                    v18 = a1->f0x1f4_f32;
                    v19 = f32_unordered(v18, 0.0f);
                    if (f32_lessgreater(v18, 0.0f) || v19) goto L_b8;
                }
                v20 = v14;
                goto continue_b10;
            }
        }
    L_b8:
        v21 = (uint32_t)sub_1408b1940(a1->f0x28_64 + v16, a1->f0x1c0_32) + v14;
        if (v21 > v9) break;
        v22 = a1->f0x90_16;
        v23 = v16 + a1->f0x28_64;
        v24 = (void *)a1->f0x88_64;
        a1->f0x90_16 = v22 + 1;
        *(uint64_u *)(v24 + (v22 << 3)) = v23;
        v20 = v21;
    continue_b10:
        v25 = (uint32_t)v13 + 1;
        v13 = v25;
        v14 = v20;
    } while (v12 != v25);
    return;
}

int32_t sub_1408b1940(struct s_1408b1940_0 *a1, int32_t a2)
{
    uint64_t v1;
    uint32_t v2, v6;
    uint32_t v3;
    struct s_1408b1940_0 *v4;
    int64_t v5;

    v1 = sub_1408b19b0(a1, (uint32_t)a2);
    v2 = a1->f0x90_32;
    v3 = v1 != 0;
    if (__builtin_expect(!!(v2 < 1), 1)) {
        return v3;
    }
    v4 = a1;
    v5 = 0;
    v6 = v2;
    do {
        if ((uint64_t)v4 != v1) {
            v3 = v3 + (uint8_t)sub_140ad7620(v4->f0x18_64);
            v6 = a1->f0x90_32;
        }
        v5 = v5 + 1;
        v4 = (void *)v4 + 72;
    } while (v5 < v6);
    return v3;
}

void *sub_1408b19b0(struct s_1408b19b0_0 *a1, int32_t a2)
{
    struct s_1408b19e0_0 *v1;

    v1 = (struct s_1408b19e0_0 *)sub_1408b19e0(a1, (uint32_t)a2);
    return (void *)(v1 == NULL ? ((int32_t)a1->f0x90_32 > 0 ? (uint64_t)a1 : 0) : (uint64_t)v1);
}

struct s_1408b19e0_0 *sub_1408b19e0(struct s_1408b19e0_0 *a1, int32_t a2)
{
    int32_t v1;
    uint64_t v2;
    struct s_1408b19e0_32 *v3;
    uint32_t v4;

    if (a2 > 1) {
        return NULL;
    }
    v1 = a1->f0x90_32;
    if (v1 < 1) {
        return NULL;
    }
    v2 = v1;
    do {
        v3 = (struct s_1408b19e0_32 *)a1->f0x30_64;
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = v3->f0x20_32;
        }
        if (v4 == (uint32_t)a2) {
            return a1;
        }
        a1 = (void *)a1 + 72;
        v2 = v2 - 1;
    } while (v2 != 0);
    return NULL;
}

int32_t sub_1408b1a20(struct s_14546af90_0 *a1)
{
    uint32_t v1, v4, v5, v8, v9;
    uint64_t v2, v3;
    uint8_t v6;
    struct s_1408b1a20_32 *v7;

    v1 = (uint32_t)sub_14546af90(a1);
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 6);
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = *(uint32_u *)((void *)a1 + v3 + 8);
            if (v5 == 0x1ffff) {
                v6 = 0;
            } else {
                v7 = *(ptr_u *)&g_149eddc80;
                v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
                if ((v5 ^ v8) > 0x1ffff || (v9 = v7->f0x30_32, (v8 & v9) != v9)) {
                    v6 = 0;
                } else {
                    v6 = v7->f0x0_64 != 0;
                }
            }
            v3 = v3 + 72;
            v4 = v4 + v6;
            if (v2 == v3) {
                return v4;
            }
        }
    }
    return 0;
}

int32_t sub_1408b1ab0(struct s_1408b1ab0_0 *a1)
{
    int32_t v1, v3;
    uint64_t v2, v4, v5, v6;
    float v7;
    uint32_t v8, v10;
    bool v9;

    v1 = a1->f0x19c_32;
    if (__builtin_expect(!!((v1 == 7 || (v1 <= 5 && (a1->f0x218_8 & 0x20) != 0)) && (a1->f0x219_8 & 2) != 0), 1)) {
        v2 = sub_142aa3220(a1);
    } else {
        v3 = a1->f0x1e4_32;
        if (v3 > -1) {
            v4 = 0;
            v5 = 0;
            v2 = (uint32_t)v3;
            for (;;) {
                if (v4 < a1->f0x30_16) {
                    if ((uint8_t)sub_140ad75d0(a1->f0x28_64 + v5) != 0) {
                        v2 = (uint32_t)v4;
                        goto L_b6;
                    }
                    v2 = a1->f0x1e4_32;
                }
                v6 = v4 + 1;
                v5 = v5 + 224;
                if ((int64_t)v4 >= (int32_t)v2) break;
                v4 = v6;
            }
        } else {
            v2 = (uint32_t)v3;
        }
        if ((uint32_t)v2 >= a1->f0x30_16 || (a1->f0x219_8 & 1) == 0) {
            v2 = (uint32_t)v2 + 1;
        }
    }
L_b6:
    v7 = a1->f0x1f4_f32;
    v8 = ~((int32_t)v2 >> 31) & (uint32_t)v2;
    v9 = f32_unordered(v7, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v7, 0.0f) || v9), 0)) {
        v10 = v8 % a1->f0x30_16;
    } else {
        v10 = v8;
    }
    return v10;
}

int32_t sub_1408b1ba0(struct s_1408b1ba0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v5, v15, v16, v18, v21, v23, v25;
    struct s_1408b1ba0_32 *v2;
    bool v3, v7, v10, v11;
    uint64_t v4, v17, v19, v20, v24, v26;
    uint8_t v6, v8, v9, v12, v14;
    struct s_1408b1ba0_33 *v13;
    struct s_1408b1ba0_36 *v22;
    uint8_t local_1e8[264];
    uint8_t local_c8[104];
    uint32_t local_60;
    uint8_t local_5c[39];

    if ((a1->f0x218_8 & 0x40) != 0) {
        v1 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        sub_1407d1e30(local_1e8);
        v2 = (struct s_1408b1ba0_32 *)a1->f0x100_64;
        v3 = v2 == NULL;
        if (__builtin_expect(!!(v3), 0)) {
            v4 = 0;
            v5 = 2;
        } else {
            v4 = v2->f0x34_32;
            v5 = v2->f0x3c_32;
        }
        v6 = 1;
        *(uint32_u *)&local_1e8[36] = v4;
        *(uint32_u *)&local_1e8[176] = v5;
        *(uint8_t *)&local_1e8[16] = 1;
        v7 = a1->f0xa0_16 == 0;
        *(uint8_t *)&local_5c[12] = v7;
        *(uint8_t *)&local_5c[9] = 1;
        *(uint16_u *)&local_5c[15] = 257;
        v8 = a1->f0x219_8;
        v9 = v8 & 0x10;
        v10 = v9 == 0;
        v11 = (v10 | v3) == 0;
        if (v11) {
            v12 = v2->f0x44_8;
        } else {
            v12 = v9 >> 4;
        }
        *(uint8_t *)&local_5c[17] = v12;
        *(uint8_t *)&local_5c[23] = v5 != 0;
        *(uint8_t *)&local_5c[24] = 1;
        v13 = (struct s_1408b1ba0_33 *)a1->f0x108_64;
        if (v13 != NULL) {
            v6 = v13->f0x47_8;
        }
        *(uint8_t *)&local_5c[26] = v6;
        *(uint8_t *)&local_5c[22] = 0;
        *(uint8_t *)&local_5c[34] = 0;
        *(uint8_t *)&local_5c[38] = v13->f0x48_8;
        if (v3) {
            *(uint8_t *)&local_1e8[28] = 0;
            *(uint32_u *)&local_1e8[192] = 2;
            if (v10) {
                *(uint32_u *)&local_1e8[132] = 31;
            }
        } else {
            *(uint8_t *)&local_1e8[28] = v2->f0x4a_8;
            *(uint32_u *)&local_1e8[192] = 2;
            if (v9 != 0) {
                if (v2->f0x44_8 == 0) {
                    *(uint32_u *)&local_1e8[132] = 31;
                }
            } else {
                *(uint32_u *)&local_1e8[132] = 31;
            }
        }
        if (__builtin_expect(!!(!v7 && *(uint8_t *)(*(uint64_u *)(*(uint64_u *)a1->f0x98_64 + 8) + 112) == 1), 0)) {
            *(uint8_t *)&local_1e8[132] = *(uint8_t *)&local_1e8[132] & 0xfb;
        }
        if (v11) {
            v14 = v2->f0x44_8;
        } else {
            v14 = v9 >> 4;
        }
        *(uint8_t *)&local_1e8[19] = v14 ^ 1;
        *(uint8_t *)&local_1e8[263] = (v8 >> 6) & 1;
        *(uint8_t *)&local_1e8[128] = *(uint8_t *)&local_1e8[128] & 0xfb;
        v15 = v13->f0x4c_32;
        local_60 = v15;
        v16 = v13->f0x50_32;
        *(uint32_u *)local_5c = v16;
        if (v15 != 0) {
            v17 = (uint64_t)&local_60;
            sub_1408b2630(local_1e8, v17);
        } else {
            v18 = a1->f0x198_32;
            local_60 = v18;
            if (v18 != 0) {
                v19 = (uint64_t)&local_60;
                sub_1408b2630(local_1e8, v19);
            } else if (v16 != 0) {
                v20 = (uint64_t)local_5c;
                sub_1408b2630(local_1e8, v20);
            }
        }
        v21 = a1->f0x160_32;
        if (__builtin_expect(!!(v21 != 0x1ffff), 0)) {
            v22 = *(ptr_u *)&g_149eddc80;
            v23 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)(v21 & 0x1ffff) << 2));
            if (!((v21 ^ v23) > 0x1ffff)) {
                v25 = v22->f0x30_32;
                if ((v23 & v25) != v25) {
                    v24 = sub_1408b1e60(a1, local_1e8);
                } else if (v22->f0x0_64 == 0) {
                    v24 = sub_1408b1e60(a1, local_1e8);
                } else {
                    v24 = sub_1456de580(a1, local_1e8);
                }
            } else {
                v24 = sub_1408b1e60(a1, local_1e8);
            }
        } else {
            v24 = sub_1408b1e60(a1, local_1e8);
        }
        v1 = v24;
        sub_1403c9020(local_c8);
        if (__builtin_expect(!!(*(uint16_u *)&local_1e8[226] != 0), 0)) {
            v26 = *(uint64_u *)&local_1e8[216];
            if (v26 != 0) {
                sub_144d9c130(v26);
            }
        }
    }
    return v1;
}

int32_t sub_1408b1e60(struct s_1408b1e60_0 *a1, struct s_1408b1e60_1 *a2)
{
    uint64_t r15;
    uint128_t xmm9;
    uint64_t v1, v5, v6, v9, v10, v11, v12, v13, v15, v17, v18, v19, v29, v34, v35, v36, v38, v39, v41,
        v42, v50, v52, v57, v59, v60, v61;
    void *v2, *v4, *v20, *v24, *v25, *v30, *v40, *v51, *v53, *v55;
    uint16_t v3, v7, v28;
    uint32_t v8, v14, v58;
    struct s_1408b19b0_0 *v16;
    v256_t v21, v22, v26, v31, v32, v33, v37, v43, v44, v45, v46, v47, v49, v54;
    uint8_t v23;
    int32_t v27;
    uint128_t v48;
    struct s_1408b1e60_35 *v56;
    uint8_t local_2f1;
    uint8_t local_2f0[8];
    uint64_t local_2e8;
    uint64_t local_2e0;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint64_t local_298;
    uint64_t local_290;
    uint8_t local_288[32];
    uint8_t local_268[136];
    uint32_t local_1e0;
    uint8_t local_1a4[32];
    uint8_t local_180[56];
    uint8_t local_148[16];
    uint8_t local_138[134];

    if (a1->f0x30_16 != 0) {
        v1 = 0;
        do {
            v2 = (void *)(v1 * 224 + a1->f0x28_64);
            v3 = a1->f0x90_16;
            if (v3 != 0) {
                v4 = (void *)a1->f0x88_64;
                v5 = (uint32_t)v3 << 3;
                v6 = 0;
                do {
                    if (*(uint64_u *)(v4 + v6) == (uint64_t)v2) {
                        sub_141fc0970(v2, a1->f0x1c0_32);
                        goto continue_b8;
                    }
                    v6 = v6 + 8;
                } while (v5 != v6);
            }
            sub_141280630(v2);
        continue_b8:
            v1 = v1 + 1;
        } while (v1 < a1->f0x30_16);
    }
    v7 = a1->f0x90_16;
    v8 = (r15 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v7 == 0), 1)) {
        return v8;
    }
    v9 = v7 < 2 ? (uint32_t)v7 : 2;
    v10 = 0;
    do {
        v11 = v10 << 3;
        if ((uint8_t)sub_140ad75d0(*(uint64_u *)(a1->f0x88_64 + v11)) != 0) goto continue_b13;
        if ((uint8_t)sub_14060bd40(*(uint64_u *)(a1->f0x88_64 + v11), a1->f0x1c0_32) == 0) goto continue_b13;
        if (a1->f0x90_16 == 0) {
            return v8;
        }
        *(uint64_u *)local_2f0 = 0;
        local_2c8 = (uint64_t)a2;
        local_2a0 = (uint64_t)a2 + 136;
        local_290 = (uint64_t)a2 + 80;
        local_298 = (uint64_t)&local_1e0;
        local_2d8 = (uint64_t)a2 + 196;
        local_2e0 = (uint64_t)local_148;
        local_2d0 = (uint64_t)local_1a4;
        local_2b0 = (uint64_t)a2 + 232;
        local_2a8 = (uint64_t)local_180;
        local_2b8 = (uint64_t)local_138;
        local_2e8 = (uint64_t)&a2->f0x120_64;
        local_2c0 = (uint64_t)a2 + 304;
        *(v256_u *)local_288 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v12 = 0;
        v13 = (uint64_t)local_148;
        do {
            v14 = a1->f0x1c0_32;
            v15 = v12 << 3;
            v16 = *(ptr_u *)(a1->f0x88_64 + v15);
            if ((uint8_t)sub_14060bd40(v16, v14) == 0) {
                v17 = *(uint64_u *)local_2f0;
            } else {
                v18 = sub_1417a6670(v16, v14);
                if (__builtin_expect(!!((*(uint8_t *)local_2f0 & 1) == 0), 0)) {
                    if (((v12 > 1) & (uint8_t)v18) != 0) {
                        v17 = 0;
                        goto continue_b49;
                    }
                } else {
                    v19 = sub_141fc0420(a1, 19);
                    v17 = (v19 & 0xffffffffffffff00) | 1;
                    if (((uint8_t)v18 & ((v12 > 1) & (uint8_t)v19)) != 0) goto continue_b49;
                }
                v20 = (void *)local_290;
                *(uint64_u *)&local_268[64] = a2->f0x40_64;
                v21 = *(v256_u *)a2;
                *(v256_u *)&local_268[32] = *(v256_u *)((void *)a2 + 32);
                *(v256_u *)local_268 = v21;
                *(uint32_u *)&local_268[72] = a2->f0x48_32;
                v22 = *(v256_u *)v20;
                *(v256_u *)&local_268[96] = *(v256_u *)(v20 + 16);
                *(v256_u *)&local_268[80] = v22;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v23 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint8_t *)&local_268[128] = a2->f0x80_8;
                    if (v23 == 0) {
                        sub_1455db994();
                    }
                } else {
                    *(uint8_t *)&local_268[128] = a2->f0x80_8;
                }
                v24 = (void *)local_2a0;
                *(uint32_u *)&local_268[132] = a2->f0x84_32;
                v25 = (void *)local_298;
                v26 = *(v256_u *)v24;
                *(v256_u *)(v25 + 28) = *(v256_u *)(v24 + 28);
                *(v256_u *)v25 = v26;
                v27 = a2->f0xd4_32;
                *(uint32_u *)&local_1a4[16] = v27;
                if (__builtin_expect(!!(v27 != 0), 1)) {
                    memcpy(local_2d0, local_2d8, (int64_t)v27 << 2);
                }
                *(uint64_u *)&local_1a4[20] = 0;
                *(uint32_u *)&local_1a4[28] = 0;
                v28 = a2->f0xe0_16;
                if (v28 == 0) {
                    v29 = (uint32_t)v18;
                } else {
                    *(uint16_u *)&local_1a4[28] = v28;
                    local_2f1 = v18;
                    *(uint16_u *)&local_1a4[30] = v28;
                    v30 = (void *)sub_144d9c140(4, (uint64_t)v28 << 2);
                    v31 = *(v256_u *)local_288;
                    v32 = concat256_128(__clobbered_ymm9h, xmm9);
                    v33 = v_eq32x8(v32, v32);
                    v34 = (uint64_t)v28 + 0x3fffffffffffffff;
                    v35 = v34 & 0x3fffffffffffffff;
                    v36 = v35 - ((uint32_t)v34 & 7) + 8;
                    v37 = or256(v31, v_shuffle64x4(zext256_64(v35), zext256_64(v35), 0, 0, 0, 0));
                    v38 = 0;
                    v39 = 0;
                    do {
                        v40 = v30 + v38;
                        v41 = (uint64_t)v40 + 28;
                        v42 = (uint64_t)v40 + 20;
                        v38 = v38 + 32;
                        v43 = v_shuffle64x4(zext256_64(v39), zext256_64(v39), 0, 0, 0, 0);
                        v44 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v40 + 24), (uint128_t)v41, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v40 + 16), (uint128_t)v42, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v40 + 8), (uint128_t)((uint64_t)v40 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v40, (uint128_t)((uint64_t)v40 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v45 = xor256(v33, v_shuffle64x4(v44, v44, 0, 2, 1, 3));
                        v46 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v31, or256(v43, v256(0x7, 0x6, 0x5, 0x4))), v37)), v_truncsats32to16x8(v_sgt64x4(xor256(v31, or256(v43, v256(0x3, 0x2, 0x1, 0x0))), v37)));
                        v47 = xor256(v33, v_shuffle64x4(v46, v46, 0, 2, 1, 3));
                        v48 = (((uint128_t)v_truncsats32to16x4(extract128_256(v47, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v47))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v45, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v45)));
                        v49 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v48, v48, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v30,   v39,   trunc128_256(v49),   0,   extract128_256(v49, 128),   0);
                        v39 = v39 + 8;
                    } while (v36 != v39);
                    a2 = (struct s_1408b1e60_1 *)local_2c8;
                    *(ptr_u *)&local_1a4[20] = v30;
                    v13 = local_2e0;
                    v29 = (v42 & 0xffffffffffffff00) | local_2f1;
                    v50 = (uint32_t)v28 << 2;
                    v8 = (v41 & 0xffffffffffffff00) | 1;
                    v51 = (void *)a2->f0xd8_64;
                    v52 = 0;
                    do {
                        *(uint32_u *)(v30 + v52) = *(uint32_u *)(v51 + v52);
                        v52 = v52 + 4;
                    } while (v50 != v52);
                    xmm9 = trunc128_256(v33);
                }
                v53 = (void *)local_2b0;
                v54 = *(v256_u *)v53;
                v55 = (void *)local_2a8;
                *(v256_u *)(v55 + 24) = *(v256_u *)(v53 + 24);
                *(v256_u *)v55 = v54;
                if ((int8_t)a2->f0x12f_8 < 0) {
                    *(uint128_t *)v13 = *(uint128_t *)local_2e8;
                } else {
                    sub_1401bd1f0(v13, a2->f0x120_64, a2->f0x128_16);
                }
                memcpy(local_2b8, local_2c0, 157);
                v56 = *(ptr_u *)(a1->f0x88_64 + v15);
                *(uint32_u *)&local_138[40] = (uint32_t)sub_142aa30d0(a1, v56);
                *(uint64_u *)&local_268[80] = *(uint64_u *)&g_147bc80e8;
                local_1e0 = 2;
                ((__regs_t (*)(FD_ANYARGS))sub_140ad8dc0)(v56->f0xa0_64, 2,   &v57);
                *(uint8_t *)&local_138[133] = v57;
                if (a1->f0xa0_16 != 0) {
                    *(uint32_u *)&local_138[52] = (uint32_t)sub_1416cf780(v56, a1->f0x1c0_32);
                }
                v58 = a1->f0x1e4_32;
                if ((uint64_t)v56 == (v58 >= a1->f0x30_16 ? 0 : (uint64_t)v58 * 224 + a1->f0x28_64)) {
                    *(uint64_u *)&local_138[72] = a1->f0x1e8_64;
                }
                if (__builtin_expect(!!((a1->f0x21b_8 & 0x20) != 0), 1)) {
                    sub_141aa9b10(local_268, 0xdef18325);
                }
                v59 = sub_141aa94c0(v56, local_268, a1->f0x1c0_32);
                sub_1403c9020(v13);
                if (*(uint16_u *)&local_1a4[30] != 0) {
                    v60 = *(uint64_u *)&local_1a4[20];
                    if (v60 != 0) {
                        sub_144d9c130(v60);
                    }
                }
                if ((uint8_t)v59 == 0) {
                    return 0;
                }
                v17 = (uint32_t)((v29 & 0xffffffffffffff00) | ((uint8_t)v29 | *(uint8_t *)local_2f0));
            }
        continue_b49:
            v61 = a1->f0x90_16;
            v12 = v12 + 1;
            *(uint64_u *)local_2f0 = v17;
        } while (v12 < v61);
        return v8;
    continue_b13:
        v10 = v10 + 1;
    } while (v9 != v10);
    return v8;
}

void sub_1408b2540(struct s_1408b2540_0 *a1)
{
    struct s_1408b2540_0 *v1;
    int64_t v2;
    uint64_t v3;

    if ((int32_t)a1->f0x90_32 < 1) {
        return;
    }
    v1 = a1;
    v2 = 0;
    do {
        if ((int32_t)sub_1408b25b0(v1->f0x18_64) >= 1) {
            a1->f0xd4_32 = a1->f0xd4_32 + 1;
            v3 = sub_1408b25e0(v1);
            a1->f0xd0_32 = (uint8_t)v3 != 0 ? 0 : a1->f0xd0_32 + 1;
        }
        v2 = v2 + 1;
        v1 = (void *)v1 + 72;
    } while (v2 < (int32_t)a1->f0x90_32);
    return;
}

int32_t sub_1408b25b0(struct s_14546afb0_0 *a1)
{
    struct s_140628580_0 *v1;

    v1 = (struct s_140628580_0 *)sub_14546afb0(a1);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    return sub_140628580(v1);
}

int32_t sub_1408b25e0(struct s_1408b25e0_0 *a1)
{
    struct s_1451dc740_0 *v1;
    uint32_t v2;

    v1 = (struct s_1451dc740_0 *)sub_14546afb0(a1->f0x18_64);
    if (v1 == NULL) {
        v2 = 0;
    } else if ((uint8_t)sub_1451dc740(v1, 0) == 0) {
        v2 = 0;
    } else {
        v2 = (*(uint8_t *)(sub_14546afb0(a1->f0x18_64) + 688) & 4) >> 2;
    }
    return v2;
}
