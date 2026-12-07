#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140b49a70.h"

uint64_t class_146515970::vf14()
{
    uint128_t xmm1;
    void *v1, *v2;
    uint128_t v3;
    uint32_t v4, v6;
    uint64_t v5;

    v1 = ((char *)((void *)this)) + 256;
    v2 = ((char *)((void *)this)) + 288;
    v3 = v_fcmp_oeq32x4(*(uint128_t *)v1, *(uint128_u *)v2);
    v4 = movemask32x4(v3);
    if (__builtin_expect(!!((~(uint8_t)v4 & 7) == 0), 0)) {
        v5 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    } else {
        this->vt->vf17__purecall(this, v3, xmm1);
        v6 = movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v1, *(uint128_u *)v2));
        v5 = ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v6 & 7) == 0);
    }
    return v5;
}
