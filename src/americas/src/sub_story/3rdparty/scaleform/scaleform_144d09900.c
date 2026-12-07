#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d09900.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d18d30.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

int32_t sub_144d09900(uint64_t a1, struct s_144d09900_1 *a2, struct s_144d09900_2 *a3, struct s_144d09900_3 *a4)
{
    uint64_t rax;
    uint8_t v1;
    uint32_t v2, v4, v5;
    uint64_t v3;

    v1 = a2->f0xb8_8;
    if (v1 != 0) {
        v2 = (rax & 0xffffffffffffff00) | v1;
    } else {
        v3 = sub_144d18d30(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0x10_64 + 40) + 152) + 56));
        v2 = (v3 & 0xffffffffffffff00) | a2->f0xb8_8;
    }
    if (((uint8_t)v2 & 1) != 0) {
        return v2;
    }
    v4 = a4->f0x0_32;
    if ((v4 & 0x1e) >= 10) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(a4);
        } else {
            sub_145282af0(a4);
        }
    }
    v5 = (a4->f0x0_32 & 0xffffffe0) + 1;
    a4->f0x0_32 = v5;
    a4->f0x10_8 = 0;
    return v5;
}
