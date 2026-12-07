#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd20c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9850.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f98a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146369900 *sub_141fd20c0(void)
{
    struct class_146369900 *v1;

    v1 = (struct class_146369900 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14651be60 *)((struct class_14651be60 *)v1))->ctor();
        v1->vt = ((struct class_146369900_vtbl *)((void *)&g_146369900));
        v1->f0x30_32 = 5;
    }
    return v1;
}
