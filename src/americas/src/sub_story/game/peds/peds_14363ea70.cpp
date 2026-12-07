#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14363ea70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145987220.h"

struct class_14647e910 *sub_14363ea70(void)
{
    struct class_14647e910 *v1;

    v1 = (struct class_14647e910 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14647e910 *)(v1))->ctor();
    }
    return v1;
}
