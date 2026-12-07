#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acaaa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"

int32_t sub_141acaaa0(struct s_141acaaa0_0 *a1)
{
    struct s_141acaaa0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_141acaaa0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_141acaaa0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_141acaaa0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_141acaaa0_32 *)a1->f0x0_64;
            v3 = (struct s_141acaaa0_33 *)local_10;
        }
    }
    v6 = sub_141acab30(v3->f0x10_64, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v6;
    return v6;
}

int32_t sub_141acab30(void *a1, uint32_t a2)
{
    void *v1;
    uint8_t local_38[12];
    uint8_t local_28[17];

    VCALL(a1, 9)(a1, local_28, a2);
    v1 = *(ptr_u *)&local_28[8];
    sub_14505efe0(local_28, local_38, (uint32_t)(VCALL(v1, 50)(v1, *(uint8_t *)&local_28[16])   - 1));
    return *(uint32_u *)&local_38[8];
}
