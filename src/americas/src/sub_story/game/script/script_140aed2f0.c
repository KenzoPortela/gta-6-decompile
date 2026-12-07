#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140aed2f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/animation/animation_140aed820.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/peds/peds_142840ca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140aed2f0(void)
{
    uint64_t v1, v2, v6, v8, v9, v10, v13, v16, v17, v18;
    int32_t v3;
    struct s_140aed2f0_35 *v4;
    struct s_140aed2f0_36 *v5, *v7;
    struct s_140aed2f0_32 *v11;
    struct s_140aed2f0_33 *v12;
    uint32_t v14;
    void *v15;
    uint32_t local_28;
    uint32_t local_24;

    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            sub_140aed820(&g_149276360, &g_1492763d8);
            *(uint64_u *)&g_1492763d8 = 0;
            *(uint64_u *)&g_149276448 = 0;
            *(uint32_u *)&g_149276414 = 0;
            *(uint64_u *)&g_149276418 = 0;
            *(uint64_u *)&g_149276430 = 0;
            *(uint32_u *)&g_149276424 = 0;
            v1 = *(uint64_u *)&g_149276428;
            if (v1 != 0) {
                sub_144d9c130(v1);
            }
            *(uint64_u *)&g_149276428 = 0;
            *(uint32_u *)&g_149276420 = 0;
            *(uint32_u *)&g_14927643c = 0;
            v2 = *(uint64_u *)&g_149276440;
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
            v3 = *(uint32_u *)&g_149276c58;
            *(uint64_u *)&g_149276440 = 0;
            *(uint32_u *)&g_149276438 = 0;
            *(uint32_u *)&g_149276850 = v3;
            if (v3 != 0) {
                v4 = (struct s_140aed2f0_35 *)&g_149276450;
                v5 = (struct s_140aed2f0_36 *)&g_149276858;
                v6 = (int64_t)v3 << 7;
                for (;;) {
                    sub_140aed820(v4, v5);
                    v7 = (void *)v5 + 128;
                    v4->f0x78_32 = v5->f0x78_32;
                    v4 = (void *)v4 + 128;
                    v8 = v6 - 128;
                    if (v6 == 128) break;
                    v5 = v7;
                    v6 = v8;
                }
            }
            *(uint64_u *)&g_1492db338 = 0;
            *(uint64_u *)&g_1492db3a8 = 0;
            *(uint32_u *)&g_1492db374 = 0;
            *(uint64_u *)&g_1492db378 = 0;
            *(uint64_u *)&g_1492db390 = 0;
            *(uint32_u *)&g_1492db384 = 0;
            *(uint32_u *)&g_149276c58 = 0;
            v9 = *(uint64_u *)&g_1492db388;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint64_u *)&g_1492db388 = 0;
            *(uint32_u *)&g_1492db380 = 0;
            *(uint32_u *)&g_1492db39c = 0;
            v10 = *(uint64_u *)&g_1492db3a0;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint64_u *)&g_1492db3a0 = 0;
            *(uint32_u *)&g_1492db398 = 0;
        }
    }
    v11 = *(ptr_u *)&g_14ab56e38;
    if (v11 != NULL) {
        v12 = (struct s_140aed2f0_33 *)sub_144da6540(v11->f0x9c_32);
        if (v12 != NULL) {
            if ((uint8_t)sub_1450a0e90(*(uint32_u *)(v12->f0x1078_64 + 384)) != 0) {
                *(uint32_u *)&g_149276c7c = *(uint32_u *)&g_14abbef40;
            }
            ((void (*)(FD_ANYARGS))sub_140aed690)(  &v13);
            if ((uint8_t)v13 != 0) {
                sub_140aed7d0(&local_28, &g_1492db338, &g_149276340);
                v14 = local_28;
                local_24 = 24;
                *(uint32_u *)&g_1492db338 = v14;
                sub_140aed770(&local_28, &g_1492db33c, &local_24);
                *(uint32_u *)&g_1492db33c = local_28;
            }
            v15 = (void *)v12 + 160;
            if (*(uint8_t *)&g_149276c78 == 1) {
                v16 = sub_142840ca0(v15);
                v17 = sub_144dc06c0((uint32_t)v16);
                if ((uint32_t)v17 < (uint32_t)f32_to_i64_trunc(*(float_u *)&g_14927633c * 1000.0f)) goto L_b31;
            }
            v18 = sub_140aed6f0(v15, *(uint32_u *)&g_149276338);
            if ((int32_t)v18 < *(int32_u *)&g_149276334) {
                *(uint8_t *)&g_149276c78 = 0;
                goto L_b16;
            }
            *(uint8_t *)&g_149276c78 = 1;
        L_b31:
            sub_140aed7d0(&local_28, &g_1492db338, &g_149276330);
            *(uint32_u *)&g_1492db338 = local_28;
        }
    }
L_b16:
    if ((uint8_t)sub_140aed620() == 0) {
        local_24 = 27;
        sub_140aed770(&local_28, &g_1492db338, &local_24);
        *(uint32_u *)&g_1492db338 = local_28;
    }
    return;
}

int32_t sub_140aed620(void)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_140aed660() != 0) {
        v2 = sub_140b2fa30(0);
        if ((*(uint8_t *)(v2 + 49) & 1) == 0 || *(uint8_t *)&g_149999ff9 >= *(uint8_t *)(v2 + 84)) {
            v1 = 0;
        }
    }
    return v1;
}

int8_t sub_140aed660(void)
{
    struct s_1402eb370_0 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_1402eb370(v1, 0);
        v2 = v3 != 0;
    }
    return v2;
}

void sub_140aed690(void)
{
    float v1;
    uint32_t v2;

    v1 = *(float_u *)&g_149276344;
    v2 = *(uint32_u *)&g_149276c7c;
    if (((v2 != 0) & (f32_lessgreater(0.0f, v1) | f32_unordered(0.0f, v1))) == 1) {
        if ((uint32_t)sub_144dc06c0(v2) < (uint32_t)f32_to_i64_trunc(v1 * 1000.0f)) {
            return;
        }
    }
    return;
}

int32_t sub_140aed6f0(void *a1, float a2)
{
    int32_t v1, v5;
    uint32_t v2, v7;
    uint64_t v3, v4;
    bool v6;

    v1 = *(uint32_u *)(a1 + 3548);
    if (v1 <= 0) {
        return 0;
    }
    v2 = *(uint32_u *)&g_14abbef40 - (uint32_t)f32_to_i64_trunc(a2 * 1000.0f);
    v3 = 0;
    do {
        v4 = v3 + *(uint32_u *)(a1 + 3544);
        v5 = v4 + 1;
        v6 = (uint8_t)sub_144e3f230(*(uint32_u *)(a1 + ((int64_t)(int32_t)(v5 - ((v5 > -1 ? (uint32_t)v5 : (uint32_t)(v4 + 16)) & 0xfffffff0)) << 2) + 3476), v2) == 0;
        if (v6) {
            return v3;
        }
        v7 = (uint32_t)v3 + 1;
        v3 = v7;
    } while ((uint32_t)v1 != v7);
    return (uint64_t)(uint32_t)v1;
}

void sub_140aed770(void *a1, void *a2, void *a3)
{
    uint32_t v1;
    void *v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)a1 = *(uint32_u *)a2;
    v1 = *(uint32_u *)a3;
    v2 = a1 + ((uint64_t)(v1 >> 5) << 2);
    *(uint32_u *)v2 = *(uint32_u *)v2 | ((uint32_t)1 << ((uint8_t)v1 & 0x1f));
    return;
}

void sub_140aed7d0(void *a1, void *a2, void *a3)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)a1 = *(uint32_u *)a3 | *(uint32_u *)a2;
    return;
}
