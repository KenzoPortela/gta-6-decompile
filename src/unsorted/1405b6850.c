#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405b6850.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140066af0.h"
#include "unsorted/14084e5a0.h"
#include "unsorted/144e404f0.h"

uint64_t sub_1405b6850(struct s_1405b6850_0 *a1)
{
    struct s_1405b6850_32 *v1;
    void *v2, *v3;
    uint128_t v4;
    uint32_t v5;
    uint8_t v6;
    uint64_t v7;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56);
    v2 = (void *)v1->f0x8_64;
    VCALL(v2, 15)(v2, a1->f0x448_f32 * 0.10204081f);
    v3 = (void *)a1 + 1024;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v3)) & 7) != 0) {
        local_58 = *(uint128_t *)v3;
        sub_14084f050(v1, &local_58);
    }
    v4 = *(uint128_t *)((void *)a1 + 1040);
    v5 = movemask32x4(v_fcmp_oeq32x4(v4, 0));
    v6 = ~(uint8_t)v5;
    if ((v6 & 7) != 0) {
        local_48 = v4;
        sub_144e43930(v1, &local_60);
        v7 = sub_14084f250(v1, local_60, &local_48);
    } else {
        v7 = ((uint64_t)v5 & 0xffffffffffffff00) | v6;
    }
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    return v7;
}
