#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e04c50.h"

int32_t sub_142e04c50(uint32_t a1, void *a2, void *a3)
{
    uint128_t v1, v6, v7, v8;
    void *v2;
    float v3, v9;
    uint32_t v4;
    uint64_t v5, v10;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = *(uint128_t *)a3;
    v2 = a2 + 20;
    v3 = 3.4028235e38f;
    v4 = 0xffffffff;
    v5 = 0;
    do {
        v6 = v_fsub32x4(v1, *(uint128_u *)(v2 - 20));
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        if (!(v3 > v9)) {
            if (*(int32_u *)v2 >= *(int32_u *)(a2 + ((uint64_t)v4 << 5) + 20)) goto continue_b8;
        } else if (v4 != -1 && *(int32_u *)v2 > *(int32_u *)(a2 + ((uint64_t)v4 << 5) + 20)) goto continue_b8;
        v3 = v9;
        v4 = v5;
    continue_b8:
        v5 = v5 + 1;
        v2 = v2 + 32;
    } while (a1 != v5);
    if (v4 != -1) {
        v10 = (uint64_t)a2 + ((uint64_t)v4 << 5) + 20;
        *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
        return v4;
    }
    return 0xffffffff;
}
