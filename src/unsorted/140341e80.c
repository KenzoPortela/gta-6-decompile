#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140341e80.h"
#include "unsorted/1400c8190.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144e7b020.h"

uint128_t sub_140341e80(void *a1, void *a2)
{
    uint128_t xmm0;
    struct s_140341e80_32 *v1;
    uint64_t v2, v4, v5;
    void *v3;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return xmm0;
    }
    if ((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x50_8) != 0) {
        v2 = sub_144e7b570(v1) + 48;
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            v4 = VCALL(v3, 1)(v3);
            v5 = VCALL(a2, 1)(a2,   &xmm0);
            if ((uint32_t)v4 == (uint32_t)v5) {
                VCALL(a2, 3)(a2, *(uint64_u *)v2);
                return sub_140341f00(*(uint64_u *)a1);
            }
        }
    }
    return xmm0;
}

uint128_t sub_140341f00(void *a1)
{
    uint128_t v1;

    v1 = *(uint128_t *)&g_149aaefa0;
    *(uint128_t *)(a1 + 48) = v1;
    return v1;
}
