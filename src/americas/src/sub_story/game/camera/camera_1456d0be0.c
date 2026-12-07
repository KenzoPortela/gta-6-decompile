#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1456d0be0.h"
#include "americas/src/sub_story/game/camera/camera_1401a1a90.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void sub_1456d0be0(struct class_1465b0660 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_14546b690((void *)a1 + 24, 0); return;
}
