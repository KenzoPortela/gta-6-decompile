#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431c12b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417abf20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145986b90.h"

struct class_1463d6290 *sub_1431c12b0(void)
{
    struct class_1463d6290 *v1;

    v1 = (struct class_1463d6290 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463d6290 *)(v1))->ctor();
    }
    return v1;
}
