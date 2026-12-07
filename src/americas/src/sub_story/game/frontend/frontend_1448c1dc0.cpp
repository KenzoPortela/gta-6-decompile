#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c1dc0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466941a0 *sub_1448c1dc0(void)
{
    struct class_1466941a0 *v1;

    v1 = (struct class_1466941a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        v1->vt = ((struct class_1466941a0_vtbl *)((void *)&g_1466941a0));
        (*(uint32_u *)((char *)(v1) + 0x38)) = 0;
    }
    return v1;
}

void sub_1448c1e00(uint64_t a1, struct class_1466941a0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)a2))->ctor();
        a2->vt = ((struct class_1466941a0_vtbl *)((void *)&g_1466941a0));
        (*(uint32_u *)((char *)(a2) + 0x38)) = 0;
    }
    return;
}
