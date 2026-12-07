#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144353460.h"
#include "americas/src/sub_story/game/frontend/frontend_141680ec0.h"

void sub_144353460(void *a1, void *a2, void *a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = (void *)a8;
    v4 = (void *)a7;
    local_58 = *(uint128_t *)v1;
    local_68 = *(uint128_t *)v2;
    local_78 = *(uint128_t *)a3;
    local_b8 = *(uint128_t *)a1;
    sub_144353580(&local_d8, &local_b8, &local_78, a4 ^ 1, &local_68, &local_58);
    *(uint128_t *)v4 = local_d8;
    local_88 = *(uint128_t *)v1;
    local_98 = *(uint128_t *)v2;
    local_a8 = *(uint128_t *)a3;
    local_c8 = *(uint128_t *)a2;
    sub_144353580(&local_d8, &local_c8, &local_a8, a4, &local_98, &local_88);
    *(uint128_t *)v3 = local_d8;
    return;
}

void sub_144353580(void *a1, void *a2, void *a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v4;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a6;
    v3 = *(uint128_t *)a5;
    local_58 = *(uint128_t *)a3;
    v4 = -(uint32_t)a4;
    local_68 = v3;
    local_78 = v2;
    local_48 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    sub_141686330(&local_38, &local_48, &local_58, &local_68, &local_78);
    *(uint128_t *)a1 = v_fsub32x4(v1, local_38);
    return;
}
