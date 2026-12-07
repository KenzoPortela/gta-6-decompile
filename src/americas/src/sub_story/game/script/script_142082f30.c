#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142082f30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

int32_t sub_142082f30(uint32_t a1)
{
    struct s_142082f30_32 *v1;
    struct s_142082f30_33 *v2;
    uint32_t v3, v5, v7, v9;
    struct s_142082f30_34 *v4;
    struct s_142082f30_35 *v6;
    struct s_142082f30_36 *v8;

    v1 = (struct s_142082f30_32 *)sub_144f1f810(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142082f30_33 *)sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 30);
    if (v2 != NULL) {
        v3 = v2->f0x28_32;
        if (v3 != 0) {
            return v3;
        }
    }
    v4 = (struct s_142082f30_34 *)sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 146);
    if (v4 != NULL) {
        v5 = v4->f0x8_32;
        if (v5 != 0) {
            return v5;
        }
    }
    v6 = (struct s_142082f30_35 *)sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 149);
    if (v6 != NULL) {
        v7 = v6->f0xb4_32;
        if (v7 != 0) {
            return v7;
        }
    }
    v8 = (struct s_142082f30_36 *)sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 103);
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v9 = v8->f0x8_32;
    }
    return v9;
}
