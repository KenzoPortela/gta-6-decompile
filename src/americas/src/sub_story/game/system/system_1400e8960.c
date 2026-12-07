#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1400e8960.h"
#include "americas/src/sub_story/game/peds/peds_144f657a0.h"
#include "americas/src/sub_story/game/peds/peds_144f65910.h"

int8_t sub_1400e8960(uint64_t a1, struct s_1400e8960_1 *a2)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4, v5, v6;

    for (;;) {
        if (a2->f0x78_8 != 1) goto continue_1400e8988;
        if (a2->f0x64_32 == 0) break;
        v1 = (void *)a2->f0x30_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1, 0)   != 0) break;
    continue_1400e8988:
        Sleep(1);
    }
    v2 = a2->f0x6c_32;
    if (v2 != 0) {
        v3 = (void *)a2->f0x70_64;
        v4 = (uint64_t)v2 << 2;
        v5 = 0;
        do {
            sub_144f65910(*(uint32_u *)(v3 + v5), 0);
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    a2->f0x6c_32 = 0;
    v6 = a2->f0x20_64;
    if (v6 != a2->f0x28_64) {
        do {
            sub_144f658c0(*(uint32_u *)v6);
            v6 = v6 + 4;
        } while (v6 != a2->f0x28_64);
        a2->f0x28_64 = a2->f0x20_64;
    }
    a2->f0x64_32 = 0;
    a2->f0x78_8 = 0;
    return 1;
}
