#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442ae100.h"
#include "americas/src/sub_story/game/audio/audio_1442ac870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458207d0.h"

struct class_1465d9400 *sub_1442ae100(void)
{
    struct class_1465d9400 *v1;

    v1 = (struct class_1465d9400 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465d10c0 *)((struct class_1465d10c0 *)v1))->ctor();
        v1->vt = ((struct class_1465d9400_vtbl *)((void *)&g_1465d9400));
        v1->f0x18_32 = 0;
    }
    return v1;
}

void sub_1442ae140(uint64_t a1, struct class_1465d9400 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_1465d10c0 *)((struct class_1465d10c0 *)a2))->ctor();
        a2->vt = ((struct class_1465d9400_vtbl *)((void *)&g_1465d9400));
        a2->f0x18_32 = 0;
    }
    return;
}
