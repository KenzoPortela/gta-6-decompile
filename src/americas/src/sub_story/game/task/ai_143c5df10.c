#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c5df10.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"

void sub_143c5df10(struct s_143c5df10_0 *a1, uint64_t a2, void *a3)
{
    uint8_t v1;
    uint128_t v2;

    v1 = a1->f0xbb0_8;
    if (__builtin_expect(!!((uint8_t)((v1 & 4) == 0) != (uint8_t)a2), 1)) {
        v2 = *(uint128_t *)a3;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, *(uint128_u *)((void *)a1 + 2752))) & 7) == 0) {
            return;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0) {
            return;
        }
    }
    a1->f0xbb0_8 = (v1 & 0xfb) | (uint8_t)(a2 << 2);
    if ((uint8_t)a2 == 0) {
        a1->f0xb18_32 = 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) == 0) {
        return;
    }
    *(uint128_t *)((void *)a1 + 2752) = *(uint128_t *)a3;
    return;
}
