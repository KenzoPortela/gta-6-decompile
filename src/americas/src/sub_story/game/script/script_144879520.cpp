#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144879520.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_140486590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146687200 *sub_144879520(struct class_146687200 *a1, uint32_t a2)
{
    ((struct class_146687200 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 16);
    }
    return a1;
}
