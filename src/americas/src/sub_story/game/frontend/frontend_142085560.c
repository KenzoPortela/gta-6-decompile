#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142085560.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

int32_t sub_142085560(struct s_142085560_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1->f0xc_32 != 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_144da3550(a1->f0x8_64);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 1)) {
            return sub_140e21ce0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        }
        v1 = (v2 & 0xffffffffffffff00) | 1;
    }
    return v1;
}
