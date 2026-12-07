#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d240d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_142f791f0.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"

void sub_145d240d0(struct class_1463b0070 *a1)
{
    struct s_145d240d0_32 *v1;
    struct s_145d240d0_33 *v2;
    uint32_t v3;
    struct s_145d240d0_34 *v4;
    struct s_145d240d0_35 *v5;
    uint64_t v6;
    struct s_145d240d0_37 *v7;
    struct s_142f88250_1 *v8;

    if ((uint8_t)sub_14177ebe0(a1, 0) == 0) {
        return;
    }
    v1 = (struct s_145d240d0_32 *)sub_14177eb60(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145d240d0_33 *)sub_144fbbe70(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0xaf8_32;
    if ((v3 & 0xfffffffe) != 4) {
        sub_142f88340(a1); return;
    }
    v4 = (struct s_145d240d0_34 *)sub_141778eb0(a1->f0x158_64, a1->f0x3a4_32);
    if (v4 == NULL) {
        sub_142f88340(a1); return;
    }
    v5 = (struct s_145d240d0_35 *)v4->f0x2d0_64;
    if (v5 == NULL) {
        sub_142f88340(a1); return;
    }
    v6 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v3 == 4);
    sub_142f88250(a1, v2, v6, v5);
    if ((v5->f0x15_8 & 1) == 0) {
        v7 = (struct s_145d240d0_37 *)sub_140c82270(*(uint64_u *)(v2->f0x40_64 + 24));
        if (v7 != NULL) {
            v8 = (struct s_142f88250_1 *)sub_144fbbe70(v7->f0x9c_32);
            if (v8 != NULL) {
                sub_142f88250(a1, v8, v6, v5);
            }
        }
    }
    sub_142f88340(a1); return;
}
