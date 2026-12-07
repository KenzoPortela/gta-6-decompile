#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442adb60.h"
#include "americas/src/sub_story/game/audio/audio_1442adbd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d94d0 *sub_1442adb60(void)
{
    struct class_1465d94d0 *v1;

    v1 = (struct class_1465d94d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465d1140 *)((struct class_1465d1140 *)v1))->ctor();
        v1->vt = ((struct class_1465d94d0_vtbl *)((void *)&g_1465d94d0));
        v1->f0x18_32 = 0;
    }
    return v1;
}

void sub_1442adba0(uint64_t a1, struct class_1465d94d0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1465d1140 *)((struct class_1465d1140 *)a2))->ctor();
        a2->vt = ((struct class_1465d94d0_vtbl *)((void *)&g_1465d94d0));
        a2->f0x18_32 = 0;
    }
    return;
}
