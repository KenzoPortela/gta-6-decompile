#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145f2bee0.h"
#include "americas/src/sub_story/game/peds/peds_145404a00.h"

int8_t sub_145f2bee0(void *a1, uint64_t a2)
{
    struct s_145f2bee0_32 *v1;

    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v1->f0x7b88_64 == a2), 0)) {
        return 1;
    }
    return v1->f0x7b80_64 == a2;
}
