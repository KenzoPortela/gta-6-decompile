#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"

int8_t sub_1452fe1a0(void *a1, void *a2)
{
    void *v1;
    uint8_t v2;

    v1 = a1 + 272;
    v2 = ~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v1, *(uint128_u *)a2));
    if (__builtin_expect(!!((v2 & 7) != 0), 0)) {
        *(uint128_t *)v1 = *(uint128_t *)a2;
    }
    return v2;
}
