#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144616e00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145813bd0.h"

struct class_146641930 *sub_144616e00(void)
{
    struct class_146641930 *v1;

    v1 = (struct class_146641930 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((struct class_146641930 *)(v1))->ctor();
    }
    return v1;
}
