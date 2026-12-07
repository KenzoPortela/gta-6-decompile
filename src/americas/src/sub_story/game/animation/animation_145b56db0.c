#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b56db0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

struct s_145b56db0_16 *sub_145b56db0(struct s_145b56db0_0 *a1, uint128_t a2, uint128_t a3, struct s_141d71400_1 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_145b56db0_16 *v1;
    struct s_145b56db0_32 *v2;
    uint64_t v3, v7;
    struct s_141d71400_2 *v4;
    struct s_141d71400_3 *v5;
    uint16_t v6;
    void *v8;
    uint32_t local_b4;
    uint8_t local_a0[37];

    v1 = (struct s_145b56db0_16 *)sub_144f97130(16);
    if (v1 == NULL) {
        return v1;
    }
    *(uint128_u *)v1 = 0;
    v1->f0x8_32 = 0;
    v2 = (struct s_145b56db0_32 *)sub_144f97130(96);
    if (v2 != NULL) {
        v3 = a7;
        *(uint128_u *)((void *)v2 + 12) = 0;
        *(uint128_u *)v2 = 0;
        local_b4 = 0;
        *(uint64_u *)((void *)v2 + 28) = 0x3f800000;
        *(uint64_u *)((void *)v2 + 36) = 0x3f80000000000000;
        *(uint128_u *)((void *)v2 + 44) = 0;
        v2->f0x3c_32 = 0;
        v2->f0x50_8 = 1;
        sub_141d71490(&local_b4, 0, a2, a3);
        v4 = (struct s_141d71400_2 *)a5;
        v5 = (struct s_141d71400_3 *)a6;
        *(uint128_u *)&local_a0[4] = 0;
        *(uint8_t *)&local_a0[36] = 1;
        sub_141d71400(local_a0, a4, v4, v5, v3);
        sub_141d715a0(v2, 0, 5, 4096, &local_b4, local_a0, 8);
        v1->f0x0_64 = (uint64_t)v2;
        v6 = a1->f0x50_16;
        if (v6 != a1->f0x52_16) {
            v7 = v6;
        } else {
            sub_14582c260((void *)a1 + 72, (uint64_t)v6 + 16, v6);
            v7 = a1->f0x50_16;
        }
        v8 = (void *)a1->f0x48_64;
        a1->f0x50_16 = v7 + 1;
        *(ptr_u *)(v8 + ((uint64_t)(uint16_t)v7 << 3)) = v1;
    }
    return v1;
}
