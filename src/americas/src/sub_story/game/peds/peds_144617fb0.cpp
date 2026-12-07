#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144617fb0.h"
#include "americas/src/sub_story/game/weapons/weapons_144216c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459c36a0.h"

struct class_146641500 *sub_144617fb0(void)
{
    struct class_146641500 *v1;

    v1 = (struct class_146641500 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146641500 *)(v1))->ctor();
    }
    return v1;
}
