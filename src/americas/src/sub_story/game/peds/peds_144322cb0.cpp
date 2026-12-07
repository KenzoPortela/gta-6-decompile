#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144322cb0.h"
#include "americas/src/sub_story/game/peds/peds_1436530c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_1459b6fe0.h"

struct class_1465c5c40 *sub_144322cb0(void)
{
    struct class_1465c5c40 *v1;

    v1 = (struct class_1465c5c40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1465c5c40 *)(v1))->ctor();
    }
    return v1;
}
