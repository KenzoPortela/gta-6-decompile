#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140f9a040.h"

int8_t sub_140f9a040(struct s_140f9a040_0 *a1, void *a2)
{
    int32_t v1;

    v1 = a1->f0x2000_32;
    if (v1 <= 1023) {
        a1->f0x2000_32 = v1 + 1;
        *(ptr_u *)((void *)a1 + ((int64_t)v1 << 3)) = a2;
    }
    return v1 < 1024;
}
