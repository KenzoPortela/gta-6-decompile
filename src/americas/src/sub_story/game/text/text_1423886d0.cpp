#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1423886d0.h"
#include "americas/src/sub_story/game/text/text_142388760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461cc460 *sub_1423886d0(void)
{
    struct class_1461cc460 *v1;

    v1 = (struct class_1461cc460 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_1461c4cf0 *)((struct class_1461c4cf0 *)v1))->ctor();
        v1->f0x28_32 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_8 = 0;
        v1->vt = ((struct class_1461cc460_vtbl *)((void *)&g_1461cc460));
    }
    return v1;
}

void sub_142388720(uint64_t a1, struct class_1461cc460 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461c4cf0 *)((struct class_1461c4cf0 *)a2))->ctor();
        a2->f0x28_32 = 0;
        a2->f0x30_64 = 0;
        a2->f0x38_8 = 0;
        a2->vt = ((struct class_1461cc460_vtbl *)((void *)&g_1461cc460));
    }
    return;
}
