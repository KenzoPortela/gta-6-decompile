#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452ff2d0.h"

void sub_1452ff2d0(void *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v3, v4, v7, v8;
    float v2, v5, v6, v10;
    void *v9;

    if (a4 != 0) {
        v1 = a4;
        v2 = 0.0f;
        v3 = 0;
        do {
            v4 = v3 << 2;
            v5 = (1.0f - v2) * *(float_u *)(a1 + v4);
            v2 = v5 + v2;
            *(float_u *)(a2 + v4) = v5;
            v3 = v3 + 1;
        } while (v1 != v3);
        if (__builtin_expect(!!(v2 >= 0.001f), 1)) {
            v6 = 1.0f / v2;
            *(uint32_u *)a3 = 0;
            v7 = 0;
            for (;;) {
                v8 = v7 << 2;
                v9 = a2 + v8;
                v10 = v6 * *(float_u *)v9;
                *(float_u *)v9 = v10;
                v7 = v7 + 1;
                *(float_u *)a3 = f32_fma(v10, *(float_u *)(a1 + v8), *(float_u *)a3);
                if (v1 == v7) {
                    return;
                }
            }
        }
    }
    *(uint32_u *)a2 = 0x3f800000;
    *(uint32_u *)a3 = 0;
    return;
}
