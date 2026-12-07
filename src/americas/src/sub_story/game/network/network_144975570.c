#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144975570.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"

uint64_t sub_144975570(struct s_144975570_0 *a1, uint32_t a2, uint32_t a3)
{
    uint128_t xmm0;
    struct s_144975570_32 *v1;
    void *v2, *v3, *v4;
    uint64_t v5;
    uint8_t v6;

    v1 = (struct s_144975570_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = (void *)v1->f0x0_64;
    v1 = (struct s_144975570_32 *)sub_1401cfe60(v2, v1->f0x30_32, a2, a3);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v3 = (void *)a1->f0x0_64;
    v4 = v2 + (uint64_t)((uint32_t)(((uint64_t)v1 - (uint64_t)v2) >> 2) * 0xaaaaaaab) * 12;
    v5 = *(uint16_u *)(v4 + 10);
    v6 = *(uint8_t *)(v4 + 8);
    if (v6 == 3) {
        *(uint64_u *)(v3 + (v5 << 2)) = 0xffffffffffffffff;
        v1 = (struct s_144975570_32 *)v3;
    } else if (v6 != 4) {
        *(uint128_t *)(v3 + (v5 << 2)) = v_eq32x4(xmm0, xmm0);
        v1 = (struct s_144975570_32 *)v3;
    } else {
        *(uint32_u *)(v3 + (v5 << 2)) = 0xffffffff;
        v1 = (struct s_144975570_32 *)v3;
    }
    return (uint64_t)v1;
}

uint64_t sub_1449755f0(void *a1)
{
    struct s_1449755f0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_1449755f0_33 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_1449755f0_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_1449755f0_33 *)local_8;
        }
    }
    return sub_144975570(v3->f0x10_64, v1->f0x8_32, v1->f0x10_32);
}
