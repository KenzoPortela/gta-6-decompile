#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d12d20.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/network/network_141496af0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0abc0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

uint64_t sub_144d12d20(struct s_144d12d20_0 *a1, uint32_t a2, void *a3)
{
    struct s_144d12d20_34 *v1;
    uint32_t v2, v3, v10, v11;
    uint8_t v4;
    uint64_t v5, v7;
    struct s_144d12d20_35 *v6;
    struct s_144d12d20_36 *v8;
    void *v9;
    uint8_t local_51;
    uint64_t local_50;
    uint8_t local_48[20];

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x8_64 + 16) + 536);
    local_50 = (uint64_t)v1 + 72;
    v1->f0x60_32 = v1->f0x60_32 + 1;
    v2 = *(uint32_u *)a3;
    *(uint32_u *)local_48 = 2;
    *(uint64_u *)&local_48[8] = 0;
    *(uint32_u *)&local_48[16] = v2;
    sub_141126550(local_48, &local_51, &local_50);
    v3 = *(uint32_u *)local_48;
    v4 = local_51;
    if ((v3 & 0x1e) < 10) {
        v5 = v3;
    } else if ((v3 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(local_48,   &v5);
    } else {
        v5 = sub_145282af0(local_48);
    }
    v6 = (struct s_144d12d20_35 *)local_50;
    if (v4 == 0) {
        v7 = __clobbered_rdx;
    } else {
        v8 = (struct s_144d12d20_36 *)a1->f0x10_64;
        v6->f0x18_32 = v6->f0x18_32 + 1;
        sub_144d0d480(v8, v8->f0x18_64, v8->f0x8_64 + 1);
        v5 = v8->f0x0_64;
        v9 = (void *)(v5 + (v8->f0x8_64 << 4));
        *(ptr_u *)(v9 - 16) = v6;
        v10 = v6->f0x18_32;
        *(uint32_u *)(v9 - 8) = a2;
        v6->f0x18_32 = v10;
        if (v10 != 0) {
            v7 = v10;
        } else {
            v5 = sub_140d0a190(v6, v10);
            v7 = __clobbered_rdx;
        }
    }
    v11 = v6->f0x18_32;
    v6->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        v5 = sub_140d0a190(v6, v7);
    }
    return v5;
}
