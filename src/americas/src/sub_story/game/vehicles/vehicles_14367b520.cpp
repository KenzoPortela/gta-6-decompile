#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14367b520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143654ba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146485720 *sub_14367b520(void)
{
    struct class_146485720 *v1;

    v1 = (struct class_146485720 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146485720 *)(v1))->ctor();
    }
    return v1;
}
