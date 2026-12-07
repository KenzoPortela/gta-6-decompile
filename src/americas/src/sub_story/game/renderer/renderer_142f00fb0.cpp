#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142f00fb0.h"
#include "americas/src/sub_story/game/frontend/frontend_141293ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_141293f10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463ad040 *sub_142f00fb0(void)
{
    struct class_1463ad040 *v1;

    v1 = (struct class_1463ad040 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1463a1e70 *)((struct class_1463a1e70 *)v1))->ctor();
        v1->vt = ((struct class_1463ad040_vtbl *)((void *)&g_1463ad040));
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
    }
    return v1;
}

void sub_142f00ff0(uint64_t a1, struct class_1463ad040 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463a1e70 *)((struct class_1463a1e70 *)a2))->ctor();
        a2->vt = ((struct class_1463ad040_vtbl *)((void *)&g_1463ad040));
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
    }
    return;
}
