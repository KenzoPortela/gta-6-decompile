#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144ca3ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca33d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459158d0.h"

struct class_14671e230 *sub_144ca3ed0(void)
{
    struct class_14671e230 *v1;

    v1 = (struct class_14671e230 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14671d460 *)((struct class_14671d460 *)v1))->ctor();
        v1->vt = ((struct class_14671e230_vtbl *)((void *)&g_14671e230));
        v1->f0x10_32 = 0;
    }
    return v1;
}

void sub_144ca3f10(uint64_t a1, struct class_14671e230 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_14671d460 *)((struct class_14671d460 *)a2))->ctor();
        a2->vt = ((struct class_14671e230_vtbl *)((void *)&g_14671e230));
        a2->f0x10_32 = 0;
    }
    return;
}
