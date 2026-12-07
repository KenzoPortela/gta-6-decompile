#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435fbf30.h"
#include "americas/src/sub_story/game/peds/peds_140ca7990.h"
#include "americas/src/sub_story/game/peds/peds_140ca7ad0.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1435fbf30(uint64_t a1, struct s_1435fbf30_1 *a2)
{
    uint16_t v1, v6;
    void *v2, *v5;
    uint64_t v3, v4, v7;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = (uint64_t)v1 * 120;
    v4 = 0;
    do {
        v5 = v2 + v4;
        *(ptr_u *)(v5 + 8) = (void *)&g_146474e80;
        v6 = *(uint16_u *)(v5 + 114);
        if (v6 != 0) {
            sub_140ca7ad0(*(uint64_u *)(v5 + 104), v6);
        }
        if (*(uint16_u *)(v5 + 42) == 0) goto continue_b4;
        v7 = *(uint64_u *)(v5 + 32);
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    continue_b4:
        v4 = v4 + 120;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
