#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145280400.h"
#include "americas/src/sub_story/game/audio/audio_14000d780.h"

int32_t sub_145280400(struct s_145280400_0 *a1, void *a2)
{
    uint32_t v1, v5;
    uint128_t v2, v7, v8;
    void *v3;
    float v4, v9;
    uint64_t v6;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = *(uint128_t *)a2;
        v3 = (void *)a1 + 16;
        v4 = 0.0f;
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = v_fsub32x4(v2, *(uint128_u *)v3);
            v8 = v_fmul32x4(v7, v7);
            v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            v5 = v9 > v4 ? (uint32_t)v6 : v5;
            v6 = v6 + 1;
            if (v1 == v6) {
                return v5;
            }
            v3 = v3 + 16;
            v4 = f32_max_x86(v9, v4);
        }
    }
    return 0;
}
