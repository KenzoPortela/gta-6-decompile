#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1443ee800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/camera/camera_1440f72d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1443ee790.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

int8_t class_14661cb70::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v9;
    struct s_1443ee800_32 *v2;
    uint32_t v3, v10;
    struct s_1443ee800_33 *v4;
    struct s_1443ee800_34 *v5;
    struct s_1443ee800_35 *v6;
    struct s_1443ee800_36 *v7;
    struct s_1443ee800_37 *v8;

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    v2 = (struct s_1443ee800_32 *)sub_144e6ea00(a2, this->f0x14_32);
    if (((v2 == NULL) | (v1 == 0)) != 0) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    if ((uint8_t)sub_144e52850(v3) == 0) {
        return 0;
    }
    v4 = (struct s_1443ee800_33 *)sub_144da6540(v3);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_1443ee800_34 *)v4->f0x10c8_64;
    }
    v6 = (struct s_1443ee800_35 *)sub_144da6540(v3);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_1443ee800_36 *)v6->f0x10b0_64;
    if (((v7 == NULL) | (v5 == NULL)) != 0) {
        return 0;
    }
    v8 = (struct s_1443ee800_37 *)sub_1409cb7e0(v5->f0xfc0_32, v5->f0x1010_8);
    v9 = ((uint64_t)(sub_1452cd380(((struct s_1400016d0_33 *)(v7->f0x4e0_64)))));
    if (((uint64_t)v8 | v9) != 0) {
        return (v1 == v9) | (v1 == (uint64_t)v8);
    }
    v10 = this->f0x18_32;
    if (v10 == 0) {
        v8 = NULL;
    } else {
        v8 = (struct s_1443ee800_37 *)sub_14128a0d0(((struct s_14012ac40_34 *)(v5)), v10);
        if (v8 == NULL || v8->f0x30_8 != 3) {
            v9 = ((uint64_t)(sub_1440f72d0(((struct s_14003d350_38 *)(v7->f0x500_64)), v7->f0xf5c_32, v10)));
            v8 = NULL;
            return (v1 == v9) | (v1 == (uint64_t)v8);
        }
    }
    v9 = 0;
    return (v1 == v9) | (v1 == (uint64_t)v8);
}
