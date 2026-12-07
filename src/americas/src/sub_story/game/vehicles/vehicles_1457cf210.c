#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cf210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/task/ai_141860b30.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void sub_1457cf210(struct class_1466c0cb0 *a1, struct s_1457cf210_1 *a2)
{
    uint32_t v1, v3;
    struct s_1457cf210_32 *v2;

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 == 3 || v1 == 9) {
        a1->f0x3fc_32 = 0;
        sub_1418625d0(a2->f0x9c_32, 0); return;
    }
    v2 = (struct s_1457cf210_32 *)sub_144eb34d0(a2->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x10_32;
        if ((int8_t)v3 <= -1) {
            v2->f0x10_32 = v3 & 0xffffff7f;
            if ((v2->f0x28_64 | v2->f0x18_64) != 0) {
                ((fn_t)v2->f0x30_64)((void *)v2 + 24, 7);
            }
        }
    }
    a1->f0x3fc_32 = 0;
    sub_1418625d0(a2->f0x9c_32, 0); return;
}
