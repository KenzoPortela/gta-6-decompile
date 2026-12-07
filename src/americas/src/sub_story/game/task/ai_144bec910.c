#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bec910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbb550.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"

int8_t sub_144bec910(struct s_141bbb550_0 *a1)
{
    if (a1 != NULL) {
        if ((uint8_t)sub_141bbb550(a1) == 0) {
            sub_142b82f30(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        }
        sub_142b82b10(a1, 0xffffffff00000000, 0x5875b5dc, 0);
    }
    return a1 != NULL;
}
