#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1449527d0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/animation/animation_141cc2c30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1449527d0(struct s_1449527d0_0 *a1)
{
    uint64_t v1;

    sub_144952800(a1);
    if (a1->f0x12_16 != 0) {
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_144952800(struct s_144952800_0 *a1)
{
    uint64_t v1, v2, v5;
    struct s_144952800_32 *v3;
    uint32_t v4;

    if (a1->f0x10_16 != 0) {
        v1 = 8;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x8_64 + v1);
            v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v3, 0)(v3, 1);
            }
            v2 = v2 + 1;
            v1 = v1 + 16;
        } while (v2 < a1->f0x10_16);
    }
    v5 = a1->f0x8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    return;
}
