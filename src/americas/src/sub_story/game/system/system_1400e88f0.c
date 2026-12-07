#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1400e88f0.h"
#include "americas/src/sub_story/game/system/system_140f2c460.h"
#include "americas/src/sub_story/game/peds/peds_144f65910.h"

int8_t sub_1400e88f0(uint64_t a1, struct s_1400e88f0_1 *a2)
{
    uint32_t v1;
    void *v2, *v5, *v6;
    uint64_t v3, v4;

    sub_140f2c460((void *)a2 + 56);
    if (a2->f0x64_32 == 0) {
        a2->f0x78_8 = 1;
        return 1;
    }
    v1 = a2->f0x6c_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x70_64;
        v3 = (uint64_t)v1 << 2;
        v4 = 0;
        do {
            sub_144f65910(*(uint32_u *)(v2 + v4), 1);
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    v5 = (void *)a2->f0x18_64;
    VCALL(v5, 4)(v5, a2->f0x30_64, 0);
    a2->f0x64_32 = a2->f0x64_32 + 1;
    v6 = (void *)a2->f0x18_64;
    VCALL(v6, 6)(v6);
    a2->f0x78_8 = 1;
    return 1;
}
