#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1432dee00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459e0a70.h"

struct class_1463e1620 *sub_1432dee00(void)
{
    struct class_1463e1620 *v1;

    v1 = (struct class_1463e1620 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463e1620 *)(v1))->ctor();
    }
    return v1;
}
