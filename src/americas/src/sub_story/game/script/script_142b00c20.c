#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b00c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/script/script_1412660d0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

struct s_142b00c20_0 *sub_142b00c20(struct s_142b00c20_0 *a1)
{
    void *v1, *v5;
    uint64_t v2, v3;
    uint128_t v4;
    struct s_1450cb0e0_0 *v6;

    v1 = *(ptr_u *)&g_14ab6c798;
    v2 = *(uint32_u *)&g_14ab6c794 - 1;
    v3 = v2 * 48 + (uint64_t)v1;
    if (v3 != (uint64_t)a1) {
        sub_145302dc0(a1, *(uint64_u *)v3);
        a1->f0x8_32 = *(uint32_u *)(v3 + 8);
        a1->f0xc_32 = *(uint32_u *)(v3 + 12);
        v4 = *(uint128_u *)(v3 + 16);
        *(uint128_u *)((void *)a1 + 26) = *(uint128_u *)(v3 + 26);
        *(uint128_u *)((void *)a1 + 16) = v4;
        v2 = *(uint32_u *)&g_14ab6c794 - 1;
        v1 = *(ptr_u *)&g_14ab6c798;
    }
    *(uint32_u *)&g_14ab6c794 = v2;
    v5 = v1 + v2 * 48;
    v6 = *(ptr_u *)v5;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, v5);
    }
    *(uint64_u *)v5 = 0;
    return a1;
}
