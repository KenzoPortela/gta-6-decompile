#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14597d300.h"
#include "americas/src/sub_story/game/system/system_14053e8f0.h"
#include "americas/src/sub_story/game/system/system_14193a2e0.h"

void sub_14597d300(struct s_14597d300_0 *a1, float a2)
{
    float v1;

    v1 = a1->f0x148_f32;
    if (v1 != a2) {
        if (__builtin_expect(!!((a1->f0x48_8 & 0x13) == 1), 0)) {
            a1->f0x148_f32 = a2;
            sub_14193a2e0(a1, 0, 0);
            sub_14193a2e0(a1, 1, 0); return;
        }
    }
    a1->f0x148_f32 = a2;
    return;
}
