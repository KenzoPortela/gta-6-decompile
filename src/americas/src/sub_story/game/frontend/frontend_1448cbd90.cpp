#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448cbd90.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146693ad0 *sub_1448cbd90(void)
{
    struct class_146693ad0 *v1;

    v1 = (struct class_146693ad0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        v1->vt = ((struct class_146693ad0_vtbl *)((void *)&g_146693ad0));
        sub_14055c560(((struct s_14055c560_0 *)(((char *)((void *)v1)) + 56)));
    }
    return v1;
}

void sub_1448cbde0(uint64_t a1, struct class_146693ad0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)a2))->ctor();
    a2->vt = ((struct class_146693ad0_vtbl *)((void *)&g_146693ad0));
    sub_14055c560(((struct s_14055c560_0 *)(((char *)((void *)a2)) + 56))); return;
}
