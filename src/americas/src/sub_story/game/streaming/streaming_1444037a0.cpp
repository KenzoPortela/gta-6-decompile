#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1444037a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/audio/audio_144403730.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int32_t class_146614570::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444037a0_32 *v1;
    struct s_144fa4cb0_1 *v2;
    struct s_1444037a0_33 *v3;
    uint32_t v4;
    struct s_1444037a0_34 *v5;
    struct s_1444037a0_35 *v6;
    struct s_1444037a0_36 *v7;

    v1 = (struct s_1444037a0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144fa4cb0_1 *)sub_144e6ea20(a2, this->f0x14_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1444037a0_33 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), v2, 0);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0xe0_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = (struct s_1444037a0_34 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_1444037a0_35 *)sub_140a09cc0(((void *)(v5->f0x138_64)), v5->f0x140_16);
    if (v6 != NULL) {
        v7 = (struct s_1444037a0_36 *)sub_1450da490(v6->f0x9c_32);
        if (v7 != NULL) {
            return (uint32_t)(v4 == v7->f0x1240_32);
        }
    }
    return 0;
}
