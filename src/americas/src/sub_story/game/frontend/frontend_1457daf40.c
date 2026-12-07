#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1457daf40.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"

void sub_1457daf40(struct s_1457daf40_0 *a1, float a2)
{
    float v1, v2;

    v1 = a1->f0x354_f32;
    if (v1 > 0.0f) {
        v2 = v1;
    } else {
        if (!(a2 > 0.0f)) {
            return;
        }
        v2 = as_f32(a1->f0xd8_32);
    }
    a1->f0x354_f32 = v2 + a2;
    return;
}
