#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1401767c0.h"
#include "americas/src/sub_story/game/network/network_145086440.h"

void sub_1401767c0(struct s_1401767c0_0 *a1, struct s_1401767c0_1 *a2)
{
    uint64_t v1;

    v1 = sub_140176800(a1->f0x10_64);
    if (v1 != 0) {
        a2->f0x0_64 = v1;
        a2->f0xc_32 = a1->f0x28_32;
        a2->f0x10_32 = 2;
        a2->f0x14_8 = 0;
    }
    return;
}

uint64_t sub_140176800(struct s_140176800_0 *a1)
{
    uint64_t v1;
    uint8_t local_4[4];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = sub_145086440(a1->f0x30_32, local_4, 289);
    }
    return v1;
}
