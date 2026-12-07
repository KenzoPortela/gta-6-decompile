#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142c18d50.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"

void sub_142c18d50(struct s_142c18d50_0 *a1, uint8_t a2)
{
    uint8_t v1, v2;

    v1 = a1->f0x24_8;
    if ((uint8_t)((v1 & 0x20) == 0) == a2) {
        if (a2 != 0) {
            v2 = 32;
        } else {
            a1->f0xd4_32 = 0;
            v2 = 0;
        }
        a1->f0x24_8 = (v1 & 0xdf) | v2;
    }
    return;
}
