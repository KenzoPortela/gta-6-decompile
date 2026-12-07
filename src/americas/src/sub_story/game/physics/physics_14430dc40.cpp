#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14430dc40.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a4160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145a12340.h"

struct class_1465c6660 *sub_14430dc40(void)
{
    struct class_1465c6660 *v1;

    v1 = (struct class_1465c6660 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c6660 *)(v1))->ctor();
    }
    return v1;
}
