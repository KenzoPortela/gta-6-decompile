#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1436497f0.h"
#include "americas/src/sub_story/game/peds/peds_140656c70.h"
#include "americas/src/sub_story/game/stats/stats_141ba6200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146483930 *sub_1436497f0(void)
{
    struct class_146483930 *v1;

    v1 = (struct class_146483930 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14647d350 *)((struct class_14647d350 *)v1))->ctor();
        v1->vt = ((struct class_146483930_vtbl *)((void *)&g_146483930));
        v1->f0x18_32 = 0;
    }
    return v1;
}

void sub_143649830(uint64_t a1, struct class_146483930 *a2)
{
    if (a2 != NULL) {
        ((struct class_14647d350 *)((struct class_14647d350 *)a2))->ctor();
        a2->vt = ((struct class_146483930_vtbl *)((void *)&g_146483930));
        a2->f0x18_32 = 0;
    }
    return;
}
