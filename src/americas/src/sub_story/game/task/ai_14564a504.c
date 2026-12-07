#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14564a504.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_14564a504(struct s_14564a504_0 *a1, void *a2)
{
    uint128_t v1, v2, v3;

    *(uint128_t *)a2 = *(uint128_u *)a1;
    v1 = a1->f0x10_64;
    sub_14564a629();
    *(uint128_t *)(a2 + 16) = v_shuffle64x2(v1, __clobbered_xmm1, 0, 2);
    v2 = v_shuffle64x2(__clobbered_xmm1, __clobbered_xmm3, 1, 2);
    *(uint128_t *)(a2 + 32) = v2;
    sub_14564a629();
    *(uint128_t *)(a2 + 48) = __clobbered_xmm1;
    sub_14564a629();
    v3 = v_shuffle64x2(__clobbered_xmm3, __clobbered_xmm1, 0, 2);
    *(uint128_t *)(a2 + 64) = v3;
    *(uint128_t *)(a2 + 80) = v2;
    sub_14564a629();
    *(uint128_t *)(a2 + 96) = __clobbered_xmm1;
    sub_14564a629();
    *(uint128_t *)(a2 + 112) = v3;
    *(uint128_t *)(a2 + 128) = v2;
    sub_14564a629();
    *(uint128_t *)(a2 + 144) = __clobbered_xmm1;
    sub_14564a629();
    *(uint128_t *)(a2 + 160) = v3;
    *(uint128_t *)(a2 + 176) = v2;
    sub_14564a629();
    *(uint128_t *)(a2 + 192) = __clobbered_xmm1;
    *(uint128_t *)(a2 + 208) = __clobbered_xmm3;
    return;
}

void sub_14564a629(void)
{
    return;
}
