#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145e861a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/streaming/streaming_14494fca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f6d10.h"

struct class_1466a17f8 *sub_145e861a0(void)
{
    struct class_1466a17f8 *v1;

    v1 = (struct class_1466a17f8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1466950a0 *)((struct class_1466950a0 *)v1))->ctor();
        v1->vt = ((struct class_1466a17f8_vtbl *)((void *)&g_1466a17f8));
        sub_1457f6d10(((struct class_14662f2f0 *)(v1)));
    }
    return v1;
}
