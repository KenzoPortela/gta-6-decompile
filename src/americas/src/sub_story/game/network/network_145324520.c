#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145324520.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/task/ai_145324560.h"
#include "americas/src/sub_story/game/task/ai_145324a90.h"

int32_t sub_145324520(void *a1)
{
    struct s_145324520_32 *v1;
    uint32_t v2;
    uint8_t local_18[16];

    sub_145324580(local_18, a1);
    v1 = (struct s_145324520_32 *)sub_145324560(local_18);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x24_32;
    }
    sub_145324a90(local_18);
    return v2;
}
