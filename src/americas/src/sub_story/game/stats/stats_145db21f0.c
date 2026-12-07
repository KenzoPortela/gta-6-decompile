#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145db21f0.h"
#include "americas/src/sub_story/game/scene/scene_1400feec0.h"
#include "americas/src/sub_story/game/network/network_141a4f610.h"
#include "americas/src/sub_story/game/stats/IsXblSg.h"

void sub_145db21f0(struct s_145db21f0_0 *a1, uint8_t a2, void *a3, int32_t a4)
{
    void *v1, *v4;
    uint64_t v2;
    uint16_t v3;

    v1 = (void *)a1 + 8;
    memset(v1, 0, 4160);
    a1->f0x0_8 = a2;
    a1->f0x4_32 = a4 < 32 ? a4 : 32;
    if (a4 != 0) {
        v2 = 0;
        do {
            v3 = *(uint16_u *)(a3 + 128);
            v4 = v1 + 128;
            *(uint16_u *)v4 = 0;
            *(v256_u *)(v1 + 96) = v256(0, 0, 0, 0);
            *(v256_u *)(v1 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(v1 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v1 = v256(0, 0, 0, 0);
            sub_141a4f610(v1, a3, 128);
            *(uint16_u *)v4 = v3;
            v2 = v2 + 1;
            a3 = a3 + 130;
            v1 = v1 + 130;
        } while (v2 < a1->f0x4_32);
    }
    return;
}
