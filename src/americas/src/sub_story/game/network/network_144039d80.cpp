#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144039d80.h"
#include "americas/src/sub_story/game/network/network_144039fd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146568d70 *sub_144039d80(struct class_146568d70 *a1, uint32_t a2)
{
    ((struct class_146568d70 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 48);
    }
    return a1;
}
