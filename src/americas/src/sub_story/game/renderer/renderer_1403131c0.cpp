#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1cf0.h"

int8_t class_14661ad10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1403131c0_32 *v1;
    uint64_t v2, v5;
    uint32_t v3, v4, v6;
    uint8_t local_20[14];

    v1 = (struct s_1403131c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (this->f0x14_32 == 0) {
        if (this->f0x18_32 == 0) {
            return sub_144f474e0(v1->f0x9c_32, 1);
        }
        *(uint64_u *)&local_20[6] = 0;
        *(uint64_u *)local_20 = 0;
        if ((uint8_t)sub_1451d1cf0(v1->f0x9c_32, local_20) != 0) {
            v2 = ((uint64_t)(sub_1413d7dc0(((struct s_1413d7dc0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 8))), *(uint32_u *)local_20)));
            v3 = this->f0x18_32;
            v4 = *(uint32_u *)(v2 + ((uint64_t)(v3 >> 5) << 2) + 120);
            return ((v4 >> (v3 & 0x1f)) & 1) ^ this->f0x1c_8;
        }
    } else {
        *(uint64_u *)&local_20[6] = 0;
        *(uint64_u *)local_20 = 0;
        v5 = sub_1451d1cf0(v1->f0x9c_32, local_20);
        v6 = *(uint32_u *)local_20;
        if ((uint8_t)v5 != 0) {
            return v6 == this->f0x14_32;
        }
    }
    return 0;
}
