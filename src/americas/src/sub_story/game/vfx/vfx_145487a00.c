#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145487a00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"

void sub_145487a00(struct s_145487a00_0 *a1)
{
    uint64_t v1, v2, v3;

    a1->f0x1a_32 = 0xffff0000;
    if (a1->f0x0_64 != 0) {
        if (a1->f0x18_16 != 0) {
            v1 = 0;
            v2 = 40;
            do {
                v1 = v1 + 1;
                v3 = a1->f0x0_64 + v2;
                *(v256_u *)(v3 - 24) = v256(0, 0, 0, 0);
                *(v256_u *)(v3 - 40) = v256(0, 0, 0, 0);
                *(uint64_u *)(v3 - 8) = 0xffffffff00000000;
                *(uint16_u *)v3 = 0xffff;
                v2 = v2 + 64;
            } while (v1 < a1->f0x18_16);
        }
    }
    return;
}
