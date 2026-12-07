#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145ec0d80.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/network/network_141bfdde0.h"
#include "americas/src/sub_story/game/script/script_142989400.h"

void sub_145ec0d80(struct s_145ec0d80_0 *a1, uint16_t a2)
{
    uint64_t v1, v3;
    int32_t v2, v5, v6;
    void *v4;
    uint16_t v7;

    v1 = a2;
    v2 = (uint32_t)a1->f0x8_16 - 1;
    if (v2 > a2) {
        v3 = (uint64_t)((uint32_t)(v1 * 9) << 4) + 160;
        for (;;) {
            v4 = (void *)(a1->f0x0_64 + v3);
            *(uint128_t *)(v4 - 160) = *(uint128_t *)(v4 - 16);
            sub_142989400(v4 - 144, v4);
            *(uint32_u *)(v4 - 128) = *(uint32_u *)(v4 + 16);
            sub_141bfdde0(v4 - 120, v4 + 24);
            v3 = v3 + 144;
            v5 = (uint32_t)v1 + 1;
            *(uint32_u *)(v4 - 104) = *(uint32_u *)(v4 + 40);
            *(v256_u *)(v4 - 52) = *(v256_u *)(v4 + 92);
            *(v256_u *)(v4 - 64) = *(v256_u *)(v4 + 80);
            *(v256_u *)(v4 - 96) = *(v256_u *)(v4 + 48);
            v6 = (uint32_t)a1->f0x8_16 - 1;
            if (v6 <= v5) {
                v7 = v6;
                break;
            }
            v1 = (uint32_t)v5;
        }
    } else {
        v7 = v2;
    }
    a1->f0x8_16 = v7;
    return;
}
