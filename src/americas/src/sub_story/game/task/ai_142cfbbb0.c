#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cfbbb0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/task/ai_145324560.h"
#include "americas/src/sub_story/game/task/ai_145324a90.h"

int32_t sub_142cfbbb0(void *a1)
{
    uint32_t v1;
    struct s_142cfbbb0_32 *v2;
    uint8_t local_18[16];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        sub_145324580(local_18, a1);
        v2 = (struct s_142cfbbb0_32 *)sub_145324560(local_18);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = ((uint64_t)local_18 & 0xffffffffffffff00) | (uint8_t)(v2->f0x24_32 != 0);
        }
        sub_145324a90(local_18);
    }
    return v1;
}
