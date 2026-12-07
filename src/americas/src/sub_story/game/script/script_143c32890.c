#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c32890.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_1405e5f00.h"
#include "americas/src/sub_story/game/audio/audio_14066f0d0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/animation/animation_141063c80.h"
#include "americas/src/sub_story/game/system/system_143b0fcf0.h"
#include "americas/src/sub_story/game/renderer/renderer_143d673d0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452feab0.h"

void sub_143c32890(struct s_143c32890_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_143c32890_32 *v3;
    uint8_t v4;
    uint32_t v5, v7, v9, v12, v13;
    void *v6, *v11;
    struct s_141063c80_0 *v8;
    struct s_143c32890_33 *v10;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c32890_32 *)sub_1407ba630(local_28);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x30_8;
    if (v4 == 4) {
        v5 = v3->f0x9c_32;
        v6 = (void *)sub_1452feab0(v5);
        if (v6 == NULL) {
            v7 = v5;
        } else {
            sub_143b0fcf0(v6);
            v7 = v3->f0x9c_32;
        }
        v8 = (struct s_141063c80_0 *)sub_1405e5f00(v7);
        if (v8 != NULL) {
            sub_141063c80(v8, 1, a2); return;
        }
    } else {
        if (v4 != 2) {
            return;
        }
        v9 = v3->f0x9c_32;
        v10 = (struct s_143c32890_33 *)sub_14066f0d0(v9);
        v11 = (void *)sub_144fe39f0(v9);
        if (v11 != NULL) {
            sub_143d673d0(v11, 1);
        }
        v12 = v10->f0x1c0_32;
        if (a2 == 0) {
            v13 = v12 | 1;
        } else {
            v13 = v12 | 2;
        }
        v10->f0x1c0_32 = v13;
    }
    return;
}
