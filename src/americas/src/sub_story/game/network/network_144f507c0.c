#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144f507c0.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/network/network_143eeb880.h"

int8_t sub_144f507c0(struct s_144f507c0_0 *a1)
{
    struct s_144f507c0_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_144f507c0_33 *v3;
    uint64_t local_10;

    v1 = (struct s_144f507c0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144f507c0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_144f507c0_32 *)a1->f0x0_64;
            v3 = (struct s_144f507c0_33 *)local_10;
        }
    }
    v6 = sub_144f50850(v3->f0x50_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_144f50850(struct s_144f50850_0 *a1, uint64_t a2)
{
    struct s_144f50850_32 *v1;
    void *v2;
    uint64_t v3, v4;

    v1 = (struct s_144f50850_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x0_64;
        v3 = sub_1401cfe60(v2, v1->f0x30_32, a2 >> 32, a2);
        if (v3 != 0) {
            v4 = *(uint16_u *)(v2 + (uint64_t)((uint32_t)((v3 - (uint64_t)v2) >> 2) * 0xaaaaaaab) * 12 + 10);
            return *(uint32_u *)(a1->f0x0_64 + (v4 << 2)) != -1;
        }
    }
    return 0;
}
