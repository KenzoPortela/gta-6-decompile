#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141b13310.h"
#include "americas/src/sub_story/game/network/network_140176120.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/network/network_14502b2e0.h"

uint64_t sub_141b13310(uint32_t a1)
{
    struct class_14654d200 *v1;

    if (a1 > 3) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31b38, 1, __noarg, 3209, 0xe9c0d73e, 2, a1);
    } else if ((uint8_t)sub_1403df430() != 0) {
        v1 = (struct class_14654d200 *)sub_14502b2e0();
        return v1->vt->vf7(v1, a1);
    }
    return 0;
}
