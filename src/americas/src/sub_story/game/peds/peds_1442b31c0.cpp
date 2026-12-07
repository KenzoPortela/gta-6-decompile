#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442b31c0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459e0f30.h"

struct class_1465d0040 *sub_1442b31c0(void)
{
    struct class_1465d0040 *v1;

    v1 = (struct class_1465d0040 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(216, 8);
    if (v1 != NULL) {
        ((struct class_1465d0040 *)(v1))->ctor();
    }
    return v1;
}
