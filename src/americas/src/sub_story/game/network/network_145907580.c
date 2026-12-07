#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145907580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/peds/peds_141b702c0.h"

void sub_145907580(struct s_141b702c0_1 *a1, uint32_t a2, void *a3, struct s_145907580_3 *a4, uint64_t a5)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    struct s_145907580_32 *v3;
    uint8_t local_48[16];
    uint8_t local_38[12];
    uint128_t local_28;
    uint128_t local_18;

    if (a1 == NULL) {
        return;
    }
    if ((a2 & 2) != 0) {
        return;
    }
    local_28 = *(uint128_t *)(a3 + 48);
    sub_141b702c0(local_38, a1, &local_28);
    v1 = a4->f0x328_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5) && v3->f0x0_64 != 0) {
                local_18 = *(uint128_t *)((void *)a4 + 272);
                sub_1417b1710(v1, a4->f0x330_64, local_48, &local_18);
                goto L_b4;
            }
        }
    }
    *(uint128_t *)local_48 = *(uint128_t *)((void *)a4 + 272);
L_b4:
    if (*(float_u *)&local_48[8] - *(float_u *)&local_38[8] > 0.4f) {
        v6 = a5 + 896;
        *(uint16_u *)v6 = (*(uint32_u *)v6 & 0xfffffffc) | 2;
    }
    return;
}
