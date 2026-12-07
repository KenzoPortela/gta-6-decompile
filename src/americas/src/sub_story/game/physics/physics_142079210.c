#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142079210.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"

int8_t sub_142079210(struct s_1400910d0_0 *a1, struct s_142079210_1 *a2)
{
    if (a2 == NULL) {
        return sub_1400910d0(a1, 0);
    }
    return sub_1400910d0(a1, a2->f0x60_64);
}
