#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d640.h"

void sub_14551d640(void *a1, void *a2)
{
    uint128_t v1;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9;

    v1 = *(uint128_t *)a2;
    *(uint128_t *)a1 = v_fmul32x4(v1, *(uint128_u *)a1);
    v2 = a1 + 16;
    *(uint128_t *)v2 = v_fmul32x4(v1, *(uint128_u *)v2);
    v3 = a1 + 32;
    *(uint128_t *)v3 = v_fmul32x4(v1, *(uint128_u *)v3);
    v4 = a1 + 48;
    *(uint128_t *)v4 = v_fmul32x4(v1, *(uint128_u *)v4);
    v5 = a1 + 64;
    *(uint128_t *)v5 = v_fmul32x4(v1, *(uint128_u *)v5);
    v6 = a1 + 80;
    *(uint128_t *)v6 = v_fmul32x4(v1, *(uint128_u *)v6);
    v7 = a1 + 96;
    *(uint128_t *)v7 = v_fmul32x4(v1, *(uint128_u *)v7);
    v8 = a1 + 112;
    *(uint128_t *)v8 = v_fmul32x4(v1, *(uint128_u *)v8);
    v9 = a1 + 128;
    *(uint128_t *)v9 = v_fmul32x4(v1, *(uint128_u *)v9);
    return;
}
