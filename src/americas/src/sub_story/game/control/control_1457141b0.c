#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1457141b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/stats/stats_140d8f590.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe570.h"
#include "americas/src/sub_story/game/scene/scene_140fbe600.h"

void sub_1457141b0(struct class_146353a90 *a1)
{
    uint32_t v1, v3, v4, v7, v9, v10, v13, v15, v16;
    struct s_1457141b0_32 *v2;
    void *v5, *v11, *v17;
    uint64_t v6, v12, v18;
    struct s_1457141b0_33 *v8;
    struct s_1457141b0_34 *v14;

    v1 = a1->f0x70_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = (uint64_t)v5 + v3 * v2->f0x8_32 + 156;
                if ((uint8_t)sub_140d932a0(a1, *(uint32_u *)v6) == 0) {
                    sub_145714310(*(uint32_u *)v6);
                }
            }
        }
    }
    v7 = a1->f0x7c_32;
    if (v7 != 0x1ffff) {
        v8 = *(ptr_u *)&g_14abb6918;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) == 0 && (v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
            v11 = (void *)v8->f0x0_64;
            if (v11 != NULL) {
                v12 = (uint64_t)v11 + v9 * v8->f0x8_32 + 156;
                if ((uint8_t)sub_140d932a0(a1, *(uint32_u *)v12) == 0) {
                    sub_145714310(*(uint32_u *)v12);
                }
            }
        }
    }
    v13 = a1->f0x88_32;
    if (v13 == 0x1ffff) {
        return;
    }
    v14 = *(ptr_u *)&g_14abb6918;
    v15 = v13 & 0x1ffff;
    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
    if ((~v16 & v14->f0x30_32) == 0 && (v16 & 0x7fe0000) == (v13 & 0xfffe0000)) {
        v17 = (void *)v14->f0x0_64;
        if (v17 != NULL) {
            v18 = (uint64_t)v17 + v15 * v14->f0x8_32 + 156;
            if ((uint8_t)sub_140d932a0(a1, *(uint32_u *)v18) == 0) {
                sub_145714310(*(uint32_u *)v18); return;
            }
        }
    }
    return;
}

void sub_145714310(uint32_t a1)
{
    struct s_140fbe580_0 *v1;

    v1 = (struct s_140fbe580_0 *)sub_140fbe600(a1);
    if (v1 == NULL) {
        return;
    }
    sub_140fbe570(v1, 0); return;
}
