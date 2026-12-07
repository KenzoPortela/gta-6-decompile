#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cf290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8c650.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_145828b60.h"

void sub_1457cf290(struct class_1466c0cb0 *a1, struct s_1457cf290_1 *a2)
{
    struct s_1457cf290_32 *v1;
    uint32_t v2;

    sub_145828ea0((void *)a1 + 672);
    v1 = (struct s_1457cf290_32 *)sub_144eb34d0(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_140c8c650(v1, 0, 0xffffffff, 0xffffffff, 1, 0, 1);
        v2 = v1->f0x10_32;
        if ((int8_t)v2 > -1) {
            v1->f0x10_32 = v2 | 0x80;
            if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
                ((fn_t)v1->f0x30_64)((void *)v1 + 24, 7); return;
            }
        }
    }
    return;
}
