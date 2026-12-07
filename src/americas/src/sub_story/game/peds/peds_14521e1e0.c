#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14521e1e0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/task/ai_14521e2d0.h"

void sub_14521e1e0(struct s_14521e240_0 *a1, void *a2, uint32_t a3)
{
    sub_14521e240(a1, a2, a3); return;
}

void *sub_14521e1f0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144ed8740(a1);
    return (void *)(v1 != 0 ? v1 + 112 : v1);
}

void sub_14521e210(void *a1, void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(a1 + 16);
    *(uint128_t *)(a2 + 16) = *(uint128_t *)(a1 + 32);
    *(uint128_t *)(a2 + 32) = *(uint128_t *)(a1 + 48);
    *(uint128_t *)(a2 + 48) = *(uint128_t *)(a1 + 64);
    return;
}

void sub_14521e240(struct s_14521e240_0 *a1, void *a2, uint64_t a3)
{
    void *v1;
    v256_t v2, v3, v8, v9, v10;
    uint128_t v4, v5, v6, v7;

    if (__builtin_expect(!!((uint32_t)a3 > 16), 0)) {
        return;
    }
    v1 = (void *)a1 + 32;
    if (!((uint32_t)a3 == 4)) {
        if ((uint32_t)a3 != 8) {
            memcpy(v1, a2, (uint32_t)a3 << 4);
            a3 = (uint32_t)a3;
            a1->f0x270_8 = a3;
            sub_14521e2d0(a1); return;
        }
        v8 = *(v256_u *)(a2 + 64);
        v9 = *(v256_u *)a2;
        v10 = *(v256_u *)(a2 + 32);
        *(v256_u *)((void *)a1 + 128) = *(v256_u *)(a2 + 96);
        *(v256_u *)((void *)a1 + 96) = v8;
        v4 = trunc128_256(v10);
        v5 = extract128_256(v10, 128);
        v6 = trunc128_256(v9);
        v7 = extract128_256(v9, 128);
    } else {
        v2 = *(v256_u *)a2;
        v3 = *(v256_u *)(a2 + 32);
        v4 = trunc128_256(v3);
        v5 = extract128_256(v3, 128);
        v6 = trunc128_256(v2);
        v7 = extract128_256(v2, 128);
    }
    *(v256_u *)((void *)a1 + 64) = concat256_128(v5, v4);
    *(v256_u *)v1 = concat256_128(v7, v6);
    a1->f0x270_8 = a3;
    sub_14521e2d0(a1); return;
}
