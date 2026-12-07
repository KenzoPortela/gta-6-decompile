#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1427e0d90.h"
#include "americas/src/sub_story/game/text/text_1427e0e20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462f4ab0 *sub_1427e0d90(void)
{
    struct class_1462f4ab0 *v1;

    v1 = (struct class_1462f4ab0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_1462ef840 *)((struct class_1462ef840 *)v1))->ctor();
        v1->f0x40_64 = 0;
        v1->vt = ((struct class_1462f4ab0_vtbl *)((void *)&g_1462f4ab0));
        v1->f0x20_64 = (uint64_t)&g_1462ef908;
    }
    return v1;
}

void sub_1427e0de0(uint64_t a1, struct class_1462f4ab0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1462ef840 *)((struct class_1462ef840 *)a2))->ctor();
        a2->f0x40_64 = 0;
        a2->vt = ((struct class_1462f4ab0_vtbl *)((void *)&g_1462f4ab0));
        a2->f0x20_64 = (uint64_t)&g_1462ef908;
    }
    return;
}
