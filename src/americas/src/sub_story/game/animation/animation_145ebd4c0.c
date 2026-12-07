#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145ebd4c0.h"

int32_t sub_145ebd4c0(void *a1, int32_t a2)
{
    if (__builtin_expect(!!(a2 > 36), 0)) {
        return 0;
    }
    return *(uint32_u *)(a1 + ((int64_t)a2 << 2));
}
