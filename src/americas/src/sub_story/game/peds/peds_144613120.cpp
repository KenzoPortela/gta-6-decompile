#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144613120.h"
#include "americas/src/sub_story/game/peds/peds_142105090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459d4030.h"

struct class_146642360 *sub_144613120(void)
{
    struct class_146642360 *v1;

    v1 = (struct class_146642360 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146642360 *)(v1))->ctor();
    }
    return v1;
}
