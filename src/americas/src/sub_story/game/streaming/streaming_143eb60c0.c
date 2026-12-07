#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb60c0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_140e4f3f0.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"

void sub_143eb60c0(uint32_t a1, uint8_t a2)
{
    struct s_143eb60c0_32 *v1;

    v1 = (struct s_143eb60c0_32 *)sub_141397390(a1);
    if (v1 != NULL && v1->f0x2b58_32 == 1) {
        if (a2 == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   != 0) {
                return;
            }
        }
        sub_140e4f3f0(v1, 2); return;
    }
    return;
}
