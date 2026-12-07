#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411a44d0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/audio/audio_1411a4610.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

uint64_t sub_1411a44d0(uint64_t a1, struct s_1411a44d0_1 *a2, struct s_1411a44d0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1411a44d0_32 *v1;
    uint8_t v2, v3;
    struct s_1411a44d0_35 *v4;
    uint32_t v5, v6, v7;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;

    v1 = (struct s_1411a44d0_32 *)a3->f0x10_64;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    local_20 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = v2;
    } else {
        sub_1411a4570(v1->f0x40_64, v1->f0x88_64, &local_20, *(uint64_u *)(a6 + 16));
        v1 = (struct s_1411a44d0_32 *)local_30;
        v3 = *(uint8_t *)((void *)v1 + 184);
    }
    if ((v3 & 1) != 0) {
        return (uint64_t)v1;
    }
    v4 = (struct s_1411a44d0_35 *)local_28;
    v5 = local_20;
    v6 = v4->f0x0_32;
    if ((v6 & 0x1e) >= 10) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(v4);
        } else {
            sub_145282af0(v4);
        }
    }
    v7 = (v4->f0x0_32 & 0xffffffe0) | 2;
    v4->f0x0_32 = v7;
    v4->f0x10_32 = v5;
    return v7;
}

void sub_1411a4570(struct s_1411a4570_0 *a1, struct s_1411a4570_1 *a2, void *a3, struct s_1411a4570_3 *a4)
{
    uint64_t v1;
    int64_t v2;
    struct s_1411a4570_33 *v3;
    uint32_t v4;
    uint8_t local_20[16];

    if (a4 == NULL) {
        sub_1417f52e0(local_20, 2007, *(uint64_u *)(a1->f0x10_64 + 536));
        sub_1445df7b0(a1, local_20);
        v1 = (uint64_t)local_20;
    } else {
        v2 = sub_1411a4610(a2->f0xd8_64, a2->f0xe0_64, a4->f0x88_64);
        if (v2 >= 0) {
            *(uint32_u *)a3 = v2;
            return;
        }
        sub_1417f52e0(local_20, 2025, *(uint64_u *)(a1->f0x10_64 + 536));
        sub_1445daf30(a1, local_20);
        v1 = (uint64_t)local_20;
    }
    v3 = *(ptr_u *)(v1 + 8);
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 != 1) {
        return;
    }
    sub_140d0a190(v3, __noarg);
    return;
}
