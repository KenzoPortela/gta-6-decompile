#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144edc220.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140073c30.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/task/ai_143aea900.h"
#include "americas/src/sub_story/game/system/system_143b13150.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/audio/audio_144eea0c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"

int32_t class_14633e180__vf73_off1(struct class_1462e6510 *self)
{
    uint64_t rsi;
    uint32_t v1, v3;
    struct s_144edc220_32 *v2;
    struct s_140073c30_0 *v4;
    struct s_144edc220_33 *v5;
    struct s_140073c90_0 *v6;

    if (self->f0xc0_16 == 10) {
        return 0;
    }
    v1 = self->f0x9c_32;
    v2 = (struct s_144edc220_32 *)sub_1450449c0(v1);
    if (v2 != NULL && (v2->f0x10_8 & 1) != 0) {
        return 0;
    }
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((self->f0x101_8 & 0x10) != 0) {
        return v3;
    }
    v4 = (struct s_140073c30_0 *)sub_144dd11e0(v1);
    if (v4 != NULL) {
        if ((uint8_t)sub_140073c30(v4) != 0) {
            return v3;
        }
    }
    v5 = (struct s_144edc220_33 *)sub_144eea0c0(v1);
    if (v5 != NULL) {
        if ((uint8_t)sub_143af3310(v5->f0x8_64, v5->f0xc70_8) != 0) {
            return v3;
        }
    }
    v6 = (struct s_140073c90_0 *)sub_144fa4a90(v1);
    if (v6 != NULL) {
        if ((uint8_t)sub_140073c90(v6) == 0) {
            return v3;
        }
    }
    return 0;
}
