#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142c88470.h"

void sub_142c88470(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        *(uint64_u *)a1 = 0;
    }
    return;
}
