#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14205dc90.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"

void sub_14205dc90(void *a1)
{
    void *v1, *v4;
    int32_t v2;
    uint64_t v3;
    uint8_t local_48[32];

    *(uint64_u *)a1 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(a1 + 8) = 0x7f7fffff7f7fffff;
    v1 = a1 + 16;
    *(uint64_u *)v1 = 0xff7fffffff7fffff;
    *(uint64_u *)(v1 + 8) = 0xff7fffffff7fffff;
    v2 = *(uint32_u *)&g_14a4aa234;
    if (v2 <= 0) {
        return;
    }
    v3 = 0;
    for (;;) {
        v4 = (void *)sub_144dd0bd0(*(uint32_u *)(g_14a4aa238 + (v3 << 2)));
        if (v4 != NULL) {
            VCALL(v4, 71)(v4, local_48);
            *(uint128_t *)a1 = v_fmin_x86_32x4(*(uint128_t *)local_48, *(uint128_u *)a1);
            *(uint128_t *)v1 = v_fmax_x86_32x4(*(uint128_t *)&local_48[16], *(uint128_u *)v1);
        }
        v3 = v3 + 1;
        if ((uint64_t)v2 == v3) break;
    }
    return;
}
