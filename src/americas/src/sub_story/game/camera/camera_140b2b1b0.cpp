#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b2b1b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da3300.h"
#include "americas/src/sub_story/game/task/ai_145245810.h"

uint64_t class_146281cb0::vf165(struct s_140001440_32 *a2, uint64_t a3)
{
    uint64_t v1;

    if (sub_140da3560(((struct class_1467149b0 *)(this))) != a3) {
        v1 = (uint64_t)((uint32_t)(((uint64_t)(sub_145245810(((struct class_14626b050 *)(this))))) != a3) << 24) + 1;
    } else if (as_f32((uint32_t)this->vf122(a2)) >= 100.0f) {
        v1 = 0x21000001;
    } else {
        v1 = 0x1000001;
    }
    return v1;
}
