#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141cfc650.h"
#include "americas/src/sub_story/game/control/control_140329920.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/script/script_14074a3b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c15e10.h"
#include "americas/src/sub_story/game/task/ai_1416278f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458aaf20.h"

void sub_141cfc650(struct s_141cfc650_0 *a1)
{
    uint8_t v1;
    void *v2;
    struct s_141cfc650_32 *v3;
    uint128_t v4, v5;

    v1 = a1->f0x3810_8;
    if (v1 > 31) {
        return;
    }
    if (*(uint64_u *)(g_149ab14c8 + ((uint64_t)v1 << 3)) != 0) {
        v2 = (void *)sub_14074a830(v1);
        if (v2 != NULL) {
            v3 = (struct s_141cfc650_32 *)sub_140c16020(v2);
            if (v3 != NULL) {
                v4 = sub_1458aaf20(v3, a1->f0x2ac_32);
                v5 = v_shuffle32x4(v4, sub_1458aaf20(v3, a1->f0x2b0_32), 0, 4, 2, 3);
                v3->f0x470_64 = v_fcmp_uge32x4(v5, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v5);
            }
        }
    }
    return;
}
