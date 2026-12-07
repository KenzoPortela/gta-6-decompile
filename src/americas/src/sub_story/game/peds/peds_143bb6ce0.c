#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143bb6ce0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e6b0.h"

void sub_143bb6ce0(int32_t a1, void *a2, void *a3)
{
    uint128_t xmm1;
    struct s_14041e6b0_0 *v1;

    v1 = *(ptr_u *)(a3 + ((int64_t)a1 << 3) + 48);
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        sub_14041e6b0(v1, xmm1); return;
    }
    VCALL(a2, 2)(a2, v1); return;
}
