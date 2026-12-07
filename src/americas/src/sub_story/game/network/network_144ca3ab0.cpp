#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144ca3ab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca33d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459158d0.h"

struct class_14671e280 *sub_144ca3ab0(void)
{
    struct class_14671e280 *v1;

    v1 = (struct class_14671e280 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14671d460 *)((struct class_14671d460 *)v1))->ctor();
        v1->vt = ((struct class_14671e280_vtbl *)((void *)&g_14671e280));
    }
    return v1;
}

void sub_144ca3af0(uint64_t a1, struct class_14671e280 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_14671d460 *)((struct class_14671d460 *)a2))->ctor();
        a2->vt = ((struct class_14671e280_vtbl *)((void *)&g_14671e280));
    }
    return;
}
