#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ef49c0.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"

void sub_145ef49c0(struct class_146518bc0 *a1, void *a2)
{
    uint128_t v1;
    void *v2;
    uint8_t v3;

    v1 = *(uint128_t *)a2;
    v2 = (void *)a1 + 464;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, *(uint128_u *)v2)) & 7) != 0) {
        v1 = *(uint128_t *)a2;
        *(uint128_t *)v2 = *(uint128_t *)a2;
    }
    v3 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0;
    if (a1->f0x2a0_8 != v3) {
        a1->f0x2a0_8 = v3;
    }
    return;
}
