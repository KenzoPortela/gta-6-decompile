#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145d70820.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca0160.h"
#include "americas/src/sub_story/game/vfx/vfx_14367a8c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146488bd0 *sub_145d70820(void)
{
    struct class_146488bd0 *v1;

    v1 = (struct class_146488bd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_146484b60 *)((struct class_146484b60 *)v1))->ctor();
        v1->vt = ((struct class_146488bd0_vtbl *)((void *)&g_146488bd0));
        v1->f0x30_32 = 0;
    }
    return v1;
}
