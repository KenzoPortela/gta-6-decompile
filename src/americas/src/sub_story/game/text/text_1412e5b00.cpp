#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1412e5b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/control/control_1409e4c30.h"
#include "americas/src/sub_story/game/task/ai_1412e5b40.h"

void class_146309740::vf5()
{
    struct s_140509850_1 *v1;

    if (this->f0x38_8 == 0) {
        v1 = (struct s_140509850_1 *)sub_1409e4c30(this->f0x10_32);
        if (v1 != NULL) {
            sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), v1, 0); return;
        }
    }
    return;
}
