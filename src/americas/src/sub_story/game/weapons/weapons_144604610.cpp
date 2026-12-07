#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144604610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145a5e5f0.h"

struct class_146645ab0 *sub_144604610(void)
{
    struct class_146645ab0 *v1;

    v1 = (struct class_146645ab0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_146645ab0 *)(v1))->ctor();
    }
    return v1;
}
