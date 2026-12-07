#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c46f0.h"
#include "americas/src/sub_story/game/task/ai_14068eb20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1453691d0.h"

struct class_146713818 *sub_1448c46f0(void)
{
    struct class_146713818 *v1;

    v1 = (struct class_146713818 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146691568 *)((struct class_146691568 *)v1))->ctor();
        v1->vt = ((struct class_146713818_vtbl *)((void *)&g_146713818));
        v1->f0x18_32 = 0;
    }
    return v1;
}
