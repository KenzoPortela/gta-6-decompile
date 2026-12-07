#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a30bf0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a868e0.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"
#include "americas/src/sub_story/game/network/network_140dc7cd0.h"
#include "americas/src/sub_story/game/scene/scene_141333930.h"
#include "americas/src/sub_story/game/scene/scene_141333a00.h"
#include "americas/src/sub_story/game/streaming/streaming_14156af90.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_145a30bf0(struct s_145a30bf0_0 *a1, uint32_t a2)
{
    struct s_145a30bf0_32 *v1;
    uint64_t v2, v4;
    void *v3;
    struct class_14663bde0 *v5;
    uint8_t local_a0[144];

    v1 = (struct s_145a30bf0_32 *)a1->f0x50_64;
    sub_145a30cc0(local_a0, *(uint64_u *)(*(uint64_u *)(v1->f0x18_64 + 24) + 40), (void *)v1 + 112, a2);
    v2 = sub_145a30d00(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x50_64 + 24) + 24) + 40), *(uint64_u *)(*(uint64_u *)&local_a0[136] + 8));
    v3 = (void *)(a1->f0x50_64 + 328);
    if (v2 == 0) {
        v4 = sub_140d3d260(v3, 0);
    } else {
        v4 = sub_140d41640(v3, v2);
    }
    sub_140d3d2f0(a1, 6, local_a0, *(uint64_u *)&local_a0[128], *(uint64_u *)&local_a0[136], v4, 0, 0);
    v5 = *(ptr_u *)&g_14abcc310;
    v5->vt->vf12__purecall(v5, *(uint64_u *)&local_a0[32]);
    return;
}

struct s_145a30cc0_0 *sub_145a30cc0(struct s_145a30cc0_0 *a1, struct s_141333a00_1 *a2, struct s_145a30cc0_2 *a3, uint64_t a4)
{
    uint32_t v1;

    sub_14156af90(a1, a2, a3, a4);
    v1 = a3->f0x10_32 - 1;
    a3->f0x10_32 = v1;
    a1->f0x88_64 = *(uint64_u *)(a3->f0x40_64 + ((uint64_t)v1 << 3));
    a1->f0x10_32 = a1->f0x10_32 + 1;
    return a1;
}

uint64_t sub_145a30d00(uint64_t a1, struct s_145a30d00_1 *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_30;

    if (a2 == NULL) {
        v1 = 0;
    } else if ((a2->f0x0_32 & 0x78) == 72) {
        sub_140dc9340(&local_30, a2->f0x10_64);
        v1 = sub_140d3df40(a1, &local_30);
        v2 = local_30;
        if ((v2 & 0x1e) >= 10) {
            if ((v2 >> 9) & 1) {
                sub_141a1bbd0(&local_30);
            } else {
                sub_145282af0(&local_30);
            }
        }
    } else {
        v1 = a2->f0x8_64;
    }
    return v1;
}
