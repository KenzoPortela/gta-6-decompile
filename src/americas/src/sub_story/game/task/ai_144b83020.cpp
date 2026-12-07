#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b83020.h"
#include "americas/src/sub_story/game/system/system_140f22120.h"
#include "americas/src/sub_story/game/system/system_140f22150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466e17f0 *sub_144b83020(void)
{
    struct class_1466e17f0 *v1;

    v1 = (struct class_1466e17f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_1466e14f0 *)((struct class_1466e14f0 *)v1))->ctor();
        v1->vt = ((struct class_1466e17f0_vtbl *)((void *)&g_1466e17f0));
        v1->f0x48_64 = 0;
    }
    return v1;
}

void sub_144b83060(uint64_t a1, struct class_1466e17f0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1466e14f0 *)((struct class_1466e14f0 *)a2))->ctor();
        a2->vt = ((struct class_1466e17f0_vtbl *)((void *)&g_1466e17f0));
        a2->f0x48_64 = 0;
    }
    return;
}
