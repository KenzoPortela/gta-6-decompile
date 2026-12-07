#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae82f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a79a0.h"

struct class_14632c360 *sub_142ae82f0(void)
{
    struct class_14632c360 *v1;

    v1 = (struct class_14632c360 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_14632c360_vtbl *)((void *)&g_14632c360));
        ((struct class_146384ce8 *)((struct class_146384ce8 *)((uint64_t)v1 + 8)))->ctor();
        v1->f0x50_32 = 0;
    }
    return v1;
}
