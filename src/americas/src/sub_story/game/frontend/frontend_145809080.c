#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145809080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/network/network_141a2c5d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"

void sub_145809080(struct class_146416460 *a1, struct s_145809080_1 *a2)
{
    struct s_145809080_32 *v1;
    int32_t v2;
    struct s_145809080_34 *v3;
    void *v4, *v5;
    uint64_t v6;

    v1 = (struct s_145809080_32 *)sub_145238d70(a2->f0x9c_32);
    v2 = *(uint32_u *)(sub_141a2c9d0(a1) + 120);
    a1->f0x1c8_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x1cc_32 = v2 > -1 ? v2 : 10000;
    a1->f0x1d0_8 = 1;
    if (v1->f0x58_32 != -1 && v1->f0x5c_32 != 0xffff) {
        a1->f0x1dc_32 = v1->f0x60_32;
        a1->f0x1d4_64 = v1->f0x58_64;
    }
    v3 = (struct s_145809080_34 *)sub_144da10f0(a2->f0x9c_32);
    v4 = (void *)v3->f0x650_64;
    v5 = (void *)v3->f0x660_64;
    if (sub_145203960(v4, v5, 398, 1) != 0) {
        a1->f0x240_8 = 1;
        v5 = (void *)v3->f0x660_64;
    } else if (sub_145203960(v4, v5, 338, 1) != 0) {
        a1->f0x240_8 = 1;
        v5 = (void *)v3->f0x660_64;
    }
    if (sub_145203960(v4, v5, 207, 1) != 0) {
        a1->f0x240_8 = 1;
    }
    v6 = sub_14074f4f0(a2->f0x9c_32);
    if (v6 == 0) {
        return;
    }
    sub_140424c20(v6); return;
}
