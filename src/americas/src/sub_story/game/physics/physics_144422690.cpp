#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144422690.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c807d0.h"
#include "americas/src/sub_story/game/physics/physics_144422600.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"

int8_t class_146605db0::vf4()
{
    uint32_t v1, v2, v3, v4, v5;
    uint8_t v6;

    v1 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_149dc5c28 + 176) + ((uint64_t)this->f0x10_32 << 2));
    v2 = (uint32_t)sub_145351dc0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970);
    v3 = v2 - v1;
    if (v2 > v1) {
        v4 = v3 / 0x15180;
        if (this->f0x14_32 <= v4) {
            v5 = this->f0x18_32;
            v6 = 1;
            if (v5 == 0 || v4 <= v5) {
                return v6;
            }
        }
    }
    return 0;
}
