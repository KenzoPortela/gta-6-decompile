#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14363f1d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459e0c60.h"

struct class_14647e690 *sub_14363f1d0(void)
{
    struct class_14647e690 *v1;

    v1 = (struct class_14647e690 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14647e690 *)(v1))->ctor();
    }
    return v1;
}
