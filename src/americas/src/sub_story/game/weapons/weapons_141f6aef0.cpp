#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e2280.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e22d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b1040 *sub_141f6aef0(void)
{
    struct class_1461b1040 *v1;

    v1 = (struct class_1461b1040 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1461aef30 *)((struct class_1461aef30 *)v1))->ctor();
        v1->vt = ((struct class_1461b1040_vtbl *)((void *)&g_1461b1040));
        v1->f0x28_32 = 0;
    }
    return v1;
}
