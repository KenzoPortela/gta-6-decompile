#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14451b700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

void sub_14451b700(uint8_t a1, uint8_t a2)
{
    struct s_14451b700_32 *v1;
    uint32_t v2, v4;
    struct s_14451b700_33 *v3;
    struct s_14451b700_34 *v5;
    struct s_14352e6e0_0 *v6;

    v1 = (struct s_14451b700_32 *)sub_1404b0330(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14451b700_33 *)sub_144ef6280(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v3->f0x11_8 = v3->f0x11_8 & 0xef;
        v4 = v1->f0x9c_32;
    }
    if ((uint8_t)sub_144e52860(v4) == 0) {
        return;
    }
    v5 = (struct s_14451b700_34 *)sub_144da6540(v4);
    if (v5 != NULL) {
        v6 = (struct s_14352e6e0_0 *)v5->f0x10c8_64;
        if (v6 != NULL) {
            sub_14352e6e0(v6, a2);
            v4 = v1->f0x9c_32;
        }
    }
    sub_14089e410(*(uint64_u *)(sub_144da6540(v4) + 4264)); return;
}
