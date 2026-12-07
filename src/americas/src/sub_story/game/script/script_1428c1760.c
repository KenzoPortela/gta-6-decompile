#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1428c1760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1428c1760(struct s_1428c1760_0 *a1, int32_t a2)
{
    uint64_t v1, v2, v4, v5, v6;
    bool v3;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a2;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    v3 = a2 == 0;
    if (!v3) {
        v4 = sub_144d9c140(4, v2 << 2);
        a1->f0x12_16 = a2;
        a1->f0x8_64 = v4;
    }
    v5 = a1->f0x18_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    if (!v3) {
        v6 = sub_144d9c140(4, v2 << 2);
        a1->f0x22_16 = a2;
        a1->f0x18_64 = v6;
    }
    return;
}
