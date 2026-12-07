#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ee0af0.h"
#include "americas/src/sub_story/game/script/script_1436456a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ee0af0(struct s_145ee0af0_0 *a1, uint32_t a2)
{
    uint64_t v1, v6, v7;
    struct s_1436456a0_0 *v2, *v4, *v5;
    uint32_t v3;

    v1 = a2;
    v2 = (struct s_1436456a0_0 *)sub_144d9c140(8, (v1 << 3) + (v1 << 4));
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = v2;
        v5 = (struct s_1436456a0_0 *)a1->f0x8_64;
        v6 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        do {
            if (v4 != NULL) {
                sub_1436456a0(v4, v5);
            }
            v4 = (void *)v4 + 24;
            v5 = (void *)v5 + 24;
            v6 = v6 - 24;
        } while (v6 != 0);
    }
    v7 = a1->f0x8_64;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        sub_144d9c130(v7);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}
