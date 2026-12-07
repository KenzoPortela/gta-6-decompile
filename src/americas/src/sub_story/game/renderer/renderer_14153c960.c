#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14153c960.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/renderer/renderer_14013e470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114cf50.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14153c960(struct s_14153c960_0 *a1, uint32_t a2, void *a3)
{
    struct s_14153c960_32 *v1;
    void *v2, *v7;
    uint64_t v3, v5, v6;
    uint32_t v4;
    uint64_t local_68;
    uint8_t local_60[17];
    uint128_t local_48;

    if (a1->f0xe8_8 != 1) {
        return;
    }
    if (a1->f0xe9_8 == 1) {
        local_48 = *(uint128_t *)a3;
        v1 = (struct s_14153c960_32 *)a1->f0x70_64;
        if ((uint8_t)sub_14013e470(a1->f0x68_64, v1->f0x0_64, v1->f0x30_32, 0xf791a95f, a2, &local_48) != 0) {
            return;
        }
    }
    v2 = (void *)a1 + 184;
    sub_140004b40(v2);
    v3 = (uint64_t)a2 | 0xf791a95f00000000;
    local_68 = v3;
    sub_14114cf50((void *)a1 + 168, local_60, &local_68);
    v4 = *(uint32_u *)&local_60[12];
    if (*(uint8_t *)&local_60[16] == 0) {
        v5 = v4 >> 4;
        v6 = v4 & 0xf;
        v7 = *(ptr_u *)local_60;
    } else {
        v7 = *(ptr_u *)local_60;
        v6 = v4 & 0xf;
        v5 = v4 >> 4;
        *(uint64_u *)(v7 + v5 * 400 + v6 * 24 + 16) = v3;
    }
    *(uint128_u *)(v7 + v5 * 400 + v6 * 24 + 24) = *(uint128_t *)a3;
    sub_144d9dab0(v2); return;
}
