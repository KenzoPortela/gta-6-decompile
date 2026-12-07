#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145350ce0.h"

void *sub_145350ce0(void *a1, uint8_t a2)
{
    void *v1;

    if (__builtin_expect(!!(a2 > 3), 0)) {
        v1 = a1 + 688;
    } else {
        v1 = a1 + ((uint64_t)a2 << 3) + 616;
    }
    return *(ptr_u *)v1;
}
