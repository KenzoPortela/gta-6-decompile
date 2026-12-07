#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d09580.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d18f50.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

uint64_t sub_144d09580(uint64_t a1, struct s_144d09580_1 *a2, struct s_144d09580_2 *a3, struct s_144d09580_3 *a4)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = sub_144d18f50(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 40) + 152) + 56));
    if (a2->f0xb8_8 != 0) {
        return v1;
    }
    v2 = a4->f0x0_32;
    if ((v2 & 0x1e) > 9) {
        if ((v2 >> 9) & 1) {
            sub_141a1bbd0(a4);
        } else {
            sub_145282af0(a4);
        }
    }
    v3 = (a4->f0x0_32 & 0xffffffe0) | 4;
    a4->f0x0_32 = v3;
    a4->f0x10_64 = 0xfff8000000000000;
    return v3;
}
