#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142c1eb50.h"
#include "americas/src/sub_story/game/frontend/frontend_142c1e930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1458aab90.h"

struct class_14634cf40 *sub_142c1eb50(void)
{
    struct class_14634cf40 *v1;

    v1 = (struct class_14634cf40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14634a530 *)((struct class_14634a530 *)v1))->ctor();
        v1->vt = ((struct class_14634cf40_vtbl *)((void *)&g_14634cf40));
        v1->f0x18_32 = 0;
    }
    return v1;
}
