#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454f3660.h"
#include "americas/src/sub_story/game/network/network_141a5ce40.h"

void sub_1454f3660(struct s_1454f3660_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0x57c_32;
    if (v1 >= 1) {
        v2 = ((int64_t)v1 << 2) + ((int64_t)v1 << 3);
        v3 = 0;
        do {
            v4 = (void *)a1 + v3;
            *(uint64_u *)v4 = 0;
            *(uint32_u *)(v4 + 8) = 0x1ffff;
            v3 = v3 + 12;
        } while (v2 != v3);
    }
    return;
}
