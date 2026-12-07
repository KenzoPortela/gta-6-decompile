#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14079db70.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_14079dae0.h"
#include "americas/src/sub_story/game/audio/audio_14242a590.h"
#include "americas/src/sub_story/game/network/network_1452db090.h"

void sub_14079db70(struct s_14079db70_0 *a1, uint32_t a2, struct s_14079db70_2 *a3)
{
    uint64_t v1, v2, v7;
    uint32_t v3, v5;
    void *v4;
    struct s_1452db2e0_0 *v6;

    v1 = a2;
    if (a1->f0x40_8 != 1) {
        v2 = 0;
    } else {
        v2 = ((uint64_t)a3 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)(*(uint64_u *)(a3->f0x8_64 + (v1 << 3)) + 24) != 0);
    }
    VCALL(a1, 18)(a1, v1, v2);
    v3 = a3->f0x4_32 - 1;
    if (v3 != a2) {
        v4 = (void *)a3->f0x8_64;
        *(uint64_u *)(v4 + (v1 << 3)) = *(uint64_u *)(v4 + ((uint64_t)v3 << 3));
        v1 = a3->f0x4_32 - 1;
    }
    a3->f0x4_32 = v1;
    v5 = a1->f0x254_32;
    if (v5 != 0) {
        v6 = (struct s_1452db2e0_0 *)a1->f0x258_64;
        v7 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 5);
        do {
            sub_1452db2e0(v6, 0);
            v6 = (void *)v6 + 40;
            v7 = v7 - 40;
        } while (v7 != 0);
    }
    return;
}
