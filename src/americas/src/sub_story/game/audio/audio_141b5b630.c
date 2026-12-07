#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b5b630.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141034790.h"
#include "americas/src/sub_story/game/network/network_1416323b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b5b6d0.h"

void sub_141b5b630(struct s_141b5b630_0 *a1, void *a2, struct s_141b5b630_2 *a3)
{
    struct s_141b5b630_32 *v1;
    uint32_t v2, v3;
    struct s_141b5b630_34 *v4, *v5;
    uint8_t v6;
    struct s_141b5b630_33 *v7;
    uint8_t local_29;

    v1 = (struct s_141b5b630_32 *)a3->f0x38_64;
    v2 = v1->f0x18_32;
    v3 = *(uint32_u *)(v1->f0x58_64 + 48);
    v4 = (struct s_141b5b630_34 *)sub_141632cc0(a1->f0x50_64, a1->f0x58_64, a3);
    v5 = (struct s_141b5b630_34 *)(a1->f0x58_64 + 64);
    v4->f0x0_64 = v5->f0x0_64;
    v4->f0x8_64 = (uint64_t)v5;
    *(ptr_u *)(v5->f0x0_64 + 8) = v4;
    v5->f0x0_64 = (uint64_t)v4;
    v6 = 1;
    if ((v1->f0x10_8 & 1) != 0) {
        v7 = (struct s_141b5b630_33 *)v1->f0x58_64;
        if ((v3 == v2) ^ (v7->f0x30_32 == v1->f0x18_32)) {
            sub_141b5b6d0(&local_29, v7, a1->f0x50_64 + 328);
            v6 = local_29;
        }
    }
    *(uint8_t *)a2 = v6;
    return;
}
