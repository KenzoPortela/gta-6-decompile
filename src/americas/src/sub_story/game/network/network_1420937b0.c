#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420937b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/peds/peds_14031e9d0.h"
#include "americas/src/sub_story/game/system/system_141174950.h"
#include "americas/src/sub_story/game/network/network_141631780.h"

uint64_t sub_1420937b0(struct s_1420937b0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    struct s_1420937b0_33 *v3;

    v1 = a2 - 83;
    if (v1 > 11) {
        return v1;
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    v3 = (struct s_1420937b0_33 *)(uint64_t)a2;
    if (*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v2 + 32) + 248) + ((uint64_t)v3 << 1)) < 0) {
        return (uint64_t)v3;
    }
    v4 = (uint64_t)a1 + (94 - (uint64_t)v3) + 1240;
    if (*(uint8_t *)v4 != a3) {
        *(uint8_t *)v4 = a3;
        if (a3 == 0) {
            v5 = sub_14031e9d0(a2);
            v3 = (struct s_1420937b0_33 *)sub_1411756d0(*(uint32_u *)(v2 + 156), (uint32_t)v5);
            if (v3 != NULL) {
                v3 = (struct s_1420937b0_33 *)sub_1416319e0(a1, a2, v3->f0xf4_32, v3->f0xfc_32, a1->f0x8_64 & 0xfffffffffffffff0);
            }
        }
    }
    return (uint64_t)v3;
}
