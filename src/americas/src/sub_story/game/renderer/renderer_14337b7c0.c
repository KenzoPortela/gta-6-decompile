#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14337b7c0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/streaming/streaming_142016420.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"

void sub_14337b7c0(struct s_14337b7c0_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v5, v8, v10, v17;
    struct s_14337b7c0_32 *v4;
    struct s_14337b7c0_33 *v6, *v7;
    void *v9, *v11, *v12, *v13, *v14, *v15, *v16, *v18, *v19;

    sub_1452d22e0(a1, 9);
    v1 = *(uint16_u *)&g_148617d98;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_148617e10;
        v3 = (uint64_t)a1 + ((uint64_t)((uint32_t)v1 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v3 != v2) {
            *(uint64_u *)v3 = v2;
            a1->f0x20_64 = a1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v1 & 3));
        }
    }
    v4 = *(ptr_u *)&g_148617d88;
    v5 = v4->f0xc70_64 + (uint64_t)((*(uint32_u *)(v4->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148617d90 << 2)) >> 15) & 0x1ff) * 24;
    a1->f0x12298_64 = v5;
    v6 = *(ptr_u *)(v4->f0xc60_64 + ((uint64_t)*(uint8_t *)(v5 + 5) << 3));
    v7 = (struct s_14337b7c0_33 *)a1->f0x10_64;
    if (v7 != v6) {
        if (v6 == NULL || v7 == NULL) {
            v8 = 0x700002f0ff;
        } else {
            v9 = (void *)v7->f0xe8_64;
            if (v9 == NULL) {
                v10 = 4113;
            } else {
                v11 = (void *)v6->f0xe8_64;
                if (v11 == NULL) {
                    v10 = 4113;
                } else if (*(uint64_u *)v9 != *(uint64_u *)v11) {
                    v10 = 4113;
                } else if (v6->f0x108_8 != v7->f0x108_8) {
                    v10 = 4113;
                } else {
                    v10 = 0;
                }
            }
            v12 = (void *)v7->f0xf0_64;
            if (v12 == NULL) {
                v10 = v10 | 0x2022;
            } else {
                v13 = (void *)v6->f0xf0_64;
                if (v13 == NULL) {
                    v10 = v10 | 0x2022;
                } else if (*(uint64_u *)v12 != *(uint64_u *)v13) {
                    v10 = v10 | 0x2022;
                } else if (v6->f0x109_8 != v7->f0x109_8) {
                    v10 = v10 | 0x2022;
                }
            }
            v14 = (void *)v7->f0xf8_64;
            if (v14 == NULL) {
                v10 = v10 | 0x4044;
            } else {
                v15 = (void *)v6->f0xf8_64;
                if (v15 == NULL) {
                    v10 = v10 | 0x4044;
                } else if (*(uint64_u *)v14 != *(uint64_u *)v15) {
                    v10 = v10 | 0x4044;
                } else if (v6->f0x10a_8 != v7->f0x10a_8) {
                    v10 = v10 | 0x4044;
                }
            }
            v16 = (void *)v7->f0x100_64;
            if (v16 == NULL) {
                v17 = v10 | 0x8088;
                v8 = v17 | 0x20000;
            } else {
                v18 = (void *)v6->f0x100_64;
                if (v18 == NULL) {
                    v10 = v10 | 0x8088;
                } else if (*(uint64_u *)v16 != *(uint64_u *)v18) {
                    v10 = v10 | 0x8088;
                } else if (v6->f0x10b_8 != v7->f0x10b_8) {
                    v10 = v10 | 0x8088;
                }
                v8 = v10 | 0x20000;
            }
        }
        a1->f0x10_64 = (uint64_t)v6;
        a1->f0x20_64 = a1->f0x20_64 | v8;
    }
    a1->f0x121a4_8 = 1;
    sub_140056a20(a1, 128, 2, 1);
    if ((*(uint32_u *)a1->f0x12198_64 & 0xc000000) != 0) {
        sub_144fa7ab0(a1); return;
    }
    if ((uint8_t)sub_144e88f60(a1) == 0) {
        sub_144fa7ab0(a1); return;
    }
    v19 = (void *)a1->f0x12198_64;
    while ((*(uint32_u *)v19 & 0xe000000) != 0x2000000) {
        sub_140037a50(v19, 0, 1);
    }
    sub_140056cb0(a1, __noarg, __noarg);
    sub_144fa7ab0(a1); return;
}
