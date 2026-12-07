#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d13dc0.h"

void sub_144d13dc0(void *a1, uint32_t a2, void *a3, double a4, uint32_t a5)
{
    int32_t v1;
    int64_t v2, v3, v4;
    uint32_t v5;
    double v6;

    v1 = a5;
    v2 = (uint64_t)a2 - 1;
    v3 = (int32_t)(((v1 >> 31) & a2) + v1);
    v4 = v3 < v2 ? v3 : v2;
    if (v4 < 0) {
        v5 = 0xffffffff;
        *(uint32_u *)a3 = v5;
        return;
    }
    for (;;) {
        v6 = *(double_u *)(a1 + (v4 << 3));
        if (v6 == a4) {
            v5 = v4;
            *(uint32_u *)a3 = v5;
            return;
        }
        if (v4 > 0) {
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    v5 = 0xffffffff;
    *(uint32_u *)a3 = v5;
    return;
}
