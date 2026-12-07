#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145821d70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_140016fc0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/audio/audio_141aa7850.h"
#include "americas/src/sub_story/game/audio/audio_141aa7860.h"
#include "americas/src/sub_story/game/scene/scene_1422f2890.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

int8_t class_14619b120__vf7(uint64_t a1, struct s_1422f29d0_0 *a2)
{
    struct s_145821d70_33 *v1;
    struct s_141aa7860_0 *v2;
    uint8_t v3;
    uint32_t local_14;

    sub_141aa7850(&local_14);
    v1 = *(ptr_u *)(sub_140016fc0(a2, local_14) + 8);
    sub_144ec8b40();
    v2 = (struct s_141aa7860_0 *)sub_140508c80();
    v3 = (uint8_t)sub_141aa7860(v2, v1->f0x140_32) ^ 1;
    return v3;
}
