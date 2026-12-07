#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1431722b0.h"
#include "americas/src/sub_story/game/system/system_143172060.h"
#include "americas/src/sub_story/game/system/system_1431720d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463d2ab0 *sub_1431722b0(void)
{
    struct class_1463d2ab0 *v1;

    v1 = (struct class_1463d2ab0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1463d0c00 *)((struct class_1463d0c00 *)v1))->ctor();
        v1->vt = ((struct class_1463d2ab0_vtbl *)((void *)&g_1463d2ab0));
        v1->f0x10_32 = 0;
    }
    return v1;
}

void sub_1431722f0(uint64_t a1, struct class_1463d2ab0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463d0c00 *)((struct class_1463d0c00 *)a2))->ctor();
        a2->vt = ((struct class_1463d2ab0_vtbl *)((void *)&g_1463d2ab0));
        a2->f0x10_32 = 0;
    }
    return;
}
