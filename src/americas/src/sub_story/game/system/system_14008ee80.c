#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14008ee80.h"
#include "americas/src/sub_story/game/system/system_144dda0f0.h"

void sub_14008ee80(struct s_14008ee80_0 *a1, uint64_t a2, uint8_t a3)
{
    uint8_t v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;

    v1 = a3 ^ 1;
    sub_144dda0f0(a1);
    if ((((a1->f0x4_8 & 0xa) != 0) | v1) == 0) {
        v2 = a1->f0x28_16;
        if (v2 != 0) {
            v3 = (void *)a1->f0x20_64;
            v4 = (uint32_t)v2 << 3;
            v5 = 0;
            do {
                sub_14008ee80(*(uint64_u *)(v3 + v5), a2, 1);
                v5 = v5 + 8;
            } while (v4 != v5);
        }
    }
    return;
}
