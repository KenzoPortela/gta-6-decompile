#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6d020.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/scene/scene_145384ee0.h"

void sub_141f6d020(void)
{
    float v1;
    void *v2;
    int32_t v3, v5;
    uint128_t v4, v6;

    v1 = *(float_u *)&g_14ab46408;
    if (__builtin_expect(!!(v1 >= 0.0f), 0)) {
        *(float_u *)&g_14ab46208 = v1;
    } else {
        v2 = *(ptr_u *)&g_14ab45eb8;
        v3 = *(uint32_u *)(*(uint64_u *)(v2 + (uint64_t)*(uint32_u *)&g_14ab46190 * 56 + 40) + 28);
        v4 = *(uint32_u *)(*(uint64_u *)(v2 + (uint64_t)*(uint32_u *)&g_14ab46194 * 56 + 40) + 28);
        v5 = *(uint32_u *)&g_14ab461b0;
        if (v5 != -1) {
            v6 = *(uint32_u *)(*(uint64_u *)(v2 + (uint64_t)v5 * 56 + 40) + 28);
        } else {
            v6 = 0xbf800000;
        }
        sub_145384ee0(&g_14ab46208, v3, v4, v6, 1);
    }
    return;
}
