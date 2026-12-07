#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144396c30.h"
#include "americas/src/sub_story/game/network/network_141223280.h"
#include "americas/src/sub_story/game/network/network_141223310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465efd40 *sub_144396c30(void)
{
    struct class_1465efd40 *v1;

    v1 = (struct class_1465efd40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(208, 16);
    if (v1 != NULL) {
        ((struct class_1465ec940 *)((struct class_1465ec940 *)v1))->ctor();
        v1->vt = ((struct class_1465efd40_vtbl *)((void *)&g_1465efd40));
    }
    return v1;
}

void sub_144396c70(uint64_t a1, struct class_1465efd40 *a2)
{
    if (a2 != NULL) {
        ((struct class_1465ec940 *)((struct class_1465ec940 *)a2))->ctor();
        a2->vt = ((struct class_1465efd40_vtbl *)((void *)&g_1465efd40));
    }
    return;
}
