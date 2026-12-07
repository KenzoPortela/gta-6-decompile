#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14208d9a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"

void sub_14208d9a0(struct s_1452da260_0 *a1, uint32_t a2)
{
    struct s_14208d9a0_32 *v1;
    uint32_t v2, v3;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_14208d9a0_32 *)sub_1452da260(a1);
    if (v1 == NULL) {
        return;
    }
    v1->f0x1808_32 = a2;
    v2 = v1->f0x15d0_32;
    if (a2 == 0x4db86ac8) {
        v3 = v2 | 0x8000;
    } else {
        v3 = v2 & 0xffff7fff;
    }
    v1->f0x15d0_32 = v3;
    return;
}
