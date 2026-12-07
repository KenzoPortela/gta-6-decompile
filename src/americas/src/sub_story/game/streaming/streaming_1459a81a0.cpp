#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca0160.h"
#include "americas/src/sub_story/game/streaming/streaming_143601a90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647a690 *sub_1459a81a0(void)
{
    struct class_14647a690 *v1;

    v1 = (struct class_14647a690 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_146484b60 *)((struct class_146484b60 *)v1))->ctor();
        v1->vt = ((struct class_14647a690_vtbl *)((void *)&g_14647a690));
    }
    return v1;
}
