#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14337d3e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140a294e0.h"
#include "americas/src/sub_story/game/audio/audio_140acc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbe10.h"
#include "americas/src/sub_story/game/task/ai_140ee11a0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c1acf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14374ee00.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd3e40.h"

void sub_14337d3e0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_148758369 == 1) {
        v1 = *(uint64_u *)&g_148758370;
        *(uint128_t *)&g_148758420 = 0;
        if (v1 != 0) {
            *(uint64_u *)&g_148758370 = 0;
        }
        sub_14374ee00();
        *(uint8_t *)&g_148758369 = 0;
    }
    return;
}

void sub_14337d420(void)
{
    int64_t v1, v3;
    uint64_t v2, v4, v8;
    struct s_14337d420_32 *v5, *v6;
    uint32_t v7, v10, v11;
    struct s_14337d420_33 *v9;
    void *v12;

    if (*(int32_u *)&g_14aaeb710 >= 1) {
        v1 = 0;
        v2 = 116;
        do {
            v1 = v1 + 1;
            *(uint32_u *)(*(uint64_u *)&g_14aaeb718 + v2) = 0x1ffff;
            v2 = v2 + 208;
        } while (v1 < *(int32_u *)&g_14aaeb710);
    }
    if (*(int32_u *)&g_14aaeb740 >= 1) {
        v3 = 0;
        v4 = 16;
        do {
            v3 = v3 + 1;
            *(uint32_u *)(*(uint64_u *)&g_14aaeb748 + v4) = 0x1ffff;
            v4 = v4 + 32;
        } while (v3 < *(int32_u *)&g_14aaeb740);
    }
    *(uint32_u *)&g_14aaeb710 = 0;
    *(uint32_u *)&g_14aaeb740 = 0;
    v5 = *(ptr_u *)&g_14aaeb788;
    if (v5 == NULL) {
        sub_140ee11d0(); return;
    }
    do {
        v6 = (struct s_14337d420_32 *)v5->f0x0_64;
        v7 = v5->f0xc0_32;
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 == 0x1ffff) goto continue_b13;
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v9 == NULL) goto continue_b13;
        v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
        if (((v10 >> 17) & 0x3ff) != v7 >> 22) goto continue_b13;
        v11 = v9->f0x30_32;
        if ((v10 & v11) != v11) goto continue_b13;
        v12 = (void *)v9->f0x0_64;
        if (v12 != NULL) {
            sub_145bd3e40(*(uint32_u *)(v12 + (uint32_t)v8 * v9->f0x8_32 + 156));
        }
    continue_b13:
        sub_140f81130(v5);
        v5 = v6;
    } while (v5 != NULL);
    sub_140ee11d0(); return;
}

void sub_14337d550(void)
{
    sub_14337d420();
    sub_14337d3e0(); return;
}
