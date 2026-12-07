#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cc82d0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/peds/peds_140b7d9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14174ab10.h"
#include "americas/src/sub_story/game/network/network_145884530.h"

int8_t class_14621ad00::vf2(struct s_145cc82d0_1 *a2)
{
    uint64_t v1, v3;
    struct s_140b7d9d0_0 *v2;

    if (__builtin_expect(!!(a2->f0x10_32 != this->f0x10_32), 1)) {
        return 0;
    }
    v1 = ((uint64_t)(sub_145884530(a2->f0xbc_32)));
    if (v1 == ((uint64_t)(sub_145884530(this->f0xbc_32)))) {
        v2 = (struct s_140b7d9d0_0 *)VCALL(a2, 113)(a2);
        v3 = sub_140b7d9d0(v2, ((struct s_14003be70_32 *)(this->vt->vf113(this))));
        if ((uint8_t)v3 != 0) {
            if (__builtin_expect(!!(this->f0xd8_f32 > a2->f0xd8_f32), 0)) {
                return 1;
            }
        }
    }
    return 0;
}
