#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418e0280.h"

float sub_1418e0280(struct s_1418e0280_0 *a1, uint64_t a2)
{
    int32_t v1;
    uint64_t v2, v3;
    uint32_t v4;
    void *v5;

    if (a1 == NULL) {
        return 0.0f;
    }
    v1 = a1->f0x370_32;
    if (v1 == 0) {
        return 0.0f;
    }
    v2 = (int64_t)v1 * 88;
    v3 = 0;
    v4 = 0;
    do {
        v5 = (void *)a1 + v3;
        if (*(uint64_u *)(v5 + 8) == a2) {
            v4 = as_u32(as_f32(v4) + *(float_u *)(v5 + 52));
        }
        v3 = v3 + 88;
    } while (v2 != v3);
    return as_f32(v4);
}
