#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141fd0ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140126df0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"

int8_t class_146342a00::sub_141fd0ab0()
{
    uint64_t v1, v9;
    uint32_t v2, v5, v6;
    struct s_141fd0ab0_33 *v3;
    struct s_141fd0ab0_34 *v4;
    struct s_144eea800_0 *v7;
    void *v8;

    v1 = this->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    if ((uint8_t)sub_144da28f0(v2) == 0) {
        return 0;
    }
    v3 = (struct s_141fd0ab0_33 *)sub_144da6540(v2);
    if (v3 != NULL) {
        v4 = (struct s_141fd0ab0_34 *)v3->f0x1080_64;
        if (v4 != NULL && (v4->f0x101_8 & 0x20) != 0) {
            return 0;
        }
    }
    v5 = this->f0x2d8_32;
    if (v5 != 0) {
        if (*(uint32_u *)&g_14abbef40 - v5 < 200) {
            return 0;
        }
        this->f0x2d8_32 = 0;
        v6 = *(uint32_u *)v1;
    } else {
        v6 = v2;
    }
    if (sub_144e58980(v6) != 0) {
        return 0;
    }
    v7 = (struct s_144eea800_0 *)sub_144d9f7c0(v6);
    if (v7 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144eea720(v7, 1, 0) == 0) {
        return 0;
    }
    v8 = (void *)this->f0x2e0_64;
    if (v8 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x6b5eea68)   != 0) {
            v9 = this->vt->vf148__purecall(this);
            if ((uint8_t)v9 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
