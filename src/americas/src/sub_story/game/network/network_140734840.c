#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140734840.h"
#include "americas/src/sub_story/game/network/network_140104070.h"

void sub_140734840(struct s_140734840_0 *a1, uint8_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v6;

    v1 = a1->f0x10_16;
    v2 = sub_140104070(a1->f0x48_64, (uint64_t)(v1 << 4) * 3);
    if (a1->f0x20_64 == 0) {
        a1->f0x20_64 = v2;
    }
    a1->f0x18_32 = v1;
    a1->f0x1c_32 = v1;
    v3 = ((uint64_t (*)(FD_ANYARGS))sub_140104070)(a1->f0x48_64, (uint64_t)a2 << 3, 16);
    if (a1->f0x30_64 == 0) {
        a1->f0x30_64 = v3;
    }
    v4 = v1 * v1;
    a1->f0x28_32 = a2;
    v5 = v4 < 256 ? v4 : 256;
    v6 = ((uint64_t (*)(FD_ANYARGS))sub_140104070)(a1->f0x48_64, v5 << 2, 16);
    if (a1->f0x40_64 == 0) {
        a1->f0x40_64 = v6;
    }
    a1->f0x38_32 = v5;
    a1->f0x12_16 = 0xffff;
    return;
}
