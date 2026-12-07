#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411dbb40.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/audio/audio_1411db8b0.h"
#include "americas/src/sub_story/game/audio/audio_1411dbcb0.h"

struct s_1411dbb40_0 *sub_1411dbb40(struct s_1411dbb40_0 *a1, struct s_1411dbb40_1 *a2, struct s_1411dbb40_2 *a3)
{
    void *v1, *v8;
    uint64_t v2, v5, v6, v7, v11;
    int64_t v3, v4;
    struct s_1411dbb40_35 *v9;
    struct s_1411dbb40_33 *v10;
    uint32_t v12, v14;
    struct s_1411dbb40_34 *v13;
    uint64_t local_50;
    uint64_t local_48;

    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v1 = (void *)a3->f0x0_64;
    v2 = a3->f0x8_64;
    v3 = sub_1411dbcb0(v1, v2, 58);
    if (v3 > -1) {
        v4 = v3;
    } else {
        v4 = sub_1411dbcb0(v1, v2, 46);
    }
    v5 = v4 + 1;
    v6 = v2 < v5 ? v2 : v5;
    v7 = v2 - v6;
    v8 = v1 + v6;
    if (v4 < 1) {
        v9 = (struct s_1411dbb40_35 *)a2->f0x1d8_64;
        if (v9 != NULL) {
            v9->f0x8_32 = (v9->f0x8_32 + 1) & 0x8fffffff;
            sub_140a86af0((void *)a1 + 8);
            a1->f0x8_64 = (uint64_t)v9;
        }
    } else {
        v10 = (struct s_1411dbb40_33 *)sub_140ea9560(*(uint64_u *)(a2->f0x10_64 + 536), v1, v4 + (~v3 >> 63));
        local_50 = (uint64_t)v10;
        v10->f0x18_32 = v10->f0x18_32 + 1;
        sub_140d3d8d0(a2, &local_48, 0, &local_50);
        v11 = local_48;
        if (a1->f0x8_64 != v11) {
            sub_140a86af0((void *)a1 + 8);
            a1->f0x8_64 = v11;
        }
        v12 = v10->f0x18_32;
        v10->f0x18_32 = v12 - 1;
        if (v12 == 1) {
            sub_140d0a190(v10, __noarg);
        }
    }
    v13 = (struct s_1411dbb40_34 *)sub_140ea9560(*(uint64_u *)(a2->f0x10_64 + 536), v8, v7);
    v13->f0x18_32 = v13->f0x18_32 + 1;
    sub_140a86ad0((void *)a1 + 16, v13);
    v14 = v13->f0x18_32;
    v13->f0x18_32 = v14 - 1;
    if (v14 == 1) {
        sub_140d0a190(v13, v13);
    }
    sub_140a86bb0(a1, 0);
    return a1;
}
