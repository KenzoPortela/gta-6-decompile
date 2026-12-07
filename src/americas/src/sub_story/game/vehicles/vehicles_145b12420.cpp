#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b12420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4abc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146726e40 *sub_145b12420(void)
{
    struct class_146726e40 *v1;

    v1 = (struct class_146726e40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_146726e40 *)(v1))->ctor();
    }
    return v1;
}
