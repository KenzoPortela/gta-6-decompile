#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e26370.h"
#include "americas/src/sub_story/game/peds/peds_143e22260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143e26370(uint64_t a1, struct s_143e26370_1 *a2)
{
    uint16_t v1, v2;
    void *v3, *v6;
    uint64_t v4, v5, v7;

    v1 = a2->f0x2a_16;
    if (v1 != 0) {
        sub_143e25d10(a2->f0x20_64, v1);
    }
    v2 = a2->f0x12_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a2->f0x8_64;
    v4 = (uint32_t)v2 << 5;
    v5 = 0;
    do {
        v6 = v3 + v5;
        if (*(uint16_u *)(v6 + 26) == 0) goto continue_b7;
        v7 = *(uint64_u *)(v6 + 16);
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    continue_b7:
        v5 = v5 + 32;
    } while (v4 != v5);
    if (v3 != NULL) {
        sub_144d9c130(v3); return;
    }
    return;
}
