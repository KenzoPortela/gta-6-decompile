#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1436429f0.h"
#include "americas/src/sub_story/game/text/text_141d00180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146483eb0 *sub_1436429f0(void)
{
    struct class_146483eb0 *v1;

    v1 = (struct class_146483eb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((struct class_14647e0b0 *)((struct class_14647e0b0 *)v1))->ctor();
        v1->vt = ((struct class_146483eb0_vtbl *)((void *)&g_146483eb0));
        v1->f0x20_32 = 0;
    }
    return v1;
}

void sub_143642a30(uint64_t a1, struct class_146483eb0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14647e0b0 *)((struct class_14647e0b0 *)a2))->ctor();
        a2->vt = ((struct class_146483eb0_vtbl *)((void *)&g_146483eb0));
        a2->f0x20_32 = 0;
    }
    return;
}
