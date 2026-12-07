#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144ebf7f0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"

void *sub_144ebf7f0(struct s_144ebf7f0_0 *a1)
{
    int32_t v1;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(v1 > -1), 0)) {
        return *(ptr_u *)((void *)a1 + ((int64_t)v1 << 3) + 32);
    }
    return NULL;
}
