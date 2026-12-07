#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142bb0ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_141116ab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_142bb0ac0(void)
{
    uint64_t v1, v2;

    v1 = ((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(480, 8);
    if (v1 != 0) {
        v2 = 0;
        do {
            sub_141116ab0(v1 + v2);
            v2 = v2 + 120;
        } while (v2 != 480);
    }
    return v1;
}
