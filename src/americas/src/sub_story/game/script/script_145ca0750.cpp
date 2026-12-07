#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145ca0750.h"
#include "americas/src/sub_story/game/network/network_141a5a390.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e60f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b1bb0 *sub_145ca0750(void)
{
    struct class_1461b1bb0 *v1;

    v1 = (struct class_1461b1bb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1461ae4f0 *)((struct class_1461ae4f0 *)v1))->ctor();
        v1->vt = ((struct class_1461b1bb0_vtbl *)((void *)&g_1461b1bb0));
    }
    return v1;
}
