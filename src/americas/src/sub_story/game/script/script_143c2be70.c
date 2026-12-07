#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2be70.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"

int8_t sub_143c2be70(struct s_143c2be70_0 *a1)
{
    uint64_t v1, v2;
    struct s_143c2be70_32 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_143c2be70_32 *)sub_1407ba630(local_10);
        if (v3 != NULL) {
            if (0.3f >= v3->f0x68_f32) {
                return 1;
            }
        }
    }
    return 0;
}
