#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4e540.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bf7b0.h"
#include "americas/src/sub_story/game/network/network_140d04670.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/renderer/renderer_144d87ef0.h"

void sub_141a4e540(struct s_141a4e550_0 *a1, uint64_t a2, uint64_t a3)
{
    sub_141a4e550(a1, a2, a3); return;
}

void sub_141a4e550(struct s_141a4e550_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_141a4e550_32 *v1;
    struct s_141a4e550_34 *v2, *v6;
    uint32_t v3, v5;
    struct s_141a4e550_35 *v4;
    uint64_t local_40;
    uint64_t local_38;

    v1 = (struct s_141a4e550_32 *)a1->f0x40_64;
    v2 = *(ptr_u *)(v1->f0x300_64 + 736);
    local_38 = (uint64_t)v2;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 + 1;
    if ((uint8_t)sub_1402bf7b0(a1->f0x48_64, v2, 0) != 0) {
        sub_144d87ef0(v1, &local_40, &local_38);
        v4 = (struct s_141a4e550_35 *)local_40;
        if (v4->f0x50_64 != (uint64_t)a1) {
            a1->f0x8_32 = (a1->f0x8_32 + 1) & 0x8fffffff;
            sub_140d05770((void *)v4 + 80);
            v4->f0x50_64 = (uint64_t)a1;
        }
        a1->f0x80_32 = a2;
        a1->f0x84_32 = a3;
        v4->f0x60_64 = a2;
        v4->f0x68_64 = a3;
        sub_140d05cf0(a1, v4, 0);
        sub_1445dbb40(&local_40);
        v5 = v2->f0x18_32 - 1;
        v6 = (struct s_141a4e550_34 *)__clobbered_rdx;
    } else {
        v5 = v3;
        v6 = v2;
    }
    v2->f0x18_32 = v5;
    if (v5 == 0) {
        sub_140d0a190(v2, v6); return;
    }
    return;
}
