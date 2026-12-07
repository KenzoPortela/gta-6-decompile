#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d07390.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9850.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f98a0.h"
#include "americas/src/sub_story/game/renderer/renderer_142cb9e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146369960 *sub_145d07390(void)
{
    struct class_146369960 *v1;

    v1 = (struct class_146369960 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14651be60 *)((struct class_14651be60 *)v1))->ctor();
        v1->vt = ((struct class_146369960_vtbl *)((void *)&g_146369960));
        v1->f0x30_32 = 9;
    }
    return v1;
}
