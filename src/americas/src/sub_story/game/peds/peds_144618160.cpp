#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144618160.h"
#include "americas/src/sub_story/game/network/network_141a60080.h"
#include "americas/src/sub_story/game/network/network_141a600d0.h"
#include "americas/src/sub_story/game/peds/peds_144618120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1458eeb10.h"

struct class_146648bf8 *sub_144618160(void)
{
    struct class_146648bf8 *v1;

    v1 = (struct class_146648bf8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1466414d0 *)((struct class_1466414d0 *)v1))->ctor();
        v1->vt = ((struct class_146648bf8_vtbl *)((void *)&g_146648bf8));
        ((struct class_1466409b0 *)((struct class_1466409b0 *)((uint64_t)v1 + 16)))->ctor();
    }
    return v1;
}
