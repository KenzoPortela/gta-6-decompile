#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141746d70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46bf0.h"

void sub_141746d70(struct s_141746d70_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x38_8;
    if ((v1 & 1) != 0) {
        *(uint128_u *)a1 = 0;
    }
    if ((v1 & 2) != 0) {
        *(uint128_u *)&a1->f0x10_32 = 0;
    }
    sub_144f46cb0(a1->f0x20_64);
    a1->f0x14_32 = 0;
    v2 = a1->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
