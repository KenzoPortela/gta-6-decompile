#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145e86050.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/streaming/streaming_14494fa20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f6d10.h"

struct class_1466a1878 *sub_145e86050(void)
{
    struct class_1466a1878 *v1;

    v1 = (struct class_1466a1878 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 16);
    if (v1 != NULL) {
        ((struct class_1466950a0 *)((struct class_1466950a0 *)v1))->ctor();
        v1->vt = ((struct class_1466a1878_vtbl *)((void *)&g_1466a1878));
        v1->f0x40_32 = 0;
        sub_1457f6d10(((struct class_14662f2f0 *)(v1)));
    }
    return v1;
}
