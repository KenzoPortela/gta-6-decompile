#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145e86160.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/streaming/streaming_14494fc70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466a1808 *sub_145e86160(void)
{
    struct class_1466a1808 *v1;

    v1 = (struct class_1466a1808 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1466950a0 *)((struct class_1466950a0 *)v1))->ctor();
        v1->vt = ((struct class_1466a1808_vtbl *)((void *)&g_1466a1808));
    }
    return v1;
}
