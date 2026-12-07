#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407a9d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400f68b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/camera/camera_145158930.h"

int32_t sub_1407a9d80(void *a1, struct s_1407a9da0_1 *a2)
{
    sub_1407a9da0(*(uint64_u *)a1, a2);
    return 0;
}

void sub_1407a9da0(struct s_1407a9da0_0 *a1, struct s_1407a9da0_1 *a2)
{
    uint32_t v1, v3, v7, v8;
    struct s_1407a9da0_32 *v2;
    uint64_t v4, v5;
    struct s_1407a9da0_33 *v6;

    if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 26))(a2)   == 3) {
        return;
    }
    v1 = a2->f0x28_32;
    v2 = (struct s_1407a9da0_32 *)sub_144dd0bd0(v1);
    v3 = a1->f0x18_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v5 = (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0;
        }
    }
    if ((uint8_t)sub_14505e700(v1, v5) == 0) {
        sub_145158cf0(v2->f0x9c_32, a1);
        a1->f0x136_8 = 1;
        a1->f0x5c5_8 = a1->f0x5c5_8 | 1;
    }
    return;
}
