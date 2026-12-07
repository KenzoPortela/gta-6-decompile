#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d141e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d14190.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

int32_t class_14674ad80::vf2(uint32_t a2, struct s_14041fc70_0 *a3)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = *(uint64_u *)(this->f0x18_64 + ((uint64_t)a2 << 3));
    v2 = a3->f0x0_32;
    if ((v2 & 0x1e) >= 10) {
        if ((v2 >> 9) & 1) {
            sub_141a1bbd0(a3);
        } else {
            sub_145282af0(a3);
        }
    }
    v3 = (a3->f0x0_32 & 0xffffffe0) | 4;
    a3->f0x0_32 = v3;
    a3->f0x10_64 = v1;
    return v3;
}
