#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142f0bc30.h"
#include "americas/src/sub_story/game/peds/peds_14130d210.h"
#include "americas/src/sub_story/game/peds/peds_142f0bd30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a0120 *sub_142f0bc30(struct class_1463a0120 *a1, uint32_t a2)
{
    ((struct class_1463a0120 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 128);
    }
    return a1;
}
