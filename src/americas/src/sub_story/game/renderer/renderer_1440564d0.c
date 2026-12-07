#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1440564d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1440564a0.h"

void sub_1440564d0(struct s_1440564d0_0 *a1)
{
    uint16_t v1;
    void *v2, *v3;
    uint64_t v4;
    struct s_1440564d0_32 *v5;

    qsort(a1->f0x20_64, a1->f0x28_16, 8, sub_1440564a0);
    v1 = a1->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = (void *)a1->f0x20_64;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + (v4 << 3));
            v4 = v4 + 1;
            v5->f0x10_64 = *(uint64_u *)(v2 + ((uint64_t)v5->f0x8_32 << 3));
        } while (v1 != v4);
    }
    return;
}
