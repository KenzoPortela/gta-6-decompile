#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14000aa20.h"
#include "unsorted/140001000.h"

int32_t sub_14000aa20(struct s_14000aa20_0 *a1, int32_t a2)
{
    int32_t v1;
    uint64_t v2;
    void *v3;
    uint32_t v4;
    float v5;

    v1 = a1->f0x15f0_32;
    if (__builtin_expect(!!(v1 <= a2), 1)) {
        return 0xffffffff;
    }
    v2 = (uint32_t)a2;
    v3 = (void *)a1 + v2 * 160 + 164;
    v4 = v1 - a2;
    for (;;) {
        v5 = *(float_u *)v3;
        if (v5 == 0.0f) break;
        if (v4 == 1) {
            return 0xffffffff;
        }
        v3 = v3 + 160;
        v2 = v2 + 1;
        v4 = v4 - 1;
    }
    return v2;
}
