#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142041290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t class_1464a4a60::vf162()
{
    struct s_144f9fed0_0 *v1;
    uint64_t v2, v4;
    struct s_144f9fed0_0 *v3;

    v1 = (struct s_144f9fed0_0 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x735956d);
    if (v1 != NULL) {
        v2 = sub_144f9fed0(v1);
    } else {
        v2 = 0;
    }
    this->f0x989_8 = v2;
    v3 = (struct s_144f9fed0_0 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x40586182);
    if (v3 != NULL) {
        v4 = sub_144f9fed0(v3);
    } else {
        v4 = 0;
    }
    this->f0x98a_8 = v4;
    return v4;
}
