#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd2100.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9850.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f98a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14195e9f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14651be30 *sub_141fd2100(void)
{
    struct class_14651be30 *v1;

    v1 = (struct class_14651be30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14651be60 *)((struct class_14651be60 *)v1))->ctor();
        v1->vt = ((struct class_14651be30_vtbl *)((void *)&g_14651be30));
        v1->f0x30_32 = 7;
    }
    return v1;
}
