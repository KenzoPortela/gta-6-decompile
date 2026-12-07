#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b0c20.h"
#include "americas/src/sub_story/game/task/ai_1418b08b0.h"

int32_t sub_1455b0c20(struct s_1455b0c20_0 *a1)
{
    uint128_t v1, v5, v7, v8;
    int32_t v2;
    void *v3;
    uint32_t v4;
    uint64_t v6;
    bool v9;

    v1 = *(uint128_t *)a1;
    a1->f0x4_32 = 0;
    v2 = a1->f0x80_32;
    if (v2 >= 2) {
        v3 = (void *)a1 + 20;
        v4 = 0;
        v5 = v_shuffle64x2(v1, v1, 1, 2);
        v6 = 1;
        for (;;) {
            *(uint32_u *)v3 = 0;
            v7 = *(uint128_t *)(v3 - 4);
            v8 = v_shuffle64x2(v7, v7, 1, 2);
            v9 = (((uint8_t)((uint32_t)v_fcmp_oeq32x4(v8, v5) & (uint32_t)v_fcmp_olt32x4(v7, v1)) | (as_f32((uint32_t)v5) > as_f32((uint32_t)v8))) & 1) == 0;
            v4 = v9 ? v4 : (uint32_t)v6;
            if (__builtin_expect(!!(!v9), 0)) {
                v1 = v7;
                v5 = v8;
            }
            v6 = v6 + 1;
            if ((uint64_t)v2 == v6) {
                return v4;
            }
            v3 = v3 + 16;
        }
    }
    return 0;
}
