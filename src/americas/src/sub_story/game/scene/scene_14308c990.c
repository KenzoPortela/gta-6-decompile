#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14308c990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

int32_t sub_14308c990(uint32_t a1)
{
    return sub_14308c9a0(a1, 1);
}

int32_t sub_14308c9a0(uint32_t a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144f3aef0(a1);
    if (v1 != 0) {
        v2 = a2 - 1;
        if (v2 <= 2) {
            return sub_1450e52e0(v1 + 16, *(uint32_u *)(g_1463c1210 + ((uint64_t)v2 << 2)));
        }
    }
    return 0;
}

int32_t sub_14308c9e0(struct s_14308c9e0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v2;

    v1 = (uint32_t)sub_14308c990(a1->f0x9c_32);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = (rbx & 0xffffffffffffff00) | 2;
        if (v1 != (uint32_t)sub_14308c9a0(a1->f0x9c_32, 2)) {
            v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(((v1 == (uint32_t)sub_14308c9a0(a1->f0x9c_32, 3)) << 1) + 1);
        }
    }
    return v2;
}
