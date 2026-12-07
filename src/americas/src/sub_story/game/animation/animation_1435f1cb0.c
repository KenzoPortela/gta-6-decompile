#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435f1cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"

int32_t sub_1435f1cb0(struct s_1435f1cb0_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v6;
    uint128_t v2, v8, v9, v10;
    uint64_t v3, v4;
    float v5, v11;
    void *v7;

    if (a1->f0xbe0_32 != a2) {
        return 0xffffffff;
    }
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(uint128_t *)a3;
    v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
    v4 = 0;
    v5 = 3.4028235e38f;
    v6 = 0xffffffff;
    do {
        v7 = (void *)a1 + v4;
        v8 = v_fsub32x4(*(uint128_u *)(v7 + 40), v2);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        if (900.0f > v11 && v5 > v11) {
            v5 = v11;
            v6 = *(uint32_u *)(v7 + 68);
        }
        v4 = v4 + 80;
    } while (v3 != v4);
    return v6;
}
