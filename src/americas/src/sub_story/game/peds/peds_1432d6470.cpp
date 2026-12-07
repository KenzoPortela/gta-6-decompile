#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1432d6470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145a78820.h"

struct class_1463e2b60 *sub_1432d6470(void)
{
    struct class_1463e2b60 *v1;

    v1 = (struct class_1463e2b60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463e2b60 *)(v1))->ctor();
    }
    return v1;
}
