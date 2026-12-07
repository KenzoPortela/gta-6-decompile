#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c7b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c7a70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145abefb0.h"

struct class_146693e08 *sub_1448c7b50(void)
{
    struct class_146693e08 *v1;

    v1 = (struct class_146693e08 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1304, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_146693e08_vtbl *)((void *)&g_146693e08));
        ((struct class_1466906b8 *)((struct class_1466906b8 *)&v1->f0x8_64))->ctor();
        v1->f0x8_64 = (uint64_t)&g_146693dd8;
    }
    return v1;
}
