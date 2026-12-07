#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142f1c7e0.h"
#include "americas/src/sub_story/game/network/network_141d3fee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14639a6e0 *sub_142f1c7e0(void)
{
    struct class_14639a6e0 *v1;

    v1 = (struct class_14639a6e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(192, 16);
    if (v1 != NULL) {
        ((struct class_14639a6e0 *)(v1))->ctor();
    }
    return v1;
}
