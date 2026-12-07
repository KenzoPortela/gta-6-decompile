#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d6db10.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/network/network_140301cc0.h"
#include "americas/src/sub_story/game/task/ai_140302130.h"
#include "americas/src/sub_story/game/peds/peds_143aa1870.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"

float sub_142d6db10(struct s_140302130_0 *a1, struct s_1451c7370_0 *a2)
{
    if (a2 != NULL) {
        return sub_140301cc0(a2);
    }
    if (a1 != NULL) {
        return sub_143aa1b20(a1);
    }
    return 0.0f;
}
