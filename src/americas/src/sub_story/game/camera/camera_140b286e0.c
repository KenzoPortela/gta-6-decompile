#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b286e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14094d040.h"

void sub_140b286e0(struct s_140b286e0_0 *a1)
{
    struct class_1465ed910 *v1;

    v1 = (struct class_1465ed910 *)a1->f0x220_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->vt->vf3_deleting_dtor(v1, 1);
    }
    a1->f0x220_64 = 0;
    return;
}
