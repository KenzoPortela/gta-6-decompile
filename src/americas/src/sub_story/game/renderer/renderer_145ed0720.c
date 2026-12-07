#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed0720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"

void sub_145ed0720(struct s_145ed0720_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v9, v10;
    struct s_145ed0720_32 *v2;
    void *v5, *v6;
    struct s_145ed0720_33 *v7;
    struct s_145ed0720_34 *v8;

    v1 = a1->f0x3414_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abbe8c8;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = v5 + v3 * v2->f0x8_32;
                if (v6 != a2) {
                    v7 = (struct s_145ed0720_33 *)sub_1408a1820(*(uint32_u *)(v6 + 156));
                    if (v7 != NULL) {
                        v7->f0x12_8 = v7->f0x12_8 & 0xfd;
                    }
                }
            }
        }
    }
    if (a2 != NULL) {
        v8 = *(ptr_u *)&g_14abbe8c8;
        v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v10 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    } else {
        v10 = 0x1ffff;
    }
    a1->f0x3414_32 = v10;
    return;
}
