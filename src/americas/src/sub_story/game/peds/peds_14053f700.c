#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14053f700.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/script/script_1400c71d0.h"
#include "americas/src/sub_story/game/scene/scene_1406382f0.h"

void sub_14053f700(struct s_14053f700_0 *a1, void *a2)
{
    uint8_t v1;

    v1 = a1->f0x30_8;
    if ((uint8_t)sub_1406382f0(v1) != 0) {
        sub_14053f7a0(a1, a2); return;
    }
    if ((uint8_t)sub_14053f790(v1) != 0) {
        sub_14053f7c0(a1->f0x0_32, a2); return;
    }
    if ((uint8_t)sub_1400c71d0(v1) == 0) {
        *(uint64_u *)a2 = 0x7f7fffff7f7fffff;
        *(uint64_u *)(a2 + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(a2 + 16) = 0xff7fffffff7fffff;
        *(uint64_u *)(a2 + 24) = 0xff7fffffff7fffff;
        return;
    }
    sub_14053f7a0(a1, a2); return;
}

int8_t sub_14053f790(uint8_t a1)
{
    return a1 == 1;
}

uint128_t sub_14053f7a0(void *a1, void *a2)
{
    uint128_t v1;

    *(uint128_t *)a2 = *(uint128_t *)a1;
    v1 = *(uint128_t *)(a1 + 16);
    *(uint128_t *)(a2 + 16) = v1;
    return v1;
}

void sub_14053f7c0(float a1, void *a2)
{
    uint128_t v1, v2, v3;

    v1 = (uint128_t)as_u32(a1);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = v_shuffle32x4(v2, 0, 4, 5, 6, 3);
    *(uint128_t *)a2 = v_fsub32x4(v3, v2);
    *(uint128_t *)(a2 + 16) = v_fadd32x4(v2, v3);
    return;
}
