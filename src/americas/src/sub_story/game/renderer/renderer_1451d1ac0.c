#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d1ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/scene/scene_14025f740.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1b40.h"

void sub_1451d1ac0(struct s_1451d1b40_0 *a1)
{
    struct s_1451d1ac0_34 *v1;
    int32_t v2, v3;
    uint32_t v4, v5;
    uint8_t local_18[24];

    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (v1 == NULL) {
        v2 = *(uint32_u *)&g_14a9438d0;
        v3 = *(uint32_u *)&g_14a9438cc;
    } else {
        v4 = v1->f0x126e4_32;
        v5 = v1->f0x126e8_32;
        if (v5 != 0) {
            v2 = v5;
        } else {
            v2 = *(uint32_u *)&g_14a9438d0;
        }
        if (v4 == 0) {
            v3 = *(uint32_u *)&g_14a9438cc;
        } else {
            v3 = v4;
        }
    }
    *(uint64_u *)local_18 = 0;
    *(float_u *)&local_18[8] = (float)v3;
    *(float_u *)&local_18[12] = (float)v2;
    *(uint64_u *)&local_18[16] = 0x3f80000000000000;
    sub_1451d1b40(a1, local_18);
    return;
}
