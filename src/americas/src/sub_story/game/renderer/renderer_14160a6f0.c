#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14160a6f0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/audio/audio_1412e81c0.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"

void sub_14160a6f0(struct s_14160a6f0_0 *a1, uint32_t a2)
{
    struct s_14160a6f0_32 *v1;
    uint32_t v2, v3, v4;

    if (*(uint8_t *)&g_14a94fdb0 != 0) {
        return;
    }
    v1 = (struct s_14160a6f0_32 *)sub_1450b03f0(a2);
    if (v1 != NULL) {
        v2 = a1->f0x50_32 | 0x40020;
        a1->f0x50_32 = v2;
        v3 = (uint32_t)sub_1412e81c0(v1->f0x20_64) - 1;
        if (v3 > 4) {
            v4 = 128;
        } else {
            v4 = *(uint32_u *)(g_14641ccb8 + ((uint64_t)v3 << 2));
        }
        a1->f0x50_32 = v2 | v4;
    }
    return;
}
