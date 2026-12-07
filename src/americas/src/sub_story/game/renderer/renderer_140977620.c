#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140977620.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_1402251e0.h"
#include "americas/src/sub_story/game/peds/peds_14031ed60.h"
#include "americas/src/sub_story/game/task/ai_14062eb50.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/frontend/frontend_145431420.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"

int32_t sub_140977620(struct s_140977620_0 *a1)
{
    struct s_14073c5a0_0 *v1;

    v1 = (struct s_14073c5a0_0 *)sub_1454a7930();
    sub_140977650(v1, a1->f0x8_64);
    return sub_144e6a4b0(a1->f0x8_64, 0xffffffff);
}

uint64_t sub_140977650(struct s_14073c5a0_0 *a1, struct s_14073c5a0_2 *a2)
{
    struct s_140977650_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_140977650_32 *)sub_145073c10();
    v2 = v1->f0xc26_8;
    v3 = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    if (v2 != 0) {
        return v3;
    }
    sub_145431420(a1);
    return sub_14073c5a0(a1, 6, a2);
}
