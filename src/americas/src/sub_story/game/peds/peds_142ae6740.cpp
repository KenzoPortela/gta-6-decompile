#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142ae6740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145986a40.h"

struct class_146323b00 *sub_142ae6740(void)
{
    struct class_146323b00 *v1;

    v1 = (struct class_146323b00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146323b00 *)(v1))->ctor();
    }
    return v1;
}
