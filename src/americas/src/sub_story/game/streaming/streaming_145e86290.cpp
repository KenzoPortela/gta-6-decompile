#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145e86290.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/streaming/streaming_144950260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466a1778 *sub_145e86290(void)
{
    struct class_1466a1778 *v1;

    v1 = (struct class_1466a1778 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_1466950a0 *)((struct class_1466950a0 *)v1))->ctor();
        v1->vt = ((struct class_1466a1778_vtbl *)((void *)&g_1466a1778));
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x18_8 = 1;
        v1->f0x38_64 = 0;
        v1->f0x40_32 = 0;
        v1->f0x30_8 = 1;
    }
    return v1;
}
