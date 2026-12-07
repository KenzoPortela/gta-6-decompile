#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142c1e100.h"
#include "americas/src/sub_story/game/streaming/streaming_141788d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14634a6b8 *sub_142c1e100(void)
{
    struct class_14634a6b8 *v1;

    v1 = (struct class_14634a6b8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_146348810 *)((struct class_146348810 *)v1))->ctor();
        v1->vt = ((struct class_14634a6b8_vtbl *)((void *)&g_14634a6b8));
        *(v256_u *)(((char *)((void *)v1)) + 16) = v256(0, 0, 0, 0);
    }
    return v1;
}
