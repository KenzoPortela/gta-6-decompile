#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bec960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbb550.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"

void sub_144bec960(struct s_141bbb550_0 *a1, uint32_t a2)
{
    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_141bbb550(a1) == 0) {
        sub_142b82f30(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    }
    sub_142b82a90(a1, a2); return;
}
