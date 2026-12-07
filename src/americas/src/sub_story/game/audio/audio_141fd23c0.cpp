#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fd23c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"

void sub_141fd23c0(struct s_141fd23c0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    struct class_14621d5c0 *v2;
    uint64_t v3;

    v1 = (void *)a5;
    v2 = (struct class_14621d5c0 *)sub_140871a00();
    if (v2 == NULL) {
        v3 = a1->f0x9c_32;
        v2 = NULL;
    } else {
        ((struct class_14621d5c0 *)(v2))->ctor(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), *(uint32_u *)a3, ((struct s_1400016d0_33 *)(*(uint64_u *)a4)), *(uint32_u *)v1, 0xffffffff);
        v3 = a1->f0x9c_32;
    }
    sub_140871790(v3, v2); return;
}
