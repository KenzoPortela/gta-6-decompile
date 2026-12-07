#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142aa0e10.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/audio/audio_142aa0db0.h"
#include "americas/src/sub_story/game/audio/audio_1451dc740.h"
#include "americas/src/sub_story/game/audio/audio_14546afb0.h"

int32_t class_14631f590::vf2()
{
    struct s_1451dc740_0 *v1;

    v1 = (struct s_1451dc740_0 *)sub_14546afb0(((struct s_1403222f0_0 *)(this->f0x38_64)));
    if (v1 == NULL) {
        return 0;
    }
    return sub_1451dc740(v1, 1);
}
