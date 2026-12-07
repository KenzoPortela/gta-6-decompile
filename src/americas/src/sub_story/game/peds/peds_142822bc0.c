#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142822bc0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/text/text_140b5fa80.h"
#include "americas/src/sub_story/game/task/ai_1436256d0.h"

int32_t sub_142822bc0(struct s_142822bc0_0 *a1)
{
    if (a1->f0x8_8 == 5) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1)   != 0) {
            return sub_1436256d0();
        }
    }
    return 0;
}
