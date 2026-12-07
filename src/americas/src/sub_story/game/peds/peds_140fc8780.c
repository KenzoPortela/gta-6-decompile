#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fc8780.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_140e14270.h"
#include "americas/src/sub_story/game/peds/peds_140fc88d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140fc8780(struct s_140fc8780_0 *a1, void *a2, uint64_t a3)
{
    uint16_t v1;
    void *v2, *v4;
    uint32_t v3;
    uint64_t v5, v6;
    uint8_t local_38[16];

    *(uint64_u *)&local_38[8] = 0;
    sub_140e14270(a2, a3, &local_38[8]);
    *(ptr_u *)local_38 = a2;
    v1 = a1->f0x138_16;
    v2 = (void *)a1->f0x130_64;
    if (v1 == a1->f0x13a_16) {
        v3 = (uint32_t)v1 + 16;
        v4 = (void *)sub_144d9c140(8, v3 << 4);
        if (v1 != 0) {
            memcpy(v4, v2, (uint32_t)v1 << 4);
        }
        v5 = ((uint32_t)v1 << 4) + (uint64_t)v4;
        if (v4 != NULL) {
            *(uint128_u *)v5 = 0;
        }
        *(v256_u *)(v5 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)(v5 + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(v5 + 80) = v256(0, 0, 0, 0);
        *(v256_u *)(v5 + 112) = v256(0, 0, 0, 0);
        *(v256_u *)(v5 + 144) = v256(0, 0, 0, 0);
        *(v256_u *)(v5 + 176) = v256(0, 0, 0, 0);
        *(v256_u *)(v5 + 208) = v256(0, 0, 0, 0);
        *(uint128_u *)(v5 + 240) = 0;
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        a1->f0x13a_16 = v3;
        a1->f0x130_64 = (uint64_t)v4;
        v6 = a1->f0x138_16;
        v2 = v4;
    } else {
        v6 = v1;
    }
    a1->f0x138_16 = v6 + 1;
    *(uint128_u *)(v2 + ((uint32_t)(uint16_t)v6 << 4)) = *(uint128_u *)local_38;
    sub_140fc88d0(a1, local_38);
    return;
}
