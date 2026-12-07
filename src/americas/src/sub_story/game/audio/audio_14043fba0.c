#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14043fba0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/network/network_1406d25e0.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14043fba0(struct s_14043fba0_0 *a1, uint32_t a2, struct s_142ba30a0_1 *a3, uint8_t a4)
{
    void *v1, *v5;
    uint64_t v2;
    uint8_t v3;
    struct s_14043fba0_33 *v4;
    struct s_1406d25e0_0 *v6;
    uint32_t v7;
    uint32_t local_44;
    uint8_t local_40[17];

    if (a3 == NULL) {
        v1 = *(ptr_u *)*(uint64_u *)(a1->f0xc0_64 + 8);
        v2 = VCALL(v1, 36)(v1);
        if (v2 == 0) {
            return;
        }
        v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14abc3b60 + 192);
        if (v3 == 255) {
            return;
        }
        v4 = *(ptr_u *)(v2 + ((uint64_t)v3 << 3) + 16);
        if (v4 == NULL) {
            return;
        }
        a3 = (struct s_142ba30a0_1 *)v4->f0x20_64;
        if (a3 == NULL) {
            return;
        }
    }
    v5 = (void *)a1 + ((uint32_t)(a4 ^ 1) << 6) + 264;
    sub_140004b40(v5);
    v6 = (struct s_1406d25e0_0 *)sub_142ba30a0(a1, a3, a4);
    local_44 = a2;
    sub_1406d25e0(v6, local_40, &local_44);
    if (*(uint8_t *)&local_40[16] == 1) {
        v7 = *(uint32_u *)&local_40[12];
        *(uint32_u *)((uint64_t)(v7 >> 4) * 80 + *(uint64_u *)local_40 + ((uint64_t)(v7 & 0xf) << 2) + 16) = a2;
    }
    sub_144d9dab0(v5); return;
}
