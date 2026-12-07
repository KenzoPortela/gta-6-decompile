#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420e2a40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"

int8_t class_146616530::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v3;
    void *v2;
    uint32_t v4;

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (v1 != 0) {
        v2 = (void *)sub_144edb7b0(*(uint32_u *)(v1 + 156));
        if (v2 != NULL) {
            v3 = ((uint64_t)(sub_145451d80(v2)));
            if (v3 != 0) {
                v4 = this->f0x14_32;
                return this->f0x18_8 == (uint8_t)((*(uint32_u *)(v3 + ((uint64_t)(v4 >> 5) << 2) + 48) >> (v4 & 0x1f)) & 1);
            }
        }
    }
    return this->f0x18_8 == 0;
}
