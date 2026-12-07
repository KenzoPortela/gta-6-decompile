#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143d6a780.h"
#include "americas/src/sub_story/game/physics/physics_14380d1c0.h"

void sub_143d6a780(struct s_143d6a780_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    sub_14380e0e0((void *)a1 + 368, a1->f0x8_64 & 0xfffffffffffffff0);
    v1 = a1->f0x9c4_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 8;
        v3 = a1->f0x9c8_64 + 192;
        v4 = 0;
        do {
            *(v256_u *)(v3 + v4) = v256(0, 0, 0, 0);
            v4 = v4 + 256;
        } while (v2 != v4);
    }
    return;
}
