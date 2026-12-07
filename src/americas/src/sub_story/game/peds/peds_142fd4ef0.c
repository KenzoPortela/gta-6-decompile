#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142fd4ef0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142fd4ef0(uint64_t a1, struct s_142fd4ef0_1 *a2)
{
    uint64_t v1, v4, v5, v7;
    uint16_t v2;
    void *v3, *v6;

    if (a2->f0x292_16 != 0) {
        v1 = a2->f0x288_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = a2->f0x27a_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a2->f0x270_64;
    v4 = (uint32_t)v2 << 5;
    v5 = 0;
    do {
        v6 = v3 + v5;
        if (*(uint16_u *)(v6 + 26) == 0) goto continue_b8;
        v7 = *(uint64_u *)(v6 + 16);
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    continue_b8:
        v5 = v5 + 32;
    } while (v4 != v5);
    if (v3 != NULL) {
        sub_144d9c130(v3); return;
    }
    return;
}
