#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407ffa40.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_1402251e0.h"
#include "americas/src/sub_story/game/peds/peds_14031ed60.h"
#include "americas/src/sub_story/game/task/ai_14062eb50.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/audio/audio_1451d8c80.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

int32_t sub_1407ffa40(struct s_1407ffa40_0 *a1)
{
    struct s_14073c5a0_0 *v1;

    v1 = (struct s_14073c5a0_0 *)sub_1454a7930();
    sub_1407ffa70(v1, a1->f0x8_64);
    return sub_144e6a4b0(a1->f0x8_64, 0xffffffff);
}

uint64_t sub_1407ffa70(struct s_14073c5a0_0 *a1, struct s_14073c5a0_2 *a2)
{
    uint64_t v1;
    struct s_1407ffa70_32 *v2;
    uint8_t v3;

    v1 = sub_1451d8c80();
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        v2 = (struct s_1407ffa70_32 *)sub_145073c10();
        v3 = v2->f0xc26_8;
        if (__builtin_expect(!!(v3 == 0), 1)) {
            return sub_14073c5a0(a1, 4, a2);
        }
        v1 = ((uint64_t)v2 & 0xffffffffffffff00) | v3;
    }
    return v1;
}
