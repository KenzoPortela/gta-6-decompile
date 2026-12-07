#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cef70.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

void sub_1432cef70(struct s_1432cef70_0 *a1)
{
    void *v1;
    struct class_1466c7160 *v2;

    v1 = *(ptr_u *)(a1->f0x28_64 + 16);
    VCALL(v1, 3)(v1, 1);
    v2 = (struct class_1466c7160 *)a1->f0x28_64;
    a1->f0x28_64 = 0;
    if (v2 == NULL) {
        return;
    }
    v2->vt->vf0_deleting_dtor(v2, 1); return;
}
