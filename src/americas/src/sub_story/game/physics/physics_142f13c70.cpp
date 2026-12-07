#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142f13c70.h"
#include "americas/src/sub_story/game/script/script_1416a3af0.h"
#include "americas/src/sub_story/game/script/script_1416a3b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463aaa20 *sub_142f13c70(void)
{
    struct class_1463aaa20 *v1;

    v1 = (struct class_1463aaa20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14639aae0 *)((struct class_14639aae0 *)v1))->ctor();
        v1->vt = ((struct class_1463aaa20_vtbl *)((void *)&g_1463aaa20));
    }
    return v1;
}

void sub_142f13cb0(uint64_t a1, struct class_1463aaa20 *a2)
{
    if (a2 != NULL) {
        ((struct class_14639aae0 *)((struct class_14639aae0 *)a2))->ctor();
        a2->vt = ((struct class_1463aaa20_vtbl *)((void *)&g_1463aaa20));
    }
    return;
}
