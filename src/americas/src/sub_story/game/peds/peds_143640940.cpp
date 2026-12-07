#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143640940.h"
#include "americas/src/sub_story/game/peds/peds_1436407d0.h"
#include "americas/src/sub_story/game/control/control_143640840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146484070 *sub_143640940(void)
{
    struct class_146484070 *v1;

    v1 = (struct class_146484070 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        ((struct class_14647e250 *)((struct class_14647e250 *)v1))->ctor();
        v1->vt = ((struct class_146484070_vtbl *)((void *)&g_146484070));
        v1->f0x30_32 = 0;
    }
    return v1;
}

void sub_143640980(uint64_t a1, struct class_146484070 *a2)
{
    if (a2 != NULL) {
        ((struct class_14647e250 *)((struct class_14647e250 *)a2))->ctor();
        a2->vt = ((struct class_146484070_vtbl *)((void *)&g_146484070));
        a2->f0x30_32 = 0;
    }
    return;
}
