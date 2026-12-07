#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458367a0.h"
#include "americas/src/sub_story/game/audio/audio_140008cd0.h"
#include "americas/src/sub_story/game/system/system_142219970.h"
#include "americas/src/sub_story/game/audio/audio_1451e1790.h"

void sub_1458367a0(struct s_1458367a0_0 *a1)
{
    if (a1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1451e1790(a1) != 0) {
        sub_142219970(a1);
    }
    VCALL(a1, 8)(a1, 1); return;
}
