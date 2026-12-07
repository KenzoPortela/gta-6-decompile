#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0a9b0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0abc0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d139c0.h"

void sub_144d0a9b0(uint64_t a1, struct s_144d0a9b0_1 *a2, struct s_144d0a9b0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d139c0_2 *v1;
    struct s_144d139c0_0 *v2;
    void *v3;
    uint8_t v4, v5;
    struct s_144d0a9b0_32 *v6;
    struct s_144d0a9b0_33 *v7;
    struct s_140ea9f40_0 *v8;
    uint8_t local_38[24];
    uint8_t local_20[24];

    v1 = (struct s_144d139c0_2 *)a6;
    v2 = (struct s_144d139c0_0 *)a3->f0x10_64;
    *(ptr_u *)&local_38[8] = a2;
    *(uint64_u *)&local_38[16] = a4;
    *(uint64_u *)local_20 = 0;
    v3 = (void *)v1 + 32;
    *(ptr_u *)&local_20[8] = v1;
    *(ptr_u *)&local_20[16] = v3;
    v4 = a2->f0xb8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_144d139c0(v2, local_20, v1, v3);
        v6 = *(ptr_u *)&local_38[8];
        v5 = v6->f0xb8_8;
    }
    if ((v5 & 1) != 0) {
        sub_1445dbb40(local_20);
        return;
    }
    v7 = *(ptr_u *)local_20;
    v8 = *(ptr_u *)&local_38[16];
    *(ptr_u *)local_38 = v7;
    if (v7 != NULL) {
        v7->f0x8_32 = (v7->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v8, v7);
    sub_1445dbb40(local_38);
    sub_1445dbb40(local_20);
    return;
}
