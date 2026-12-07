#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fa6940.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"

void sub_141fa6940(struct s_141fa6940_0 *a1)
{
    struct s_141fa6940_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5;
    void *v6;

    v1 = (struct s_141fa6940_32 *)a1->f0x88_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x20_32, 0xffffffff);
        if (v2 == 1) {
            sub_14521d280(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 72);
        }
    }
    v3 = a1->f0xc_32;
    if (v3 == 0) {
        a1->f0x8_64 = 14;
        return;
    }
    v4 = (uint64_t)v3 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)((void *)a1 + v5 + 16);
        if (v6 != NULL) {
            VCALL(v6, 0)(v6, 1);
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    a1->f0x8_64 = 14;
    return;
}
