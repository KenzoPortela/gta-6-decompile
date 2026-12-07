#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f38110.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"

int8_t sub_142f38110(void *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8;

    v1 = *(ptr_u *)&g_147ed6148;
    if (v1 != NULL) {
        v2 = *(uint128_t *)a2;
        v3 = v_fsub32x4(*(uint128_t *)(v1 + 32), v2);
        v4 = v_fsub32x4(*(uint128_t *)(a1 + 32), v2);
        v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))))) {
            return 1;
        }
    }
    *(ptr_u *)&g_147ed6148 = a1;
    return 1;
}
