#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1417f70c0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/control/control_1417f70e0.h"
#include "americas/src/sub_story/game/control/control_1417f7140.h"

void class_14619a3f0::vf24(struct s_140c192b0_35 *a2, uint64_t a3, uint8_t a4)
{
    uint32_t v1;

    v1 = this->f0x18_32;
    if (__builtin_expect(!!(a4 != 0), 0)) {
        sub_1417f7140(a2, v1, this); return;
    }
    sub_1417f70e0(a2, v1); return;
}
