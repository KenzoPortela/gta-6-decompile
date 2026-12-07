#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f9bde0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/task/ai_145245810.h"
#include "americas/src/sub_story/game/renderer/renderer_145403e20.h"

int8_t class_14627aff0::vf2(struct s_1400189b0_35 *a2)
{
    uint64_t v1, v2, v3;

    if (a2->f0x10_32 == this->f0x10_32) {
        v1 = ((uint64_t)(sub_145245810(((struct class_14626b050 *)(this)))));
        if (v1 == VCALL(a2, 57)(a2)) {
            v2 = ((uint64_t)(sub_145403e20(((struct class_14625ec90 *)(this)))));
            v3 = VCALL(a2, 131)(a2);
            return v2 == v3;
        }
    }
    return 0;
}
