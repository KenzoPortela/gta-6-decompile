#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c15e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/control/control_140329920.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/network/network_14085e800.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/scene/scene_1452b36c0.h"

void sub_140c15e10(void)
{
    uint32_t v1;
    void *v2, *v9, *v16, *v19;
    struct s_140c15e10_32 *v3;
    float v4;
    struct s_140c15e10_33 *v5;
    struct s_140c15e10_34 *v6;
    uint64_t v7, v10;
    uint32_t v8, v14, v15;
    uint8_t v11, v20;
    int64_t v12, v17;
    struct s_140c15e10_36 *v13;
    struct s_140c15e10_35 *v18;
    struct s_140538e50_0 *v21;

    sub_140004b40(&g_14ab77b38);
    v1 = *(uint32_u *)&g_14ab7b114;
    if (__builtin_expect(!!((uint8_t)sub_1452b36c0(v1) == 0 || (v1 & 0xf00000) == 0xf00000), 0)) {
        sub_144d9dab0(&g_14ab77b38); return;
    }
    v2 = (void *)sub_140329960((uint8_t)v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        sub_144d9dab0(&g_14ab77b38); return;
    }
    v3 = *(ptr_u *)&g_14ab56e38;
    if (v3 == NULL) {
        v4 = 1.0f;
    } else {
        v5 = (struct s_140c15e10_33 *)sub_144da6540(v3->f0x9c_32);
        if (v5 == NULL) {
            v4 = 1.0f;
        } else {
            v6 = (struct s_140c15e10_34 *)v5->f0x1080_64;
            if (__builtin_expect(!!(v6 == NULL || v6->f0xb8_32 != 1), 1)) {
                v4 = 1.0f;
            } else {
                v4 = *(float_u *)&g_14ab77b2c * 0.8f;
            }
        }
    }
    *(float_u *)&g_14ab77b2c = v4;
    ((uint64_t (*)(FD_ANYARGS))sub_144e4ba80)(  &v7);
    v8 = *(uint32_u *)&g_14ab77b20;
    if (__builtin_expect(!!(v8 > 0), 0)) {
        v9 = (void *)&g_14ab77ae8;
        v10 = (uint32_t)v8;
        v11 = 0;
        v12 = 0;
        do {
            v13 = *(ptr_u *)(v9 - 8);
            if (v13 != NULL) {
                VCALL(v13, 1)(v13, v10, v2);
                v10 = *(uint32_u *)&g_14ab77b20;
                v11 = 1;
            }
            v12 = v12 + 1;
            v9 = v9 + 16;
        } while (v12 < (int32_t)v10);
        v7 = (uint32_t)v7;
        if ((v11 & 1) != 0) {
            v14 = *(uint32_u *)&g_14ab77ad8;
            goto L_b10;
        }
    } else {
        v11 = 0;
    }
    v15 = *(uint32_u *)&g_14ab77ad8;
    if (v15 > 0) {
        v16 = (void *)&g_14ab778e0;
        v17 = 0;
        v14 = v15;
        for (;;) {
            v18 = *(ptr_u *)(v16 - 8);
            if (v18 != NULL) {
                v19 = (void *)v18->f0x0_64;
                VTCALL(v19, 1)(v18, v19, v2);
                v7 = (uint32_t)v7;
                v14 = *(uint32_u *)&g_14ab77ad8;
            }
            v17 = v17 + 1;
            v16 = v16 + 16;
            if (v17 >= v14) break;
        }
    } else {
        v14 = v15;
    }
L_b10:
    v20 = 1;
    if ((v11 & 1) == 0 && v14 <= 0) {
        *(uint32_u *)&g_14ab77b2c = 0;
        v20 = 0;
    }
    *(uint8_t *)&g_14ab77b29 = v20;
    v21 = (struct s_140538e50_0 *)sub_140c16020(v2);
    if (v21 != NULL) {
        sub_140538e50(v21, *(uint32_u *)&g_14ab77b2c);
    }
    sub_140c16070();
    *(uint8_t *)&g_14ab77b28 = 0;
    sub_144d9dab0(&g_14ab77b38); return;
}

void *sub_140c16020(void *a1)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v2 = VCALL(a1, 1)(a1);
        if (v2 != 0 && v2 != (uint64_t)&g_146cedad8) {
            do {
                v2 = *(uint64_u *)v2;
            } while (((v2 != 0) & (v2 != (uint64_t)&g_146cedad8)) != 0);
        }
        v1 = v2 == (uint64_t)&g_146cedad8 ? a1 : NULL;
    }
    return v1;
}

void sub_140c16070(void)
{
    uint64_t v1, v4, v6, v9, v11;
    int32_t v2, v7;
    struct s_140c16070_34 *v3;
    struct s_140c16070_35 *v5;
    struct s_140c16070_32 *v8;
    struct s_140c16070_33 *v10;

    sub_140004b40(&g_14ab77b38);
    v1 = sub_144e4ba80();
    v2 = *(uint32_u *)&g_14ab77b20;
    if (__builtin_expect(!!(v2 > 0), 0)) {
        v3 = (void *)&g_14ab77ad0 + ((int64_t)v2 << 4);
        v4 = (int64_t)v2 + 1;
        for (;;) {
            v5 = (struct s_140c16070_35 *)v3->f0x0_64;
            if (v5 == NULL || (uint32_t)v1 - v3->f0x8_32 >= v5->f0x8_32) {
                v6 = (int64_t)*(int32_u *)&g_14ab77b20 - 1;
                *(uint32_u *)&g_14ab77b20 = v6;
                *(uint128_t *)v3 = *(uint128_t *)(g_14ab77ae0 + (v6 << 4));
            }
            v4 = v4 - 1;
            v3 = (void *)v3 - 16;
            if (v4 < 2) break;
        }
    }
    v7 = *(uint32_u *)&g_14ab77ad8;
    if (__builtin_expect(!!(v7 <= 0), 1)) {
        sub_144d9dab0(&g_14ab77b38); return;
    }
    v8 = (void *)&g_14ab778c8 + ((int64_t)v7 << 4);
    v9 = (int64_t)v7 + 1;
    for (;;) {
        v10 = (struct s_140c16070_33 *)v8->f0x0_64;
        if (v10 != NULL) {
            if ((uint32_t)v1 < v10->f0x8_32 + v8->f0x8_32) goto L_b7;
        }
        v11 = (int64_t)*(int32_u *)&g_14ab77ad8 - 1;
        *(uint32_u *)&g_14ab77ad8 = v11;
        *(uint128_u *)v8 = *(uint128_u *)(g_14ab778d8 + (v11 << 4));
    L_b7:
        v9 = v9 - 1;
        v8 = (void *)v8 - 16;
        if (v9 < 2) break;
    }
    sub_144d9dab0(&g_14ab77b38); return;
}
