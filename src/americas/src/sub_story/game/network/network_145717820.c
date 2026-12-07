#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145717820.h"
#include "americas/src/sub_story/game/network/network_140dc7cd0.h"

void sub_145717820(struct s_145717820_0 *a1, struct s_145717820_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    struct s_145717820_32 *v3;

    v1 = a2->f0x18_32;
    v2 = sub_1457178d0(v1);
    v3 = (struct s_145717820_32 *)a1->f0x18_64;
    v4 = v3->f0x40_64;
    sub_140dc9260((void *)v3 + 56, (void *)v3 + 56, v4 + 1);
    *(uint64_u *)(v3->f0x38_64 + (v3->f0x40_64 << 3) - 8) = (uint32_t)v2;
    if (v1 != 3) {
        if (v1 == 4 || v1 == 2) {
            v5 = *(uint64_u *)(a2->f0x28_64 + 8);
        } else {
            if (v1 != 1) {
                sub_140dc93a0(a1, v4); return;
            }
            v5 = (int32_t)a2->f0x1c_32;
        }
    } else {
        v5 = (int32_t)a2->f0x1c_32;
    }
    sub_140dc9260((void *)v3 + 56, (void *)v3 + 56, v3->f0x40_64 + 1);
    *(uint64_u *)(v3->f0x38_64 + (v3->f0x40_64 << 3) - 8) = v5;
    sub_140dc93a0(a1, v4); return;
}

int32_t sub_1457178d0(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 4) {
        v1 = 2;
    } else {
        v1 = *(uint32_u *)(g_14663fd30 + ((uint64_t)a1 << 2));
    }
    return v1;
}
