#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142a77210.h"

void sub_142a77210(void *a1, void *a2)
{
    uint128_t v1;
    void *v2;

    v1 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 3) != 0) {
        v2 = a1 + 16;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, *(uint128_u *)v2)) & 3) != 0), 0)) {
            *(uint128_t *)v2 = v1;
        }
    }
    return;
}
