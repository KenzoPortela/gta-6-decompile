#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d6340.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d63b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146693308 *sub_1448d6340(void)
{
    struct class_146693308 *v1;

    v1 = (struct class_146693308 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14668c5d8 *)((struct class_14668c5d8 *)v1))->ctor();
        v1->vt = ((struct class_146693308_vtbl *)((void *)&g_146693308));
        v1->f0x10_32 = 0;
    }
    return v1;
}

void sub_1448d6380(uint64_t a1, struct class_146693308 *a2)
{
    if (a2 != NULL) {
        ((struct class_14668c5d8 *)((struct class_14668c5d8 *)a2))->ctor();
        a2->vt = ((struct class_146693308_vtbl *)((void *)&g_146693308));
        a2->f0x10_32 = 0;
    }
    return;
}
