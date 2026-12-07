#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1446151e0.h"
#include "americas/src/sub_story/game/task/ai_141cf64f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145803650.h"

struct class_146648e18 *sub_1446151e0(void)
{
    struct class_146648e18 *v1;

    v1 = (struct class_146648e18 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146641b80 *)((struct class_146641b80 *)v1))->ctor();
        v1->vt = ((struct class_146648e18_vtbl *)((void *)&g_146648e18));
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
    }
    return v1;
}
