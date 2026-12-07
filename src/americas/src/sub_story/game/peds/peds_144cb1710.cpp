#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144cb1710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145987560.h"

struct class_14671eb80 *sub_144cb1710(void)
{
    struct class_14671eb80 *v1;

    v1 = (struct class_14671eb80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14671eb80 *)(v1))->ctor();
    }
    return v1;
}
