#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143642c70.h"
#include "americas/src/sub_story/game/text/text_141d00180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146483e50 *sub_143642c70(void)
{
    struct class_146483e50 *v1;

    v1 = (struct class_146483e50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 16);
    if (v1 != NULL) {
        ((struct class_14647e0b0 *)((struct class_14647e0b0 *)v1))->ctor();
        v1->vt = ((struct class_146483e50_vtbl *)((void *)&g_146483e50));
    }
    return v1;
}

void sub_143642cb0(uint64_t a1, struct class_146483e50 *a2)
{
    if (a2 != NULL) {
        ((struct class_14647e0b0 *)((struct class_14647e0b0 *)a2))->ctor();
        a2->vt = ((struct class_146483e50_vtbl *)((void *)&g_146483e50));
    }
    return;
}
