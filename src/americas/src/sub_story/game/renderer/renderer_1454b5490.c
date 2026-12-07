#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5490.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"

void sub_1454b5490(struct s_1454b5490_0 *a1, uint16_t a2)
{
    uint32_t v1, v3;
    void *v2;
    uint64_t v4, v5, v6;
    bool v7;

    v1 = a1->f0x14_32;
    v2 = (void *)a1->f0x8_64;
    v3 = a2 * v1;
    v4 = (uint64_t)(uint16_t)(v3 / v1) << 32;
    v5 = a1->f0x0_64;
    for (;;) {
        *(uint16_u *)(v2 + v3) = (uint16_t)(v5 >> 32);
        v6 = atomic_cas64((uint64_t)a1, v5, (uint32_t)(v5 + 1) | (((v5 & 0xffff000000000000) | v4) + 0x1000000000000));
        v7 = v5 == v6;
        if (v5 != v6) {
            v5 = v7 ? v5 : v6;
        } else {
            break;
        }
    }
    return;
}
