#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1426caee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/scene/scene_1426b9050.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/network/network_14522f810.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int32_t class_146261d80::vf8()
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_1426caee0_32 *v3;
    struct s_1426caee0_33 *v4;
    struct s_1426caee0_34 *v5;
    struct s_1426caee0_35 *v6;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf8();
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    v3 = (struct s_1426caee0_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v3 == NULL) {
        return v2;
    }
    v4 = (struct s_1426caee0_33 *)sub_1408866d0(this);
    if (v4 == NULL) {
        return v2;
    }
    v5 = (struct s_1426caee0_34 *)sub_144eda820(v4->f0x9c_32);
    v6 = (struct s_1426caee0_35 *)sub_144fa1860(v3->f0x9c_32);
    if ((v5 != NULL && (v5->f0x14_8 & 2) != 0) || (v6 != NULL && (v6->f0xe46_8 & 0x40) != 0)) {
        v2 = 0;
    }
    return v2;
}
