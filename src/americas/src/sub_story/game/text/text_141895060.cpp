#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141895060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/text/text_140fe7230.h"
#include "americas/src/sub_story/game/text/text_141895090.h"

void class_1463097a0::vf5()
{
    struct s_141895090_1 *v1;

    if (this->f0x38_8 == 0) {
        v1 = (struct s_141895090_1 *)sub_140fe7230(this->f0x10_32);
        if (v1 != NULL) {
            sub_141895090(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), v1); return;
        }
    }
    return;
}
