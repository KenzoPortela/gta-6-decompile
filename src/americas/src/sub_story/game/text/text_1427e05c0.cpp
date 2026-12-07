#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1427e05c0.h"
#include "americas/src/sub_story/game/text/text_1427e0650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462f4c50 *sub_1427e05c0(void)
{
    struct class_1462f4c50 *v1;

    v1 = (struct class_1462f4c50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_1462ef930 *)((struct class_1462ef930 *)v1))->ctor();
        v1->f0x40_64 = 0;
        v1->vt = ((struct class_1462f4c50_vtbl *)((void *)&g_1462f4c50));
        v1->f0x20_64 = (uint64_t)&g_1462ef9f8;
    }
    return v1;
}

void sub_1427e0610(uint64_t a1, struct class_1462f4c50 *a2)
{
    if (a2 != NULL) {
        ((struct class_1462ef930 *)((struct class_1462ef930 *)a2))->ctor();
        a2->f0x40_64 = 0;
        a2->vt = ((struct class_1462f4c50_vtbl *)((void *)&g_1462f4c50));
        a2->f0x20_64 = (uint64_t)&g_1462ef9f8;
    }
    return;
}
