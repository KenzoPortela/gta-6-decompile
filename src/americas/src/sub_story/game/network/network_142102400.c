#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142102400.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d437b0.h"

void sub_142102400(struct s_142102400_0 *a1, struct class_14663ead0 *a2)
{
    struct class_14663e1a0 *v1;
    struct s_142102400_32 *v2;
    struct s_142102400_33 *v3;
    struct s_142102400_35 *v4;
    uint32_t v5, v7;
    struct s_142102400_36 *v6;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[16];

    v1 = (struct class_14663e1a0 *)a1->f0xd0_64;
    v2 = (struct s_142102400_32 *)v1->f0xd0_64;
    v1->vt->vf4__purecall(v1, &local_50);
    v3 = (struct s_142102400_33 *)local_50;
    local_48 = (uint64_t)a1;
    local_40 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    local_38 = (uint64_t)v2;
    v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = &local_48;
    sub_140d437b0((void *)a2 + 48, a2->f0x38_64, local_30, ((*(uint32_u *)(v2->f0x38_64 + 28) << 2) & 0x3fffffc) ^ (((int32_t)(v2->f0x28_32 << 28) >> 28) ^ (v3->f0x1c_32 & 0xffffff)));
    sub_140d3e8f0(&local_38);
    v4 = (struct s_142102400_35 *)local_40;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_140d0a190(v4, __noarg);
    }
    v6 = (struct s_142102400_36 *)local_50;
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_140d0a190(v6, __noarg);
    }
    return;
}
