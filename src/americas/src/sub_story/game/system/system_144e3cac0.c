#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e3cac0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"

int32_t sub_144e3cac0(struct s_144e3cac0_0 *a1, uint32_t a2, void *a3, uint128_t a4)
{
    void *v1;
    uint128_t v2, v4, v5, v6, v9, v10;
    uint64_t v3, v8;
    uint32_t v7;

    v1 = (void *)a1->f0x18_64;
    v2 = v_eq32x4(a4, a4);
    v3 = a1->f0x0_64 + (uint64_t)a2 * 12;
    v4 = *(uint128_t *)(v1 + ((uint64_t)((uint32_t)*(uint16_u *)(v3 + 34) & 0x7fff) << 2));
    v5 = *(uint128_t *)(v1 + ((uint64_t)((uint32_t)*(uint16_u *)(v3 + 32) & 0x7fff) << 2));
    v6 = *(uint128_t *)(v1 + ((uint64_t)((uint32_t)*(uint16_u *)(v3 + 36) & 0x7fff) << 2));
    v7 = ((uint32_t)*(uint16_u *)(v3 + 42) & 0x7ff) * 80;
    v8 = *(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)((uint32_t)*(uint16_u *)(v3 + 40) & 0x3f) << 3) + 24) + 40) + v7;
    v9 = v_select32x4(v_eq32x4(v5, v2), *(uint128_u *)(v8 + 16), v5);
    v10 = v_select32x4(v_eq32x4(v6, v2), *(uint128_u *)(v8 + 32), v6);
    *(uint128_t *)a3 = v_select32x4(v_eq32x4(v4, v2), *(uint128_u *)v8, v4);
    *(uint128_t *)(a3 + 16) = v9;
    *(uint128_t *)(a3 + 32) = v10;
    return v7;
}
