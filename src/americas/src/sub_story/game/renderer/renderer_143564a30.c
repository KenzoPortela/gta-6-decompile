#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143564a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_140065780.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/network/network_14200d850.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143564a30(void)
{
    struct s_143564a30_34 *v1;
    struct s_143564a30_36 *v2;
    uint64_t v3, v6, v8, v15;
    struct s_143564a30_37 *v4, *v5;
    void *v7, *v9, *v10, *v11, *v12, *v13, *v14, *v16, *v19;
    uint32_t v17;
    int32_t v18;

    if (*(uint8_t *)&g_148d59c28 == 0 && (*(uint8_t *)&g_148d59c29 & 1) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)&g_148769ce0;
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v3 = v1->f0xc70_64 + (uint64_t)((*(uint32_u *)(v1->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148769ce9 << 2)) >> 15) & 0x1ff) * 24;
    v2->f0x12298_64 = v3 + 216;
    v4 = *(ptr_u *)(v1->f0xc60_64 + ((uint64_t)*(uint8_t *)(v3 + 221) << 3));
    v5 = (struct s_143564a30_37 *)v2->f0x10_64;
    if (v5 != v4) {
        if (v4 == NULL || v5 == NULL) {
            v6 = 0x700002f0ff;
        } else {
            v7 = (void *)v5->f0xe8_64;
            if (v7 == NULL) {
                v8 = 4113;
            } else {
                v9 = (void *)v4->f0xe8_64;
                if (v9 == NULL) {
                    v8 = 4113;
                } else if (*(uint64_u *)v7 != *(uint64_u *)v9) {
                    v8 = 4113;
                } else if (v4->f0x108_8 != v5->f0x108_8) {
                    v8 = 4113;
                } else {
                    v8 = 0;
                }
            }
            v10 = (void *)v5->f0xf0_64;
            if (v10 == NULL) {
                v8 = v8 | 0x2022;
            } else {
                v11 = (void *)v4->f0xf0_64;
                if (v11 == NULL) {
                    v8 = v8 | 0x2022;
                } else if (*(uint64_u *)v10 != *(uint64_u *)v11) {
                    v8 = v8 | 0x2022;
                } else if (v4->f0x109_8 != v5->f0x109_8) {
                    v8 = v8 | 0x2022;
                }
            }
            v12 = (void *)v5->f0xf8_64;
            if (v12 == NULL) {
                v8 = v8 | 0x4044;
            } else {
                v13 = (void *)v4->f0xf8_64;
                if (v13 == NULL) {
                    v8 = v8 | 0x4044;
                } else if (*(uint64_u *)v12 != *(uint64_u *)v13) {
                    v8 = v8 | 0x4044;
                } else if (v4->f0x10a_8 != v5->f0x10a_8) {
                    v8 = v8 | 0x4044;
                }
            }
            v14 = (void *)v5->f0x100_64;
            if (v14 == NULL) {
                v15 = v8 | 0x8088;
                v6 = v15 | 0x20000;
            } else {
                v16 = (void *)v4->f0x100_64;
                if (v16 == NULL) {
                    v8 = v8 | 0x8088;
                } else if (*(uint64_u *)v14 != *(uint64_u *)v16) {
                    v8 = v8 | 0x8088;
                } else if (v4->f0x10b_8 != v5->f0x10b_8) {
                    v8 = v8 | 0x8088;
                }
                v6 = v8 | 0x20000;
            }
        }
        v2->f0x10_64 = (uint64_t)v4;
        v2->f0x20_64 = v2->f0x20_64 | v6;
    }
    v17 = *(uint32_u *)&g_148769d2c;
    v2->f0x121a4_8 = 1;
    v18 = v17 + 31;
    sub_140056a20(v2, (uint32_t)((int32_t)(v18 > -1 ? (uint32_t)v18 : v17 + 62) >> 5), 1, 1);
    if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) != 0) {
        sub_14200d850(); return;
    }
    if ((uint8_t)sub_144e88f60(v2) == 0) {
        sub_14200d850(); return;
    }
    v19 = (void *)v2->f0x12198_64;
    while ((*(uint32_u *)v19 & 0xe000000) != 0x2000000) {
        sub_140037a50(v19, 0, 1);
    }
    sub_140056cb0(v2, __noarg, __noarg);
    sub_14200d850(); return;
}
