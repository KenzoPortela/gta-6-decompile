#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587aeb0.h"
#include "americas/src/sub_story/game/network/network_141dec3c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0780.h"

void sub_14587aeb0(struct s_14587aeb0_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_144fb0780((void *)a1 + 2080);
    sub_144fb0780((void *)a1 + 2040);
    sub_144fb0780((void *)a1 + 2000);
    sub_144fb0780((void *)a1 + 1960);
    sub_144fb0780((void *)a1 + 1928);
    if (a1->f0x73a_16 != 0) {
        v2 = a1->f0x730_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    sub_144fb0780((void *)a1 + 1792);
    sub_144fb0780((void *)a1 + 1752);
    sub_144fb0780((void *)a1 + 1696);
    sub_144fb0780((void *)a1 + 1656);
    sub_144fb0780((void *)a1 + 1616);
    sub_144fb0780((void *)a1 + 1576);
    sub_144fb0780((void *)a1 + 1536);
    sub_144fb0780((void *)a1 + 1496);
    sub_14587b0f0(a1->f0x5b0_64, a1->f0x5ba_16);
    sub_14587b0f0(a1->f0x570_64, a1->f0x57a_16);
    sub_14587b0f0(a1->f0x530_64, a1->f0x53a_16);
    sub_14587b0f0(a1->f0x4f0_64, a1->f0x4fa_16);
    sub_14587b0f0(a1->f0x4a0_64, a1->f0x4aa_16);
    sub_14587b0f0(a1->f0x460_64, a1->f0x46a_16);
    sub_14587b0f0(a1->f0x420_64, a1->f0x42a_16);
    sub_14587b0f0(a1->f0x3e0_64, a1->f0x3ea_16);
    sub_14587b0f0(a1->f0x3a0_64, a1->f0x3aa_16);
    sub_14587b0f0(a1->f0x360_64, a1->f0x36a_16);
    sub_14587b0f0(a1->f0x320_64, a1->f0x32a_16);
    sub_14587b0f0(a1->f0x2e0_64, a1->f0x2ea_16);
    sub_144fb0780((void *)a1 + 656);
    sub_144fb0780((void *)a1 + 616);
    sub_144fb0780((void *)a1 + 552);
    sub_144fb0780((void *)a1 + 512);
    sub_144fb0780((void *)a1 + 472);
    sub_144fb0780((void *)a1 + 432);
    sub_144fb0780((void *)a1 + 392);
    sub_144fb0780((void *)a1 + 352);
    sub_14587b110(a1->f0x40_64, a1->f0x4a_16);
    sub_14587b110(a1->f0x30_64, a1->f0x3a_16); return;
}

void sub_14587b0f0(uint64_t a1, uint16_t a2)
{
    sub_14587b100(a1, a2); return;
}

void sub_14587b100(uint64_t a1, uint16_t a2)
{
    if (__builtin_expect(!!(a2 == 0 || a1 == 0), 0)) {
        return;
    }
    sub_144d9c130(a1); return;
}

void sub_14587b110(uint64_t a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)a2 * 88;
    v2 = 0;
    do {
        sub_14587b160(a1 + v2);
        v2 = v2 + 88;
    } while (v1 != v2);
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}

void sub_14587b160(struct s_14587b160_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x48_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 12);
    }
    sub_14587b190(a1->f0x28_64); return;
}

void sub_14587b190(uint64_t a1)
{
    if (a1 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 12); return;
}
