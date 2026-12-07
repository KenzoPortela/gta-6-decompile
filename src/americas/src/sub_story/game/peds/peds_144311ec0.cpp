#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144311ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459874a0.h"

struct class_1465c6010 *sub_144311ec0(void)
{
    struct class_1465c6010 *v1;

    v1 = (struct class_1465c6010 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c6010 *)(v1))->ctor();
    }
    return v1;
}
