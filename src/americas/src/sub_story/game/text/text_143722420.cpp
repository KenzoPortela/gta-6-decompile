#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143722420.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14006abe0.h"
#include "americas/src/sub_story/game/text/text_1410fe9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142742750.h"
#include "americas/src/sub_story/game/task/ai_142cc4fa0.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"
#include "americas/src/sub_story/game/audio/audio_1437223b0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

int8_t class_1464f4310::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143722420_32 *v1;
    uint32_t v2, v7, v8, v10;
    struct s_143722420_33 *v3;
    void *v4;
    struct s_143722420_34 *v5;
    uint8_t v6;
    uint64_t v9;

    v1 = (struct s_143722420_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_143722420_33 *)sub_144efb210(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)sub_144fe0500(v2);
    if (v4 != NULL) {
        v5 = (struct s_143722420_34 *)sub_1410fe9d0(v4);
        if (v5 != NULL) goto L_b6;
    }
    if (this->f0x15_8 != 1) {
        return 0;
    }
    v6 = this->f0x14_8;
    v5 = (struct s_143722420_34 *)sub_142dfd340(((void *)(v3->f0x120_64)), v3->f0x128_16, v1, v6, v6, 0, 1, 1, 1);
    if (v5 == NULL) {
        return 0;
    }
L_b6:
    v7 = v5->f0x104_32;
    v8 = v1->f0xa0_32;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v7, v7 >> 16) != 0) {
        v9 = sub_144d9d7a0((uint16_t)v8, v8 >> 16);
        if ((uint8_t)v9 != 0) {
            v10 = v8 ^ v7;
            if ((uint16_t)v10 == 0) {
                if (v10 < 0x40000) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
