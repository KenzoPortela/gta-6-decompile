#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419242b0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"

void sub_1419242b0(uint64_t a1, struct s_1419242b0_1 *a2, struct s_1419242b0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1419242b0_33 *v1;

    v1 = (struct s_1419242b0_33 *)a6;
    if (__builtin_expect(!!(a2->f0xb8_8 != 0), 0)) {
        return;
    }
    sub_1419242e0(*(uint64_u *)(a3->f0x10_64 + 40), v1->f0x10_64, v1->f0x30_32); return;
}

uint64_t sub_1419242e0(struct s_1419242e0_0 *a1, struct s_1419242e0_1 *a2, uint32_t a3)
{
    struct s_1419242e0_34 *v1;
    struct s_1419242e0_33 *v2;
    struct s_1419242e0_36 *v3;
    uint32_t v4;
    uint8_t local_20[16];

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = (struct s_1419242e0_34 *)a1->f0x98_64;
        sub_1417f52e0(local_20, 1507, *(uint64_u *)(v1->f0x10_64 + 536));
        v2 = (struct s_1419242e0_33 *)sub_1445daf30(v1, local_20);
        v3 = *(ptr_u *)&local_20[8];
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            v2 = (struct s_1419242e0_33 *)sub_140d0a190(v3, __noarg);
        }
    } else {
        v2 = *(ptr_u *)(a2->f0x88_64 + 224);
        v2->f0x148_32 = a3;
    }
    return (uint64_t)v2;
}
