#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141116690.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/animation/animation_1403d5620.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

void sub_141116690(struct s_141116690_0 *a1)
{
    struct s_141116690_32 *v1;

    v1 = (struct s_141116690_32 *)sub_144f93d60(a1->f0x24_32, a1->f0x28_64, 138);
    if (v1 == NULL) {
        return;
    }
    sub_1411166d0(v1->f0x2c_32, v1->f0x30_64); return;
}

void sub_1411166d0(uint32_t a1, struct s_1411166d0_1 *a2)
{
    struct s_1403d5620_0 *v1;
    void *v2;
    uint16_t v3;

    if (a1 != 0) {
        v1 = *(ptr_u *)&g_14ab83d78;
        v2 = (void *)a2 + (uint64_t)a1 * 12;
        do {
            v3 = (uint16_t)sub_1403d5620(v1, a2->f0x0_32, 1);
            a2->f0x8_16 = v3;
            if (v3 == 0) break;
            a2 = (void *)a2 + 12;
        } while (a2 != v2);
    }
    return;
}
