#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140056cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"

void sub_140056cd0(struct s_144e89510_0 *a1, uint64_t a2, struct s_144e89510_2 *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint32_t a10, uint64_t a11)
{
    uint32_t v1, v2, v3;
    struct s_140056cd0_32 *v4;
    struct s_140056cd0_33 *v5;
    struct s_140056cd0_34 *v6;
    uint8_t local_98[24];
    uint8_t local_78[24];
    uint8_t local_58[24];

    v1 = a6;
    v2 = a8;
    v3 = a10;
    v4 = (struct s_140056cd0_32 *)a7;
    v5 = (struct s_140056cd0_33 *)a9;
    v6 = (struct s_140056cd0_34 *)a11;
    sub_144e89510(a1, a2, a3);
    *(uint64_u *)&local_58[16] = v6->f0x10_64;
    *(uint128_t *)local_58 = *(uint128_u *)v6;
    *(uint128_t *)local_78 = *(uint128_u *)v5;
    *(uint64_u *)&local_78[16] = v5->f0x10_64;
    *(uint128_t *)local_98 = *(uint128_u *)v4;
    *(uint64_u *)&local_98[16] = v4->f0x10_64;
    sub_140056db0(a1, a4, a5, v1, local_98, v2, local_78, v3, local_58);
    return;
}

void sub_140056db0(struct s_144e89510_0 *a1, uint64_t a2, struct s_144e89510_2 *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint64_t a9)
{
    struct s_144e89510_2 *v1;
    uint32_t v2, v3;
    struct s_140056db0_32 *v4;
    struct s_140056db0_33 *v5;
    uint8_t local_78[24];
    uint8_t local_58[24];

    v1 = (struct s_144e89510_2 *)a5;
    v2 = a6;
    v3 = a8;
    v4 = (struct s_140056db0_32 *)a7;
    v5 = (struct s_140056db0_33 *)a9;
    sub_144e89510(a1, a2, a3);
    *(uint64_u *)&local_58[16] = v5->f0x10_64;
    *(uint128_t *)local_58 = *(uint128_u *)v5;
    *(uint128_t *)local_78 = *(uint128_u *)v4;
    *(uint64_u *)&local_78[16] = v4->f0x10_64;
    sub_144e89470(a1, a4, v1, v2, local_78, v3, local_58);
    return;
}
