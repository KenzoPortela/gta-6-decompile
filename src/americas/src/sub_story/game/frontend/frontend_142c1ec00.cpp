#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142c1ec00.h"
#include "americas/src/sub_story/game/streaming/streaming_141788d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14634ce28 *sub_142c1ec00(void)
{
    struct class_14634ce28 *v1;

    v1 = (struct class_14634ce28 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146348810 *)((struct class_146348810 *)v1))->ctor();
        v1->vt = ((struct class_14634ce28_vtbl *)((void *)&g_14634ce28));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}
