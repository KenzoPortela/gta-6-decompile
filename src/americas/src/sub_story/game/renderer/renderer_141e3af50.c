#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141e3af50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"

int32_t sub_141e3af50(struct s_141e3af50_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v6, v8;
    struct s_141e3af50_32 *v2;
    struct s_141e3af50_33 *v3;
    uint64_t v4, v7, v9;
    struct s_141e3af50_34 *v5;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144ed25d0(v1) != 0) {
        if ((uint8_t)sub_144e72530(v1) != 0) {
            v2 = (struct s_141e3af50_32 *)sub_144fc0920(v1);
            if (v2 != NULL) {
                v3 = (struct s_141e3af50_33 *)sub_140113b30(v2->f0x14_32, v2->f0x18_64);
                if (v3 != NULL) {
                    if ((uint8_t)sub_144da28f0(v3->f0x9c_32) != 0) {
                        return (rdi & 0xffffffffffffff00) | 1;
                    }
                }
            }
        }
        v4 = sub_144eb3780(v1);
        if (v4 == 0) {
            return 0;
        }
        v5 = (struct s_141e3af50_34 *)sub_144eb37f0(v4 + 64);
        if (v5 != NULL) {
            v6 = v5->f0x9c_32;
            if ((uint8_t)sub_144da28f0(v6) != 0) {
                if ((uint8_t)sub_144e2e0f0(v6, 0) != 0) {
                    return 0;
                }
                v7 = sub_144e2df50(v5->f0x9c_32);
                return ((uint64_t)(uint32_t)v7 & 0xffffffffffffff00) | ((uint8_t)v7 ^ 1);
            }
        }
    } else {
        if ((uint8_t)sub_144da28f0(v1) == 0) {
            return 0;
        }
        if ((uint8_t)sub_144e2e0f0(v1, 0) != 0) {
            return 0;
        }
        v8 = a1->f0x9c_32;
        if ((uint8_t)sub_140a39500(v8) == 0) {
            v9 = sub_144e6ea40(v8);
            if (v9 != 0) {
                if ((uint8_t)sub_140066b50(sub_144e6e9f0(v9), 0x1302c6e84) != 0) {
                    return 0;
                }
            }
            return 1;
        }
    }
    return 0;
}
