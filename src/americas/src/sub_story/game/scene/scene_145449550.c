#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145449550.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/renderer/renderer_140b56050.h"
#include "americas/src/sub_story/game/animation/animation_142b7d340.h"
#include "americas/src/sub_story/game/scene/scene_144f7c510.h"

void sub_145449550(struct s_145449550_0 *a1, struct s_145449550_1 *a2)
{
    struct s_1454495f0_0 *v1;
    void *v2, *v6;
    uint64_t v3, v5;
    uint32_t v4;

    v1 = (struct s_1454495f0_0 *)sub_144f7c720(a1->f0x8_64);
    if (v1 != NULL) {
        sub_1454495f0(v1, a2);
    }
    if (a1->f0x15c_32 == 0) {
        return;
    }
    v2 = (void *)a1->f0x160_64;
    do {
        v3 = *(uint64_u *)v2;
        v4 = a2->f0x4_32;
        if (v4 == a2->f0x0_32) {
            sub_142b7d340(a2, (v4 > 1 ? v4 >> 1 : 1) + v4);
            v5 = a2->f0x4_32;
        } else {
            v5 = v4;
        }
        v6 = (void *)a2->f0x8_64;
        v2 = v2 + 8;
        a2->f0x4_32 = v5 + 1;
        *(uint64_u *)(v6 + ((uint64_t)(uint32_t)v5 << 3)) = v3;
    } while ((uint64_t)v2 != ((uint64_t)a1->f0x15c_32 << 3) + a1->f0x160_64);
    return;
}

void sub_1454495f0(struct s_1454495f0_0 *a1, struct s_1454495f0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v8, v11;
    void *v2, *v10;
    uint64_t v6, v9, v12;
    struct s_1454495f0_32 *v7;

    v1 = a1->f0x8_32;
    v2 = (void *)a1->f0x10_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 2064 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 2064 + ((v4 & 0xf) << 7);
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 2064) {
        return;
    }
    v7 = v2 + (v6 + 16);
    do {
        if (v7->f0x70_64 != 0) {
            v8 = a2->f0x4_32;
            if (v8 == a2->f0x0_32) {
                sub_142b7d340(a2, (v8 > 1 ? v8 >> 1 : 1) + v8);
                v9 = a2->f0x4_32;
            } else {
                v9 = v8;
            }
            v10 = (void *)a2->f0x8_64;
            a2->f0x4_32 = v9 + 1;
            *(uint64_u *)(v10 + ((uint64_t)(uint32_t)v9 << 3)) = v7->f0x70_64;
        }
        if (v4 == v3) {
            v11 = v3;
            goto continue_b8;
        }
        v11 = v4 + 1;
        for (;;) {
            if (v11 >= v3) {
                if (v11 == v3) {
                    v11 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 2064 + (v11 & 0xf)))) break;
            v11 = v11 + 1;
        }
    continue_b8:
        v12 = ((v11 & 0xf) << 7) + ((uint64_t)(v11 >> 4) * 2064 + (uint64_t)v2);
        v7 = (struct s_1454495f0_32 *)(v12 + 16);
        v4 = v11;
    } while (v12 != (uint64_t)(a1->f0x8_32 & 0xfffffff) * 2064 + a1->f0x10_64);
    return;
}
