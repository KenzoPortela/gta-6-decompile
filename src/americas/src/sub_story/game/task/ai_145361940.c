#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145361940.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_14067e5b0.h"
#include "americas/src/sub_story/game/audio/audio_14067e840.h"
#include "americas/src/sub_story/game/task/ai_14067e870.h"
#include "americas/src/sub_story/game/animation/animation_1407ccbd0.h"

void sub_145361940(struct s_145361940_0 *a1, struct s_14067e5b0_2 *a2, void *a3)
{
    struct s_145361940_32 *v1;
    uint32_t v2, v8, v10, v14;
    uint64_t v3, v5, v6, v7, v11, v12, v13;
    void *v4, *v9;
    uint8_t local_168[40];
    uint8_t local_140[8];

    v1 = (struct s_145361940_32 *)sub_14067e840(a1->f0x14_32);
    *(uint64_u *)local_140 = 32;
    if (v1 != NULL) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            v3 = 0;
        } else {
            v4 = (void *)v1->f0x18_64;
            v5 = (uint64_t)v2 << 2;
            v6 = 0;
            v3 = 0;
            for (;;) {
                v7 = sub_1407ccbd0(*(uint32_u *)(v4 + v6));
                if (v7 != 0) {
                    v8 = v3 + 1;
                    *(uint32_u *)&local_140[4] = v8;
                    *(uint64_u *)(local_168 + ((uint64_t)(uint32_t)v3 << 3) + 48) = v7;
                    v3 = v8;
                }
                v6 = v6 + 4;
                if (v5 == v6) break;
            }
        }
    } else {
        v3 = 0;
    }
    if (*(uint32_u *)&g_148fef204 == 0) {
        sub_14067e870(a1, local_140, (uint32_t)v3, (void *)a1 + 2136);
        return;
    }
    v9 = *(ptr_u *)&g_148fef208;
    do {
        v10 = *(uint32_u *)&local_140[4];
        if (v10 != 0) {
            v11 = *(uint64_u *)v9;
            v12 = (uint64_t)v10 << 3;
            v13 = 0;
            do {
                if (*(uint64_u *)(local_168 + v13 + 48) == v11) goto continue_b8;
                v13 = v13 + 8;
            } while (v12 != v13);
        }
        if ((uint8_t)sub_14067e5b0(a1->f0x8_64, *(uint32_u *)*(uint64_u *)v9, a2, a3) != 0 && *(uint32_u *)(*(uint64_u *)v9 + 68) != 0) {
            v14 = *(uint32_u *)&local_140[4];
            *(uint32_u *)&local_140[4] = v14 + 1;
            *(uint64_u *)(local_168 + ((uint64_t)v14 << 3) + 48) = *(uint64_u *)v9;
        }
    continue_b8:
        v9 = v9 + 8;
    } while ((uint64_t)v9 != ((uint64_t)*(uint32_u *)&g_148fef204 << 3) + *(uint64_u *)&g_148fef208);
    sub_14067e870(a1, local_140, (uint32_t)v3, (void *)a1 + 2136);
    return;
}
