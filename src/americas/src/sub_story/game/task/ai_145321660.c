#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145321660.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a27d60.h"
#include "americas/src/sub_story/game/task/ai_142373b30.h"
#include "americas/src/sub_story/game/peds/peds_145161cf0.h"
#include "americas/src/sub_story/game/task/ai_145321810.h"

void sub_145321660(struct s_145321660_0 *a1, struct s_145321660_1 *a2, uint8_t a3, uint32_t a4)
{
    struct s_145321660_32 *v1;
    uint8_t v2;
    uint64_t v3, v7, v9, v16;
    struct s_145321660_33 *v4, *v6;
    struct s_145321660_34 *v5;
    void *v8, *v10, *v11, *v12, *v13, *v14, *v15, *v17;

    v1 = (struct s_145321660_32 *)a1->f0xc8_64;
    v2 = *(uint8_t *)(v1->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v1->f0xc68_64 + ((uint64_t)a3 << 2)) >> 15) & 0x1ff) + a4) * 24 + 5);
    v3 = *(uint64_u *)(a2->f0x0_64 + 96);
    v4 = *(ptr_u *)(v1->f0xc60_64 + ((uint64_t)v2 << 3));
    if (__builtin_expect(!!(v3 != (uint64_t)sub_145161cf0 && v3 != (uint64_t)sub_145161cf0), 0)) {
        ((fn_t)v3)(a2, v4, v3, sub_145161cf0);
    } else {
        v5 = (struct s_145321660_34 *)a2->f0x8_64;
        v6 = (struct s_145321660_33 *)v5->f0x10_64;
        if (v6 == v4) {
            sub_145321810(a1, a2); return;
        }
        if (v4 == NULL || v6 == NULL) {
            v7 = 0x700002f0ff;
        } else {
            v8 = (void *)v6->f0xe8_64;
            if (v8 == NULL) {
                v9 = 4113;
            } else {
                v10 = (void *)v4->f0xe8_64;
                if (v10 == NULL) {
                    v9 = 4113;
                } else if (*(uint64_u *)v8 != *(uint64_u *)v10) {
                    v9 = 4113;
                } else if (v4->f0x108_8 != v6->f0x108_8) {
                    v9 = 4113;
                } else {
                    v9 = 0;
                }
            }
            v11 = (void *)v6->f0xf0_64;
            if (v11 == NULL) {
                v9 = v9 | 0x2022;
            } else {
                v12 = (void *)v4->f0xf0_64;
                if (v12 == NULL) {
                    v9 = v9 | 0x2022;
                } else if (*(uint64_u *)v11 != *(uint64_u *)v12) {
                    v9 = v9 | 0x2022;
                } else if (v4->f0x109_8 != v6->f0x109_8) {
                    v9 = v9 | 0x2022;
                }
            }
            v13 = (void *)v6->f0xf8_64;
            if (v13 == NULL) {
                v9 = v9 | 0x4044;
            } else {
                v14 = (void *)v4->f0xf8_64;
                if (v14 == NULL) {
                    v9 = v9 | 0x4044;
                } else if (*(uint64_u *)v13 != *(uint64_u *)v14) {
                    v9 = v9 | 0x4044;
                } else if (v4->f0x10a_8 != v6->f0x10a_8) {
                    v9 = v9 | 0x4044;
                }
            }
            v15 = (void *)v6->f0x100_64;
            if (v15 == NULL) {
                v16 = v9 | 0x8088;
                v7 = v16 | 0x20000;
            } else {
                v17 = (void *)v4->f0x100_64;
                if (v17 == NULL) {
                    v9 = v9 | 0x8088;
                } else if (*(uint64_u *)v15 != *(uint64_u *)v17) {
                    v9 = v9 | 0x8088;
                } else if (v4->f0x10b_8 != v6->f0x10b_8) {
                    v9 = v9 | 0x8088;
                }
                v7 = v9 | 0x20000;
            }
        }
        v5->f0x10_64 = (uint64_t)v4;
        v5->f0x20_64 = v5->f0x20_64 | v7;
    }
    sub_145321810(a1, a2); return;
}
