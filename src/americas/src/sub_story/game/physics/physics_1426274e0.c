#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1426274e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140048b50.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/task/ai_1404bf940.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/camera/camera_140b39ea0.h"
#include "americas/src/sub_story/game/physics/physics_140c016d0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414209d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141962470.h"
#include "americas/src/sub_story/game/streaming/streaming_141d75520.h"
#include "americas/src/sub_story/game/renderer/renderer_14249b950.h"
#include "americas/src/sub_story/game/script/script_1425967d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3720.h"
#include "americas/src/sub_story/game/script/script_142893900.h"
#include "americas/src/sub_story/game/script/ScriptSaveBlock.h"
#include "americas/src/sub_story/game/script/script_1428c0f90.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/network/network_1451c4230.h"
#include "americas/src/sub_story/game/network/network_145347870.h"
#include "americas/src/sub_story/game/network/network_1453478b0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455347e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a9cc0.h"
#include "americas/src/sub_story/game/text/text_145a7ec90.h"
#include "americas/src/sub_story/game/renderer/renderer_145cac460.h"

int32_t sub_1426274e0(uint64_t a1, struct s_1426274e0_1 *a2, struct s_142627650_0 *a3)
{
    struct s_14249c220_0 *v1;
    uint64_t v2, v9;
    uint32_t v3, v8;
    void *v4;
    struct s_1426274e0_32 *v5;
    uint16_t v6, v7;

    if (a1 != 0) {
        v1 = *(ptr_u *)&g_1476b8e90;
        if (__builtin_expect(!!(v1 != NULL), 1)) {
            v3 = a2->f0x0_32;
            v2 = a2->f0x18_64;
            v4 = (void *)sub_1428b9510(v2);
            if ((uint8_t)sub_142627590(sub_1428982f0(v2), v4, v3, v1) != 0) {
                v5 = *(ptr_u *)&g_1476b8e90;
                v6 = v5->f0x8_16;
                v7 = v5->f0xa_16;
                v8 = v6 < v7 ? (uint32_t)v6 : (uint32_t)v7;
                v9 = sub_142627650(a3, v5, v6 <= v7 ? 0 : (v6 - (uint32_t)v7) >> 1, v6 > v7 ? 0 : (v7 - (uint32_t)v6) >> 1, v8, v8);
                return v9;
            }
        }
    }
    return 0;
}

int32_t sub_142627590(uint64_t a1, void *a2, uint32_t a3, struct s_14249c220_0 *a4)
{
    struct s_140006410_0 *v1;
    uint32_t v2, v3;
    uint8_t local_150[40];
    uint8_t local_128[256];

    sub_145347870(local_150);
    sub_1453478b0(local_150, a1, a3, 4);
    sub_140c017e0(local_128, 256, local_150);
    v1 = (struct s_140006410_0 *)sub_141d75520(sub_140643cd0(), local_128, &g_14678d1bb);
    v2 = (uint32_t)sub_14249c220(a4, v1, 0);
    *(uint32_u *)a2 = v2;
    if (v2 == 0) {
        v3 = 0;
    } else {
        sub_140006410(v1);
        v3 = v2 <= a3;
    }
    if (v1 != NULL) {
        sub_140048b50(v1);
    }
    sub_1451c4230(local_150);
    return v3;
}

int32_t sub_142627650(struct s_142627650_0 *a1, struct s_14249c710_0 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v5;
    struct s_140006410_0 *v3;
    uint64_t v4;
    uint8_t local_170[40];
    uint8_t local_148[264];

    v1 = a6;
    sub_145347870(local_170);
    v2 = a1->f0x0_32;
    sub_1453478b0(local_170, sub_1428982f0(a1->f0x18_64), v2, 4);
    sub_140c017e0(local_148, 256, local_170);
    v3 = (struct s_140006410_0 *)sub_141d75520(sub_140643cd0(), local_148, &g_14678d1bb);
    v4 = sub_14249c710(a2, v3, a3, a4, a5, v1);
    *(uint32_u *)sub_1428b9510(a1->f0x18_64) = v4;
    if ((uint32_t)v4 == 0) {
        v5 = 0;
    } else {
        sub_140006410(v3);
        v5 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 >= (uint32_t)v4);
    }
    if (v3 != NULL) {
        sub_140048b50(v3);
    }
    sub_1451c4230(local_170);
    return v5;
}

void sub_142627750(void)
{
    struct s_140979650_1 *v1;
    struct s_142627750_36 *v2;

    v1 = (struct s_140979650_1 *)sub_145cac460(*(uint64_u *)(*(uint64_u *)&g_1478d5460 + 8));
    *(ptr_u *)&g_1476b8e90 = v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = *(ptr_u *)&g_1476b8e90;
    }
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v2->f0x121a4_8 = 1;
    sub_140979650(v2, v1); return;
}

int32_t sub_1426277c0(uint64_t a1, uint8_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    return sub_1426277d0(a1, a2, a3, a4, a5);
}

int32_t sub_1426277d0(uint64_t a1, uint8_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    struct s_1426277d0_32 *v2;

    v1 = (void *)a5;
    if (__builtin_expect(!!(a1 == 0), 1)) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1476b8e90;
    if (v2 != NULL) {
        if (a2 == 0) {
            return sub_14249c1c0(v2, v2->f0x38_64);
        }
        return sub_142627590(a3, v1, a4, v2);
    }
    return 0;
}

int8_t sub_142627810(void)
{
    return *(uint32_u *)&g_1478d545c == 2;
}

int8_t sub_142627820(void)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_1478d545c;
    if (v1 == 2) {
        v2 = *(uint32_u *)&g_14a9437ac;
        *(uint32_u *)&g_1478d545c = 3;
        *(uint32_u *)&g_1476b8e98 = v2;
    }
    return v1 == 2;
}

void sub_142627850(void)
{
    if (*(uint32_u *)&g_1478d545c == 1) {
        *(uint32_u *)&g_1478d545c = 2;
    }
    if (*(uint8_t *)&g_1476b8eb5 == 1) {
        sub_1406b9940(&g_1476b8ea8);
        *(uint8_t *)&g_1476b8eb5 = 0;
    }
    return;
}

void sub_142627890(void)
{
    uint32_t v1, v2, v3;

    v1 = *(uint32_u *)&g_1478d545c;
    if (!(v1 == 7)) {
        if (v1 != 3) {
            return;
        }
        v3 = *(uint32_u *)&g_14a9437ac;
        if (v3 - *(uint32_u *)&g_1476b8e98 >= 2) {
            *(uint32_u *)&g_1476b8e98 = v3;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint8_t *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776) + 0x121a4) = 1;
            *(ptr_u *)&g_1476b8ed0 = (void *)sub_1426279a0;
            *(uint32_u *)&g_1476b8ed8 = 0;
            *(uint16_u *)&g_1476b8edc = 1280;
            *(uint8_t *)&g_1476b8edb = 2;
            *(uint32_u *)&g_1478d545c = 5;
            sub_1450f6bb0(&g_1476b8ed0); return;
        }
    } else {
        if (__builtin_expect(!!(*(uint32_u *)&g_14a9437ac - *(uint32_u *)&g_1476b8e98 > 1), 0)) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_145a7ecf0();
            sub_145a7ec90();
            v2 = *(uint8_t *)&g_1476b8ec9;
            *(uint8_t *)&g_1478d5458 = 1;
            *(uint32_u *)&g_1478d545c = v2 << 3;
        }
    }
    return;
}

int8_t sub_1426279a0(void)
{
    uint64_t v1, v5, v6, v8, v9, v12;
    uint8_t v2, v4, v10, v13;
    struct s_1426279a0_32 *v3;
    uint32_t v7;
    struct s_142627650_0 *v11;

    if (*(uint8_t *)&g_1476b8ec8 != 1) {
        v1 = sub_1426277c0(*(uint64_u *)&g_1478d5460, 0, 0, 0, 0);
        if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
            v2 = 1;
            *(uint8_t *)&g_1476b8ec9 = v2;
        }
    } else {
        v3 = *(ptr_u *)&g_1476b8eb8;
        if (*(uint8_t *)&g_1476b8eca != 1) {
            if (v3 == NULL) {
                v4 = 1;
                *(uint8_t *)&g_1476b8ec9 = v4;
                *(uint32_u *)&g_1478d545c = 7;
                return 1;
            }
            v5 = v3->f0x18_64;
            v6 = sub_1428b9510(v5);
            v7 = v3->f0x0_32;
            v8 = sub_1428982f0(v5);
            v9 = sub_1426277c0(*(uint64_u *)&g_1478d5460, 1, v8, v7, v6);
            v10 = (uint8_t)v9 ^ 1;
        } else {
            v11 = *(ptr_u *)&g_1476b8ec0;
            if (((v11 != NULL) & (v3 != NULL)) == 1) {
                v12 = sub_1426274e0(*(uint64_u *)&g_1478d5460, v3, v11);
                v13 = (uint8_t)v12 ^ 1;
                *(uint8_t *)&g_1476b8ec9 = v13;
                *(uint32_u *)&g_1478d545c = 7;
                return 1;
            }
            v10 = 1;
        }
        *(uint8_t *)&g_1476b8ec9 = v10;
    }
    *(uint32_u *)&g_1478d545c = 7;
    return 1;
}

int32_t sub_142627a70(uint32_t a1, uint32_t a2)
{
    if (*(uint64_u *)&g_1476b8eb8 != 0 && *(uint64_u *)&g_1478cdd70 != 0) {
        if (*(uint32_u *)&g_1478d545c == 0) {
            if ((uint8_t)sub_142627ae0(a1, a2) != 0) {
                *(uint8_t *)&g_1476b8ec8 = 1;
                *(uint32_u *)&g_1478d545c = 1;
                *(uint8_t *)&g_1476b8ec9 = 0;
                *(uint8_t *)&g_1478d5458 = 0;
                return 1;
            }
        }
    }
    *(uint8_t *)&g_1478d5458 = 1;
    *(uint32_u *)&g_1478d545c = 8;
    return 0;
}

int32_t sub_142627ae0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;
    uint8_t local_86[14];
    uint128_t local_78;
    uint8_t local_68[37];

    if (__builtin_expect(!!((uint8_t)sub_142627c00(a1, a2) != 0), 0)) {
        sub_145a7ec90();
        v1 = (a1 * a2) << 2;
        if (*(uint8_t *)&g_1476b8eb4 == 0) {
            v2 = (void *)sub_141962d10(v1, 3);
            *(ptr_u *)&g_1476b8ea0 = v2;
        } else {
            v2 = *(ptr_u *)&g_1476b8ea0;
        }
        if (v2 == NULL) {
            v3 = 0;
        } else {
            memset(v2, 0, v1);
            *(uint128_t *)local_68 = 0;
            *(ptr_u *)&local_68[16] = v2;
            *(uint64_u *)&local_68[24] = v1;
            *(uint32_u *)&local_68[32] = 0;
            *(uint8_t *)&local_68[36] = 0;
            local_78 = 0;
            sub_14501f4a0(local_86, 28, (uint16_t)a1, (uint16_t)a2, 1, 0, 0, 1, 1);
            v4 = sub_140cc24a0(0, 0, *(uint64_u *)&g_1478d5460, local_86, &local_78, local_68, 2, 1, 0);
            *(uint64_u *)&g_1478d5460 = v4;
            v3 = v4 != 0;
        }
    } else {
        v3 = 0;
    }
    return v3;
}

int8_t sub_142627c00(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    void *v2, *v3, *v4;
    uint8_t v5;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        v3 = (void *)&g_14a9438cc;
        v2 = NULL;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = *(ptr_u *)v1;
        }
        if (*(uint32_u *)(v2 + 0x126e4) == 0) {
            v3 = (void *)&g_14a9438cc;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v2 = *(ptr_u *)v1;
            }
            v3 = v2 + 0x126e4;
        }
    }
    if (*(uint32_u *)v3 >= a1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = *(ptr_u *)v1;
        }
        if (v2 == NULL) {
            v4 = (void *)&g_14a9438d0;
            return *(uint32_u *)v4 >= a2;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = *(ptr_u *)v1;
        }
        if (*(uint32_u *)(v2 + 0x126e8) == 0) {
            v4 = (void *)&g_14a9438d0;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v2 = *(ptr_u *)v1;
            }
            v4 = v2 + 0x126e8;
            v2 = v4;
        }
        v5 = *(uint32_u *)v4 >= a2;
    } else {
        v5 = 0;
    }
    return v5;
}

void sub_142627d60(uint32_t a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;

    if (*(uint64_u *)&g_1476b8ea0 != 0) {
        sub_1406b9940(&g_1476b8ea8);
        *(uint64_u *)&g_1476b8ea0 = 0;
        a4 = __clobbered_r9;
    }
    v1 = (a1 * a2) << 2;
    sub_141420e90(&g_1476b8ea8, v1, 3, (a4 & 0xffffffffffff0000) | 41, 100);
    *(uint8_t *)&g_1476b8eb4 = 1;
    *(uint8_t *)&g_1476b8eb5 = 0;
    *(uint32_u *)&g_1476b8eb0 = v1;
    return;
}

int32_t sub_142627dd0(void)
{
    uint64_t v1;
    void *v2;

    if (__builtin_expect(!!((uint8_t)sub_1455347e0(&g_1476b8ea8) != 0), 0)) {
        v1 = sub_1459a9de0(&g_1476b8ea8);
        if (v1 >= *(uint32_u *)&g_1476b8eb0) {
            v2 = (void *)sub_140f83c30(&g_1476b8ea8);
            *(ptr_u *)&g_1476b8ea0 = v2;
            if (__builtin_expect(!!(v2 != NULL), 0)) {
                memset(v2, 0, *(uint32_u *)&g_1476b8eb0);
            }
            return 0;
        }
        sub_1406b9940(&g_1476b8ea8);
        *(uint64_u *)&g_1476b8ea0 = 0;
    } else if ((uint8_t)sub_1425967d0(&g_1476b8ea8) == 0) {
        return 1;
    }
    *(uint8_t *)&g_1476b8eb4 = 0;
    return 2;
}

void sub_142627e70(uint64_t a1, uint64_t a2, uint8_t a3, uint64_t a4)
{
    *(ptr_u *)&g_1476b8eb8 = (void *)&g_1478cdd58;
    sub_1428c0f90(&g_1478cdd58, 0x4cccc, a3, a4);
    *(uint8_t *)&g_1476b8eca = 1;
    *(ptr_u *)&g_1476b8ec0 = (void *)&g_1478cdd88;
    sub_1428c0f90(&g_1478cdd88, 0x33334, __noarg, __noarg); return;
}

int8_t sub_142627eb0(void)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v9, v10;
    int64_t v3;
    uint64_t v11;

    *(uint8_t *)&g_1478d5458 = 0;
    *(uint32_u *)&g_1478d3cbc = 0;
    *(uint32_u *)&g_1478d3cc0 = 0;
    v1 = 2;
    for (;;) {
        v2 = *(uint32_u *)&g_1492d7924;
        v3 = *(uint32_u *)&g_1492d7928;
        if (__builtin_expect(!!(!(v2 < 1921)), 1)) {
            v3 = f32_to_i64_trunc((float)v3 * 1920.0f / (float)(int64_t)(uint64_t)v2);
            v4 = 1920;
        } else {
            v4 = v2;
        }
        if (__builtin_expect(!!((uint32_t)v3 >= 1081), 1)) {
            v4 = f32_to_i64_trunc((float)(int32_t)(v4 * 1080) / (float)(int64_t)(uint64_t)(uint32_t)v3);
            v3 = 1080;
        }
        v5 = (v4 & 0xfffffff0) / v1;
        v6 = ((uint32_t)v3 & 0x7f0) / (uint16_t)v1;
        if (v5 < 1921) {
            v7 = v5;
            v8 = v6;
        } else {
            v8 = f32_to_i64_trunc((float)(int32_t)(v6 * 1920) / (float)(int32_t)v5);
            if (v8 < 1081) {
                v7 = 1920;
            } else {
                v7 = f32_to_i64_trunc(2073600.0f / (float)(int64_t)(uint64_t)v8);
                v8 = 1080;
            }
        }
        v9 = v7 & 0xfffffffc;
        v10 = v8 & 0x7fc;
        v11 = sub_142627c00(v9, v10);
        if ((uint8_t)v11 != 0) {
            *(uint32_u *)&g_1478d3cbc = v9;
            *(uint32_u *)&g_1478d3cc0 = v10;
            break;
        }
        if (__builtin_expect(!!(v1 == 2), 1)) {
            v1 = 4;
            continue;
        }
        if (v1 != 4) break;
        v1 = 8;
    }
    return v11;
}

uint64_t sub_142628000(void)
{
    if (*(uint64_u *)&g_1476b8ec0 == (uint64_t)&g_1478cdd88) {
        *(uint64_u *)&g_1476b8ec0 = 0;
    }
    *(uint8_t *)&g_1476b8eca = 0;
    return (uint64_t)&g_1478cdd88;
}
