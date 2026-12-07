#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441ff5a0.h"
#include "americas/src/sub_story/game/peds/peds_140435940.h"
#include "americas/src/sub_story/game/renderer/renderer_1415af1f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465bd670 *sub_1441ff5a0(struct class_1465bd670 *a1, uint32_t a2)
{
    ((struct class_1465bd670 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 56);
    }
    return a1;
}
