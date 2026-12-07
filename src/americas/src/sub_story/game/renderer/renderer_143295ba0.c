#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143295ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/stats/stats_14034f7f0.h"
#include "americas/src/sub_story/game/stats/stats_14034f930.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/renderer/renderer_14061b9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407a05e0.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd83c0.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14200def0.h"
#include "americas/src/sub_story/game/renderer/renderer_14200df60.h"
#include "americas/src/sub_story/game/peds/peds_142bd3670.h"
#include "americas/src/sub_story/game/renderer/renderer_143253de0.h"
#include "americas/src/sub_story/game/system/system_144e3abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7a70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7a90.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffcd80.h"
#include "americas/src/sub_story/game/audio/audio_14503b340.h"
#include "americas/src/sub_story/game/camera/camera_1452a0a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_143295ba0(void)
{
    uint64_t v1;
    struct s_143295eb0_0 *v2;

    v1 = sub_143295ea0();
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    sub_1452d22e0(v2, 57);
    sub_143295eb0(v2);
    return sub_144fa7ab0(v2);
}

uint64_t sub_143295c10(uint32_t a1)
{
    uint64_t v1, v2, v4, v6;
    uint8_t v3;
    struct s_143295c10_34 *v5;

    v1 = sub_14061b9d0(a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v1 = sub_14503cc20();
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        return v1;
    }
    v2 = sub_14034f930();
    v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if ((uint8_t)v2 == 0) {
        if (v3 == 0) {
            sub_1455db994();
        }
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    } else {
        if (v3 == 0) {
            sub_1455db994();
        }
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360;
    }
    v5 = (struct s_143295c10_34 *)sub_144e6b090(*(uint64_u *)v4);
    sub_14034f7f0();
    sub_144fa7a70(v5->f0x8_64, 57);
    sub_142bd5340(v5, __noarg, __noarg);
    sub_142bd6520(v5);
    sub_142bd7a90(v5);
    sub_142bd80f0(v5);
    sub_142bd82c0(v5);
    sub_142bda430(v5, __noarg, __noarg);
    sub_142bda540(v5, __noarg, __noarg);
    sub_142bda650(v5);
    sub_142bda780(v5);
    if ((uint8_t)sub_144e3abc0() != 0) {
        sub_143295d90(v5);
        sub_1452a0a00(&g_14855f5b0, v5);
        v6 = *(uint64_u *)&g_1498e6410;
        sub_144ffcd80(v5, &g_14855fcc8, *(uint64_u *)(*(uint64_u *)&g_14855f508 + 8), v6, 0);
        if ((uint8_t)sub_143295e80(1) == 0) {
            sub_1452a0a00(&g_14855fce0, v5);
            sub_144ffcd80(v5, &g_1485603f8, *(uint64_u *)(*(uint64_u *)&g_14855f508 + 8), v6, 1);
        }
    }
    sub_14200def0();
    return sub_144fa7a90(v5->f0x8_64);
}

void sub_143295d90(void *a1)
{
    struct s_143295d90_32 *v1;
    void *v2;
    uint64_t v3;
    struct s_143295d90_33 *v4;
    struct s_143295d90_34 *v5;
    uint8_t v6;
    uint32_t v7, v8, v9, v10;

    sub_14200df60(*(uint64_u *)&g_14855f508, a1);
    VCALL(a1, 62)(a1, *(uint64_u *)&g_14855f508, 5);
    v1 = *(ptr_u *)&g_1485642f8;
    v2 = (void *)v1->f0xc68_64;
    v3 = *(uint8_t *)(v1->f0xc70_64 + (uint64_t)((*(uint32_u *)(v2 + ((uint64_t)*(uint8_t *)&g_148564300 << 2)) >> 15) & 0x1ff) * 24 + 5);
    VCALL(a1, 12)(a1, *(uint64_u *)(v1->f0xc60_64 + (v3 << 3)), v2, 2319);
    v4 = *(ptr_u *)&g_14855f500;
    v5 = (struct s_143295d90_34 *)v4->f0x8_64;
    v6 = (v4->f0x12_8 >> 1) & 0xf;
    v7 = lshr32((uint32_t)v5->f0x38_16, v6);
    v8 = lshr32((uint32_t)v5->f0x3a_16, v6);
    v9 = v7 + (v7 == 0);
    v10 = v8 + (v8 == 0);
    VCALL(a1, 16)(a1, v9, v10);
    VCALL(a1, 44)(a1, (v9 + 7) >> 3, (v10 + 7) >> 3, 1); return;
}

int8_t sub_143295e80(uint8_t a1)
{
    if (__builtin_expect(!!(a1 != 0), 0)) {
        if (*(uint8_t *)&g_148560410 == 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_143295ea0(void)
{
    return *(uint32_u *)&g_1485642d8 != 0;
}

void sub_143295eb0(struct s_143295eb0_0 *a1)
{
    struct s_143295eb0_32 *v1;
    uint64_t v2, v5, v7, v14, v17, v20, v22;
    struct s_143295eb0_33 *v3, *v4;
    void *v6, *v8, *v9, *v10, *v11, *v12, *v13, *v15, *v19, *v21;
    uint32_t v16, v18;
    uint8_t local_48[16];

    v1 = *(ptr_u *)&g_147c17878;
    v2 = v1->f0xc70_64 + (uint64_t)((*(uint32_u *)(v1->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_147c17883 << 2)) >> 15) & 0x1ff) * 24;
    a1->f0x12298_64 = v2;
    v3 = *(ptr_u *)(v1->f0xc60_64 + ((uint64_t)*(uint8_t *)(v2 + 5) << 3));
    v4 = (struct s_143295eb0_33 *)a1->f0x10_64;
    if (v4 != v3) {
        if (__builtin_expect(!!(v3 == NULL || v4 == NULL), 0)) {
            v5 = 0x700002f0ff;
        } else {
            v6 = (void *)v4->f0xe8_64;
            if (v6 == NULL) {
                v7 = 4113;
            } else {
                v8 = (void *)v3->f0xe8_64;
                if (v8 == NULL) {
                    v7 = 4113;
                } else if (*(uint64_u *)v6 != *(uint64_u *)v8) {
                    v7 = 4113;
                } else if (v3->f0x108_8 != v4->f0x108_8) {
                    v7 = 4113;
                } else {
                    v7 = 0;
                }
            }
            v9 = (void *)v4->f0xf0_64;
            if (v9 == NULL) {
                v7 = v7 | 0x2022;
            } else {
                v10 = (void *)v3->f0xf0_64;
                if (v10 == NULL) {
                    v7 = v7 | 0x2022;
                } else if (*(uint64_u *)v9 != *(uint64_u *)v10) {
                    v7 = v7 | 0x2022;
                } else if (v3->f0x109_8 != v4->f0x109_8) {
                    v7 = v7 | 0x2022;
                }
            }
            v11 = (void *)v4->f0xf8_64;
            if (v11 == NULL) {
                v7 = v7 | 0x4044;
            } else {
                v12 = (void *)v3->f0xf8_64;
                if (v12 == NULL) {
                    v7 = v7 | 0x4044;
                } else if (*(uint64_u *)v11 != *(uint64_u *)v12) {
                    v7 = v7 | 0x4044;
                } else if (v3->f0x10a_8 != v4->f0x10a_8) {
                    v7 = v7 | 0x4044;
                }
            }
            v13 = (void *)v4->f0x100_64;
            if (v13 == NULL) {
                v14 = v7 | 0x8088;
                v5 = v14 | 0x20000;
            } else {
                v15 = (void *)v3->f0x100_64;
                if (v15 == NULL) {
                    v7 = v7 | 0x8088;
                } else if (*(uint64_u *)v13 != *(uint64_u *)v15) {
                    v7 = v7 | 0x8088;
                } else if (v3->f0x10b_8 != v4->f0x10b_8) {
                    v7 = v7 | 0x8088;
                }
                v5 = v7 | 0x20000;
            }
        }
        a1->f0x10_64 = (uint64_t)v3;
        a1->f0x20_64 = a1->f0x20_64 | v5;
    }
    v16 = *(uint32_u *)&g_1485642d8;
    if (v16 == 0) {
        return;
    }
    v17 = 0;
    do {
        v18 = *(uint32_u *)(*(uint64_u *)&g_148560420 + (v17 << 4) + 8);
        *(uint64_u *)local_48 = 0;
        *(uint32_u *)&local_48[8] = v18;
        *(uint32_u *)&local_48[12] = 0;
        sub_144e89080(a1, local_48, 4, 0);
        a1->f0x121a4_8 = 1;
        sub_140056a20(a1, 8, 1, 1);
        if ((*(uint32_u *)a1->f0x12198_64 & 0xc000000) != 0) goto continue_b30;
        if ((uint8_t)sub_144e88f60(a1) == 0) goto continue_b30;
        v19 = (void *)a1->f0x12198_64;
        while ((*(uint32_u *)v19 & 0xe000000) != 0x2000000) {
            sub_140037a50(v19, 0, 1);
        }
        sub_140056cb0(a1, __noarg, __noarg);
    continue_b30:
        v17 = v17 + 1;
    } while (v17 != v16);
    v20 = (uint64_t)v16 << 4;
    v21 = *(ptr_u *)&g_148560420;
    v22 = 0;
    do {
        if (*(uint64_u *)(v21 + v22) != 0) {
            a1->f0x121a4_8 = 1;
            sub_140036540(a1, (__clobbered_rdx & 0xffffffffffff0000) | 5, (__clobbered_r8 & 0xffffffffffff0000) | 1);
            v21 = *(ptr_u *)&g_148560420;
        }
        v22 = v22 + 16;
    } while (v20 != v22);
    return;
}
