#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142853410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/peds/peds_140c18350.h"
#include "americas/src/sub_story/game/renderer/renderer_142847b20.h"
#include "americas/src/sub_story/game/peds/peds_142847be0.h"
#include "americas/src/sub_story/game/renderer/renderer_142847c10.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_1458cff20.h"

void sub_142853410(void)
{
    struct s_142853410_32 *v1;
    uint32_t v2, v4, v5, v6, v16;
    void *v3, *v12, *v13, *v14;
    struct s_142853410_33 *v7;
    uint64_t v8, v9, v10, v11, v15, v19;
    bool v17;
    struct s_142853410_34 *v18;

    v1 = *(ptr_u *)&g_14a94b7a8;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x148_32;
    v3 = (void *)v1->f0x150_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 5904 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = *(ptr_u *)&g_14ab56e38;
    v8 = (uint64_t)(v2 & 0xfffffff) * 5904;
    v9 = (uint64_t)(v5 >> 4) * 5904 + (v5 & 0xf) * 368;
    if (v9 != v8) {
        v10 = v8 + 16;
        v11 = v9 + 16;
        do {
            v12 = v3 + v11;
            if (*(uint32_u *)(v12 + 16) == 1) {
                v13 = v12 + 8;
                v14 = v12 + 176;
                v15 = sub_142847be0(v7->f0x9c_32);
                sub_142847b20(v14, (uint32_t)v15);
                sub_142847c10(v13, v7);
            }
            if (v5 == v4) {
                v16 = v4;
                goto continue_b19;
            }
            v16 = v5 + 1;
            for (;;) {
                v17 = v16 == v4;
                if (v16 >= v4) {
                    if (v17) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v16 >> 4) * 5904 + (v16 & 0xf)))) goto continue_b19;
                v16 = v16 + 1;
            }
            v16 = v4;
        continue_b19:
            v11 = (uint64_t)(v16 >> 4) * 5904 + (v16 & 0xf) * 368 + 16;
            v5 = v16;
        } while (v11 != v10);
    }
    v18 = (struct s_142853410_34 *)sub_144e59150(v7->f0x9c_32);
    if (v18 != NULL) {
        v19 = (uint8_t)(((v18->f0x2b_8 & 8) == 0) + 1);
    } else {
        v19 = 0;
    }
    sub_1458cff20(v19); return;
}
