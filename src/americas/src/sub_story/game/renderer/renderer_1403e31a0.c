#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403e31a0.h"

int8_t sub_1403e31a0(struct s_1403e31a0_0 *a1, uint64_t a2)
{
    uint64_t v1;
    int32_t v2, v4;
    int64_t v3;

    v1 = a1->f0x8_64;
    if (v1 <= a2) {
        v2 = a1->f0x1c_32;
        if (((int64_t)(int32_t)a1->f0x18_32 - 1) * v2 + v1 >= a2) {
            v3 = a2 - v1;
            if (__builtin_expect(!!(v3 % v2 == 0), 1)) {
                v4 = (int32_t)v3 / v2;
                if (*(int8_t *)(a1->f0x10_64 + v4) >= 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
