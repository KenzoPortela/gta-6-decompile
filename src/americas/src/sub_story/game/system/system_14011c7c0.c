#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14011c7c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/renderer/renderer_145305050.h"

int8_t sub_14011c7c0(struct s_14011c7c0_0 *a1, void *a2)
{
    struct s_14011c7c0_32 *v1;
    uint8_t v2;
    uint64_t v3, v4, v5;

    v1 = (struct s_14011c7c0_32 *)sub_144dd7510(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xfa_8;
    if (v2 > 14) {
        return 0;
    }
    if (!(((uint32_t)0x718d >> ((uint32_t)v2 & 0x1f)) & 1)) {
        return 0;
    }
    if (v2 > 11) {
        return 0;
    }
    v3 = ((uint64_t (*)(FD_ANYARGS))sub_144eb3780)(v1->f0x9c_32, 141);
    if (v3 != 0) {
        v4 = sub_1450e1d80(v3 + 64, a1);
        if ((uint8_t)sub_145305050(v1, (uint32_t)v4) != 0) {
            return 0;
        }
    }
    v5 = sub_140083460(v1);
    if ((uint8_t)v5 != 0) {
        *(ptr_u *)a2 = v1;
        return 1;
    }
    return 0;
}
