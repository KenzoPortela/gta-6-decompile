#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1455371e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400792d0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/audio/audio_140981bd0.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/animation/animation_1418dbd30.h"
#include "americas/src/sub_story/game/animation/animation_1418dc140.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_1455371e0(struct s_1455371e0_0 *a1)
{
    void *v1, *v6;
    struct s_1418dbd30_0 *v2;
    struct s_1455371e0_32 *v3;
    uint16_t v4;
    uint64_t v5;

    if (sub_144e8f430(a1->f0x20_64 + 16, *(uint32_u *)&g_14999e85c) == 0) {
        return;
    }
    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct s_1418dbd30_0 *)sub_144e8f430(v1, *(uint32_u *)&g_14999af8c);
    if (v2 != NULL) {
        sub_1418dbd30(v2);
    }
    v3 = (struct s_1455371e0_32 *)sub_144e8f430(v1, *(uint32_u *)&g_14999e814);
    if (v3 != NULL) {
        v4 = v3->f0x10_16;
        if (v4 == v3->f0x12_16) {
            sub_1418dc140((void *)v3 + 8, (uint64_t)v4 + 16, v4);
            v5 = v3->f0x10_16;
        } else {
            v5 = v4;
        }
        v6 = (void *)v3->f0x8_64;
        v3->f0x10_16 = v5 + 1;
        *(uint32_u *)(v6 + ((uint64_t)(uint16_t)v5 << 2)) = 0;
    }
    return;
}
