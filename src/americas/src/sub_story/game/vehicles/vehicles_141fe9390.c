#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fe9390.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/system/system_141cffef0.h"

void sub_141fe9390(struct s_141fe9390_0 *a1)
{
    struct s_141fe9390_32 *v1;
    struct s_141fe9390_33 *v2;
    float v3;
    bool v4;

    v1 = *(ptr_u *)&g_149e40a68;
    v2 = (struct s_141fe9390_33 *)sub_1400ff260(v1->f0x140_64, v1->f0x148_16, a1->f0x0_32);
    if (v2 == NULL) {
        return;
    }
    if (a1->f0x4_32 == 0) {
        a1->f0x4_32 = v2->f0x4_32;
    }
    v3 = a1->f0x8_f32;
    v4 = f32_unordered(v3, 0.0f);
    if (!f32_lessgreater(v3, 0.0f) && !v4) {
        a1->f0x8_32 = v2->f0x8_32;
    }
    if (a1->f0xc_8 == 254) {
        a1->f0xc_8 = v2->f0xc_8;
    }
    if (a1->f0xd_8 == 0) {
        a1->f0xd_8 = v2->f0xd_8;
    }
    return;
}
