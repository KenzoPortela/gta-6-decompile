#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d07410.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9850.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f98a0.h"
#include "americas/src/sub_story/game/renderer/renderer_142cb9ff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463698a0 *sub_145d07410(void)
{
    struct class_1463698a0 *v1;

    v1 = (struct class_1463698a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14651be60 *)((struct class_14651be60 *)v1))->ctor();
        v1->vt = ((struct class_1463698a0_vtbl *)((void *)&g_1463698a0));
        v1->f0x30_32 = 3;
    }
    return v1;
}
