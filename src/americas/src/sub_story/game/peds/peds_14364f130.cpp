#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14364f130.h"
#include "americas/src/sub_story/game/peds/peds_14203d850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459e0ce0.h"

struct class_14647c150 *sub_14364f130(void)
{
    struct class_14647c150 *v1;

    v1 = (struct class_14647c150 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14647c150 *)(v1))->ctor();
    }
    return v1;
}
