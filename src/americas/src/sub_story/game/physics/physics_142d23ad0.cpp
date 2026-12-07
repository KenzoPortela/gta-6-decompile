#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142d23ad0.h"
#include "americas/src/sub_story/game/text/text_142d23b10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14636fd30 *sub_142d23ad0(void)
{
    struct class_14636fd30 *v1;

    v1 = (struct class_14636fd30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(192, 16);
    if (v1 != NULL) {
        ((struct class_14636fd30 *)(v1))->ctor();
    }
    return v1;
}
