#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e26460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143e26460(uint64_t a1, struct s_143e26460_1 *a2)
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4, v6, v7;

    v1 = (void *)a2->f0x38_64;
    v2 = a2->f0x34_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (*(uint16_u *)(v5 + 26) == 0) goto continue_b3;
            v6 = *(uint64_u *)(v5 + 16);
            if (__builtin_expect(!!(v6 != 0), 0)) {
                sub_144d9c130(v6);
            }
        continue_b3:
            v4 = v4 + 32;
        } while (v3 != v4);
        v1 = (void *)a2->f0x38_64;
    }
    a2->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x30_32 = 0;
    a2->f0x38_64 = 0;
    if (a2->f0x22_16 != 0) {
        v7 = a2->f0x18_64;
        if (v7 != 0) {
            sub_144d9c130(v7); return;
        }
    }
    return;
}
