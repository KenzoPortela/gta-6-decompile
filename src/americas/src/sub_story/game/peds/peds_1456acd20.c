#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456acd20.h"
#include "americas/src/sub_story/game/peds/peds_140e78c00.h"
#include "americas/src/sub_story/game/network/network_140e79e40.h"
#include "americas/src/sub_story/game/control/control_141973e10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14654d438 *sub_1456acd20(struct class_14654d438 *a1, uint32_t a2)
{
    a1->vt = (void *)&g_14654d438;
    sub_141973e10((void *)a1 + 64);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 0);
    }
    return a1;
}
