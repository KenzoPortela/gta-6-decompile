#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431c5ff0.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/peds/peds_1431c6030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d35c0 *sub_1431c5ff0(void)
{
    struct class_1463d35c0 *v1;

    v1 = (struct class_1463d35c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1463d35c0 *)(v1))->ctor();
    }
    return v1;
}
