#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14243cee0.h"

void sub_14243cee0(void *a1, uint64_t a2)
{
    void *v1;

    if (a2 != 0) {
        v1 = *(ptr_u *)a1;
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    }
    return;
}
