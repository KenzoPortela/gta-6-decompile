#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418a2c20.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1411b95f0.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/text/text_1418a2ca0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void class_1466d89c0::vf31()
{
    struct s_1418a2c20_32 *v1;
    uint64_t v2;
    struct s_1418a2c20_34 *v3;

    v1 = (struct s_1418a2c20_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144fa1860(v1->f0x9c_32) + 3656;
    *(uint32_u *)v2 = *(uint32_u *)v2 & 0xfbffffbf;
    if (this->f0x348_8 == 1) {
        sub_1411b96e0(v1->f0x9c_32, 12, 0);
    }
    v3 = (struct s_1418a2c20_34 *)sub_144dd79f0(v1->f0x9c_32);
    if (v3 != NULL) {
        v3->f0x10_8 = v3->f0x10_8 & 0xfb;
    }
    sub_1418a2ca0(v1, 0);
    sub_14160e4f0(v1->f0x9c_32); return;
}
