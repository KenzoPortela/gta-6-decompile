#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141112df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/peds/peds_1407bab10.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e830.h"
#include "americas/src/sub_story/game/scene/scene_14095c970.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/streaming/streaming_140b9b8a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b9b9f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b9bb40.h"
#include "americas/src/sub_story/game/streaming/streaming_141046e70.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c00.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c70.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/streaming/streaming_145416470.h"

void sub_141112df0(struct s_141113190_0 *a1, struct s_141112df0_1 *a2, struct s_142eb65c0_1 *a3, struct s_141112df0_3 *a4)
{
    struct s_141112df0_32 *v1;
    uint32_t v2, v9;
    struct s_141112df0_33 *v3, *v7, *v13, *v22;
    struct s_141112df0_34 *v4, *v21;
    struct s_141112df0_35 *v5;
    uint64_t v6, v10, v15, v18;
    struct s_141112df0_37 *v8;
    struct s_141112df0_38 *v11;
    void *v12, *v14, *v20;
    struct s_141112df0_36 *v16;
    struct s_142eb63f0_2 *v17;
    uint8_t v19;
    uint8_t local_a9;
    uint64_t local_a8;
    uint32_t local_a0;

    v1 = (struct s_141112df0_32 *)a4->f0x48_64;
    v2 = v1->f0xc_32;
    if (a2->f0x64_32 != 0) {
        v3 = (struct s_141112df0_33 *)a2->f0x68_64;
        if (v3->f0x14_32 != 0) {
            v4 = (struct s_141112df0_34 *)v3->f0x18_64;
            if (v4->f0x0_64 == 0 || v4->f0x8_64 == 0) goto L_b7;
            goto L_b4;
        }
    }
    if (__builtin_expect(!!(*(uint64_u *)&g_14abb6900 != 0 && *(uint64_u *)&g_14abb6908 != 0), 0)) {
        v4 = (struct s_141112df0_34 *)&g_14abb6900;
    L_b4:
        v5 = (struct s_141112df0_35 *)sub_145416470(v1->f0x10_64, v4);
        if (v5 == NULL) {
            if (a2->f0x64_32 == 0) {
                v6 = (uint64_t)&g_14abb6900;
            } else {
                v7 = (struct s_141112df0_33 *)a2->f0x68_64;
                if (v7->f0x14_32 == 0) {
                    v6 = (uint64_t)&g_14abb6900;
                } else {
                    v6 = v7->f0x18_64;
                }
            }
            v8 = (struct s_141112df0_37 *)sub_1408f8440(v6, a4);
            v9 = v8->f0x38_32;
            if (__builtin_expect(!!(v9 == *(uint32_u *)&g_1498f78f0), 0)) {
                if (v8->f0x18_64 == *(uint64_u *)&g_1498f78d0) {
                    if (v8->f0x10_64 == *(uint64_u *)&g_1498f78c8) {
                        if (v8->f0x3c_32 == *(uint32_u *)&g_1498f78f4) goto L_b7;
                    }
                }
            }
            v10 = sub_140b1ed80(*(uint64_u *)&g_14abb75a0, v9);
            if (v10 != 0) {
                v11 = *(ptr_u *)v10;
                if (v11 != NULL && v11->f0x30_16 == 0) goto L_b25;
            }
            v2 = v8->f0x40_32;
            goto L_b7;
        }
        if (__builtin_expect(!!((uint8_t)sub_141046e70(v5->f0x38_64) == 0), 0)) {
            sub_1408fa480(v5, &local_a0);
            v2 = local_a0;
            goto L_b7;
        }
    L_b25:
        if (a2->f0x64_32 == 0) {
            v12 = (void *)&g_14671a200;
            v2 = *(uint32_u *)v12;
        } else {
            v13 = (struct s_141112df0_33 *)a2->f0x68_64;
            if (v13->f0x14_32 == 0) {
                v14 = (void *)&g_14671a200;
                v2 = *(uint32_u *)v14;
            } else {
                v15 = v13->f0x18_64 + 16;
                v2 = *(uint32_u *)v15;
            }
        }
    }
L_b7:
    local_a8 = 0x3afff4417f;
    v16 = *(ptr_u *)&g_14abb75a0;
    if (v16 == NULL) {
        v17 = NULL;
    } else {
        v17 = (struct s_142eb63f0_2 *)sub_1408fa4d0(v16->f0x80_64, v16->f0x88_16, a2->f0x30_32);
        if (__builtin_expect(!!(v17 != NULL), 0)) {
            sub_142eb63f0(a4->f0x48_64 + 312, (void *)a2 + 32, v17, &local_a8);
        }
    }
    v18 = a2->f0x1d8_64;
    local_a9 = a2->f0x1e4_8;
    v19 = a2->f0x1d0_8;
    if (a2->f0x64_32 == 0) {
        v20 = (void *)&g_14671a200;
        v21 = (struct s_141112df0_34 *)&g_14abb6900;
    } else {
        v22 = (struct s_141112df0_33 *)a2->f0x68_64;
        if (v22->f0x14_32 == 0) {
            v20 = (void *)&g_14671a200;
            v21 = (struct s_141112df0_34 *)&g_14abb6900;
        } else {
            v21 = (struct s_141112df0_34 *)v22->f0x18_64;
            v20 = (void *)v21 + 16;
        }
    }
    sub_1411130d0(&local_a0, (void *)a2 + 32, v21, local_a8, v17, a2->f0x18_64, a2->f0x10_32, a2->f0x30_32, *(uint32_u *)v20, v2, v19, (void *)a2 + 72, &local_a9, v18);
    sub_141113190(a1, &local_a0, a3, a4);
    sub_1411130a0(&local_a0);
    return;
}

void sub_1411130a0(struct s_1411130a0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x50_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x50_64 = 0;
    }
    return;
}

struct s_1411130d0_0 *sub_1411130d0(struct s_1411130d0_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint8_t a11, uint64_t a12, uint64_t a13, uint64_t a14)
{
    uint64_t v1, v2, v5, v12;
    void *v3, *v4;
    uint32_t v6, v7, v8, v9;
    uint8_t v10, v11;

    v1 = a12;
    v2 = a5;
    v3 = (void *)a14;
    v4 = (void *)a13;
    v5 = a6;
    v6 = a7;
    v7 = a8;
    v8 = a9;
    v9 = a10;
    v10 = a11;
    *(uint128_u *)a1 = *(uint128_u *)a2;
    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)a3;
    a1->f0x20_64 = a4;
    a1->f0x28_64 = v5;
    a1->f0x30_32 = v6;
    a1->f0x34_32 = v7;
    a1->f0x38_32 = v8;
    a1->f0x3c_32 = v9;
    a1->f0x40_8 = v10;
    v11 = *(uint8_t *)v4;
    a1->f0x41_8 = v11;
    a1->f0x48_64 = v1;
    if (v3 == NULL) {
        v12 = 0;
    } else {
        v12 = VCALL(v3, 1)(v3, v11);
    }
    a1->f0x50_64 = v12;
    a1->f0x58_64 = v2;
    return a1;
}

__regs_t sub_141113190(struct s_141113190_0 *a1, struct s_141113190_1 *a2, struct s_142eb65c0_1 *a3, struct s_141113190_3 *a4)
{
    void *v1, *v2;
    uint64_t v3, v5, v11;
    uint8_t v4;
    uint128_t v6;
    struct s_141113190_32 *v7;
    struct s_141113190_33 *v8;
    uint32_t v9;
    struct s_141113190_34 *v10;
    uint128_t local_38;

    if ((uint8_t)sub_14093e910() != 0) {
        if ((uint8_t)sub_1433397d0(a2->f0x34_32) != 0) {
            return __tailcall(sub_142eb5c00(a4, 0x5962e546));
        }
    }
    a1->f0x44_8 = 1;
    if (a2->f0x0_64 == 0 || a2->f0x8_64 == 0) {
        sub_1450e1440(&local_38, 1);
    } else {
        local_38 = *(uint128_u *)a2;
    }
    *(uint128_u *)a1 = local_38;
    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)((void *)a2 + 16);
    a1->f0x20_64 = a2->f0x28_64;
    a1->f0x28_64 = a2->f0x20_64;
    a1->f0x34_32 = a2->f0x30_32;
    a1->f0x38_32 = a2->f0x34_32;
    a1->f0x3c_32 = a2->f0x38_32;
    a1->f0x40_32 = a2->f0x3c_32;
    v1 = (void *)a1->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a2->f0x50_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = VCALL(v2, 1)(v2);
    }
    a1->f0x48_64 = v3;
    sub_14095c970(a1);
    v4 = a2->f0x41_8;
    a1->f0x45_8 = v4;
    a1->f0x45_8 = (v4 & 0xfe) | a2->f0x40_8;
    a1->f0x60_64 = (uint64_t)a3;
    a1->f0x50_64 = a2->f0x58_64;
    v5 = ((int8_t (*)(FD_ANYARGS))sub_142eb65c0)(a1, a3, a4,   &v6);
    if ((uint8_t)v5 == 0) {
        return __regs(  v5,   v6);
    }
    v5 = ((int32_t (*)(FD_ANYARGS))sub_140b9bb40)(a1, a4, 0,   &v6);
    if (__builtin_expect(!!((uint8_t)v5 == 0), 0)) {
        return __regs(  v5,   v6);
    }
    v5 = ((int32_t (*)(FD_ANYARGS))sub_140b9b8a0)(a1, a4, 0,   &v6);
    if ((uint8_t)v5 == 0) {
        return __regs(  v5,   v6);
    }
    v5 = ((int32_t (*)(FD_ANYARGS))sub_140b9b9f0)(a1, a4, 0,   &v6);
    if ((uint8_t)v5 == 0) {
        return __regs(  v5,   v6);
    }
    v7 = (struct s_141113190_32 *)a1->f0x50_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v5 = ((int32_t (*)(FD_ANYARGS))sub_142eb66d0)(a1, v7->f0x10_64, a4,   &v6);
        if ((uint8_t)v5 == 0) {
            return __regs(  v5,   v6);
        }
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1408f9d20)(a4, a1,   &v6);
    v8 = (struct s_141113190_33 *)a2->f0x48_64;
    v9 = v8->f0x4_32;
    if (v9 == 0) {
        return __regs(  v9,   v6);
    }
    if (a4->f0x4_32 != 0) {
        return __regs(  v9,   v6);
    }
    v10 = (struct s_141113190_34 *)v8->f0x8_64;
    v11 = (uint64_t)v9 * 88 - 88;
    for (;;) {
        v5 = sub_140b1ed80(*(uint64_u *)&g_14abb75a0, v10->f0x0_32);
        if (v5 == 0) break;
        v5 = ((uint64_t (*)(FD_ANYARGS))sub_142eb6790)(v10, a1, a1->f0x40_32, a2->f0x30_32, v5, a4,   &v6);
        if (v11 == 0) {
            return __regs(  v5,   v6);
        }
        if (a4->f0x4_32 != 0) {
            return __regs(  v5,   v6);
        }
        v10 = (void *)v10 + 88;
        v11 = v11 - 88;
    }
    sub_142eb5c00(a4, 0x18f08a3f);
    return __regs(  v5,   v6);
}
