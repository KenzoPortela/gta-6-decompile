#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e95330.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_140e4f3f0.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"

void sub_143e95330(uint32_t a1)
{
    struct s_143e95330_32 *v1;

    v1 = (struct s_143e95330_32 *)sub_141397390(a1);
    if (v1 != NULL && v1->f0x2b58_32 == 1) {
        sub_140e4f3f0(v1, 3);
        v1->f0xb245_8 = v1->f0xb245_8 | 0x20;
    }
    return;
}
