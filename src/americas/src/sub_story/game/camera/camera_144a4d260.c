#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a4d260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140394fa0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

int8_t sub_144a4d260(struct s_144a4d260_0 *a1)
{
    uint64_t v1, v2;
    int64_t v3;

    if ((uint8_t)sub_140394fa0(a1) == 0) {
        return 0;
    }
    v1 = sub_144f3aef0(a1->f0x9c_32);
    if (v1 != 0) {
        v2 = sub_1450e52e0(v1 + 16, 45);
        if ((uint32_t)v2 != 0) {
            v3 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v2, 45);
            if (__builtin_expect(!!(!((float)v3 * 0.001f > 6.0f)), 0)) {
                return 1;
            }
        }
    }
    return 0;
}
