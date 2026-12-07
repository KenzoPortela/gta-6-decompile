#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145755b00.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"

void sub_145755b00(struct s_145755b00_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    void *v1;
    uint8_t v2;
    uint128_t v3, v4;
    int32_t v5;

    v1 = (void *)a5;
    v2 = a6;
    v3 = *(uint128_t *)a4;
    v4 = *(uint128_t *)a3;
    if (__builtin_expect(!!(a7 != 0), 0)) {
        *(uint128_t *)a2 = v_fadd32x4(v4, v3);
        return;
    }
    if (v2 != 0) {
        *(uint128_t *)a2 = v_fadd32x4(v4, v3);
    }
    v5 = a1->f0x2a480_32;
    if (v5 != 25) {
        a1->f0x2a480_32 = v5 + 1;
        *(uint128_t *)((void *)a1 + ((int64_t)v5 << 4) + 0x2a2f0) = *(uint128_t *)v1;
    }
    return;
}
