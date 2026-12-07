#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452ec290.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144f29860.h"

void sub_1452ec290(struct class_146501de0 *a1)
{
    struct s_1452ec290_32 *v1;
    struct s_1452ec290_33 *v2;
    uint16_t v3;
    void *v4;
    uint64_t v5;

    if ((a1->f0x9a_8 & 0x7f) == 4) {
        a1->f0x9b_8 = a1->f0x9b_8 & 0xef;
    } else {
        v1 = (struct s_1452ec290_32 *)sub_144e91330(a1);
        if (v1 == NULL) {
            return;
        }
        v2 = (struct s_1452ec290_33 *)v1->f0x10_64;
        v3 = v2->f0x18_16;
        if (v3 == 0) {
            return;
        }
        v4 = (void *)v2->f0x10_64;
        v5 = 0;
        for (;;) {
            if ((uint8_t)sub_144f29860(*(uint64_u *)*(uint64_u *)*(uint64_u *)(v4 + (v5 << 3)), 0xebefd33c, 3) != 0) break;
            v5 = v5 + 1;
            if (v3 == v5) {
                return;
            }
        }
        a1->f0x9b_8 = a1->f0x9b_8 | 0x10;
    }
    return;
}
