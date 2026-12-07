#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434763f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_1426efba0.h"

void sub_1434763f0(struct s_1434763f0_0 *a1, void *a2, void *a3)
{
    struct class_14621bee0 *v1;
    uint64_t v2;

    v1 = (struct class_14621bee0 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        ((struct class_14621bee0 *)(v1))->ctor(*(uint32_u *)a2, *(uint32_u *)a3);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}
