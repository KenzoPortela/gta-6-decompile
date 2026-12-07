#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440f3260.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/audio/audio_14134fd20.h"
#include "americas/src/sub_story/game/audio/audio_14259c2b0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/scene/scene_14537e550.h"

int8_t sub_1440f3260(struct s_1440f3260_0 *a1, struct s_1440f3260_1 *a2)
{
    struct s_1440f3260_32 *v1;
    void *v2, *v8;
    uint64_t v3, v5, v10;
    struct s_1440f3260_33 *v4, *v9;
    struct s_1440f3260_34 *v6, *v7;

    if ((uint8_t)sub_14537e550(a2->f0x14_32, 1) != 0) {
        return 0;
    }
    v1 = (struct s_1440f3260_32 *)sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 140);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)a1->f0x18_64;
    if (*(uint8_t *)v2 == 0) {
        *(uint8_t *)v2 = 1;
        v3 = sub_140452510(*(uint64_u *)a1->f0x0_64);
        *(uint8_t *)a1->f0x20_64 = v3;
    }
    if (v1->f0x68_8 == 1) {
        v4 = (struct s_1440f3260_33 *)a1->f0x10_64;
        v5 = *(uint8_t *)a1->f0x20_64 == 0 ? (uint64_t)v1 + 108 : (uint64_t)v1 + 120;
        v4->f0x8_32 = *(uint32_u *)(v5 + 8);
        v4->f0x0_64 = *(uint64_u *)v5;
        v6 = (struct s_1440f3260_34 *)a1->f0x8_64;
        v6->f0x28_32 = v1->f0x50_32;
        *(v256_u *)((void *)v6 + 8) = *(v256_u *)((void *)v1 + 48);
        v7 = (struct s_1440f3260_34 *)a1->f0x8_64;
        v8 = (void *)v1->f0x60_64;
        sub_14259c2b0((void *)v7 + 48, v7->f0x38_64, v8, v8 + ((uint64_t)v1->f0x5c_32 << 2));
        return 1;
    }
    v9 = (struct s_1440f3260_33 *)a1->f0x10_64;
    v10 = *(uint8_t *)a1->f0x20_64 != 0 ? (uint64_t)v1 + 120 : (uint64_t)v1 + 108;
    v9->f0x0_32 = v9->f0x0_32 | *(uint32_u *)v10;
    v9->f0x4_32 = v9->f0x4_32 | *(uint32_u *)(v10 + 4);
    v9->f0x8_32 = v9->f0x8_32 | *(uint32_u *)(v10 + 8);
    sub_14134fe40(a1->f0x8_64, (void *)v1 + 40);
    return 0;
}
