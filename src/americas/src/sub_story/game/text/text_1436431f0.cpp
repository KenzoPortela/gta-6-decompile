#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1436431f0.h"
#include "americas/src/sub_story/game/text/text_141d00180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146483db0 *sub_1436431f0(void)
{
    struct class_146483db0 *v1;

    v1 = (struct class_146483db0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        ((struct class_14647e0b0 *)((struct class_14647e0b0 *)v1))->ctor();
        v1->vt = ((struct class_146483db0_vtbl *)((void *)&g_146483db0));
    }
    return v1;
}

void sub_143643230(uint64_t a1, struct class_146483db0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14647e0b0 *)((struct class_14647e0b0 *)a2))->ctor();
        a2->vt = ((struct class_146483db0_vtbl *)((void *)&g_146483db0));
    }
    return;
}
