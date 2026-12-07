#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9850.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f98a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146354700 *sub_1413f9850(void)
{
    struct class_146354700 *v1;

    v1 = (struct class_146354700 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_14651be60 *)((struct class_14651be60 *)v1))->ctor();
        v1->vt = ((struct class_146354700_vtbl *)((void *)&g_146354700));
        v1->f0x40_64 = 0xbf80000000000000;
        v1->f0x30_32 = 8;
    }
    return v1;
}
