#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451f1810.h"
#include "americas/src/sub_story/game/peds/peds_140c2ad30.h"

int8_t sub_1451f1810(struct s_1451f1810_0 *a1)
{
    uint32_t v1, v3;
    float v2;
    uint64_t v4, v6;
    void *v5;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 1;
    }
    v2 = as_f32(a1->f0x8_32);
    v3 = v1 - 1;
    if (v1 != 1) {
        v4 = 0;
        for (;;) {
            v5 = (void *)a1 + (v4 << 3);
            v4 = v4 + 1;
            v2 = v2 + *(float_u *)(v5 + 16) - *(float_u *)(v5 + 12);
            if (v3 == v4) {
                v6 = v3;
                return v2 + 1.0f - *(float_u *)((void *)a1 + (v6 << 3) + 12) > 1.1920929e-7f;
            }
        }
    }
    v6 = 0;
    return v2 + 1.0f - *(float_u *)((void *)a1 + (v6 << 3) + 12) > 1.1920929e-7f;
}
