#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e2e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/peds/peds_140c32780.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2b9f0.h"
#include "americas/src/sub_story/game/system/system_14555f540.h"

void sub_1424e2e20(struct s_1424e2e20_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint8_t a5)
{
    struct s_144e2b9f0_0 *v1;
    v256_t v2;
    uint8_t v3;
    struct s_14555f540_0 *v4;
    uint128_t local_a8;
    uint8_t local_98[48];
    uint8_t local_68[48];

    v1 = *(ptr_u *)(sub_144e25990(a1->f0x9c_32) + 24);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_98[12] = 0x3f800000;
    *(uint64_u *)&local_98[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_98[40] = 0x3f8000003f800000;
    local_a8 = *(uint128_t *)a3;
    if ((uint8_t)sub_140c338f0(a1, a2, &local_a8, local_98, a4) != 0) {
        v2 = *(v256_u *)local_98;
        v3 = a5;
        *(v256_u *)&local_68[16] = *(v256_u *)&local_98[16];
        *(v256_u *)local_68 = v2;
        *(uint32_u *)&local_68[28] = (a2 << 16) | 0x200;
        sub_144e2a370(v1, 1, local_68, 1, 0);
        if (v3 != 0) {
            v4 = *(ptr_u *)VCALL(a1, 19)(a1);
            sub_14555f540(v4, a2, v4);
        }
    }
    return;
}
