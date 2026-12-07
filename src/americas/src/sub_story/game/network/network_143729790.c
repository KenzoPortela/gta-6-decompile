#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143729790.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143729790(uint64_t a1, struct s_1437297a0_0 *a2)
{
    sub_1437297a0(a2); return;
}

void sub_1437297a0(struct s_1437297a0_0 *a1)
{
    void *v1, *v2, *v6;
    uint16_t v3;
    uint64_t v4, v5;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    a1->f0x0_64 = 0;
    v2 = (void *)a1->f0x8_64;
    v3 = a1->f0x10_16;
    if (v3 != 0) {
        v4 = (uint32_t)v3 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v2 + v5);
            if (v6 != NULL) {
                VCALL(v6, 3)(v6, 1);
            }
            v5 = v5 + 8;
        } while (v4 != v5);
        v2 = (void *)a1->f0x8_64;
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    return;
}
