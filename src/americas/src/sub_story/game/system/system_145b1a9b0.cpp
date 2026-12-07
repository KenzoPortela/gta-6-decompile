#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b1a9b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141abc730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d51ff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463bf6f0 *sub_145b1a9b0(void)
{
    struct class_1463bf6f0 *v1;

    v1 = (struct class_1463bf6f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(256, 16);
    if (v1 != NULL) {
        ((struct class_1463bf6f0 *)(v1))->ctor();
    }
    return v1;
}
