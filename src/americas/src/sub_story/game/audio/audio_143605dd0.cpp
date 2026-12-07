#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143605dd0.h"
#include "americas/src/sub_story/game/animation/animation_14367e710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647a0d0 *sub_143605dd0(void)
{
    struct class_14647a0d0 *v1;

    v1 = (struct class_14647a0d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_146485240 *)((struct class_146485240 *)v1))->ctor();
        v1->vt = ((struct class_14647a0d0_vtbl *)((void *)&g_14647a0d0));
        v1->f0x48_32 = 0;
    }
    return v1;
}

void sub_143605e10(uint64_t a1, struct class_14647a0d0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146485240 *)((struct class_146485240 *)a2))->ctor();
        a2->vt = ((struct class_14647a0d0_vtbl *)((void *)&g_14647a0d0));
        a2->f0x48_32 = 0;
    }
    return;
}
