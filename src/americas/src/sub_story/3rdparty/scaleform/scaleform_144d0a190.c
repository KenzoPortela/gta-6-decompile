#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0a190.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d16980.h"

void sub_144d0a190(uint64_t a1, struct s_144d0a190_1 *a2, struct s_144d0a190_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d16980_2 *v1;
    struct s_144d16980_0 *v2;
    uint8_t v3, v4;
    struct s_144d0a190_32 *v5;
    struct s_144d0a190_33 *v6;
    struct s_140ea9f40_0 *v7;
    uint8_t local_30[24];
    uint8_t local_18[16];

    v1 = (struct s_144d16980_2 *)a6;
    v2 = (struct s_144d16980_0 *)a3->f0x10_64;
    *(ptr_u *)&local_30[8] = a2;
    *(uint64_u *)&local_30[16] = a4;
    *(uint64_u *)local_18 = 0;
    *(ptr_u *)&local_18[8] = v1;
    v3 = a2->f0xb8_8;
    if (v3 != 0) {
        v4 = v3;
    } else {
        sub_144d16980(v2, local_18, v1);
        v5 = *(ptr_u *)&local_30[8];
        v4 = v5->f0xb8_8;
    }
    if ((v4 & 1) != 0) {
        sub_1445dbb40(local_18);
        return;
    }
    v6 = *(ptr_u *)local_18;
    v7 = *(ptr_u *)&local_30[16];
    *(ptr_u *)local_30 = v6;
    if (v6 != NULL) {
        v6->f0x8_32 = (v6->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v7, v6);
    sub_1445dbb40(local_30);
    sub_1445dbb40(local_18);
    return;
}
