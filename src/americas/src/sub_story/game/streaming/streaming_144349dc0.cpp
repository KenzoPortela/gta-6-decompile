#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144349dc0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/streaming/streaming_141789370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e95c0 *sub_144349dc0(void)
{
    struct class_1465e95c0 *v1;

    v1 = (struct class_1465e95c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((struct class_1465e83c0 *)((struct class_1465e83c0 *)v1))->ctor();
        v1->vt = ((struct class_1465e95c0_vtbl *)((void *)&g_1465e95c0));
    }
    return v1;
}
