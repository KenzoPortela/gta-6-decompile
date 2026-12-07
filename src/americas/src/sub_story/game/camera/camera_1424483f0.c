#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1424483f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1407c4390.h"

void sub_1424483f0(struct s_1424483f0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    struct s_1424483f0_32 *v3;
    uint128_t v7;
    uint8_t local_28[34];

    v1 = a1->f0x10_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
        v6 = v3->f0x0_64;
        if (v6 != 0) {
            *(uint64_u *)&local_28[16] = v6 + (uint32_t)v2 * v3->f0x8_32;
            *(uint32_u *)local_28 = 2;
            *(uint32_u *)&local_28[4] = a1->f0x0_32;
            v7 = a1->f0x4_64;
            *(uint64_u *)&local_28[24] = v_shuffle32x4(v7, v7, 1, 0, 6, 7);
            *(uint16_u *)&local_28[32] = a1->f0xc_16;
            *(uint32_u *)&local_28[12] = 10;
            sub_1407c52a0(local_28, 0);
        }
    }
    return;
}
