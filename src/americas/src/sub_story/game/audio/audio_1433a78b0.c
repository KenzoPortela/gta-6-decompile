#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433a78b0.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ec050.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"

void sub_1433a78b0(void *a1)
{
    struct s_140cc2840_2 *v1;
    uint8_t local_36[14];
    uint128_t local_28;

    if (*(uint64_u *)a1 == 0) {
        sub_14501f4a0(local_36, 28, 256, 128, 1, 0, 255, 1, 1);
        local_28 = 0;
        v1 = (struct s_140cc2840_2 *)sub_140cc2780(0, 0, local_36, &local_28, 1, 0, 40, 3, 0);
        *(ptr_u *)a1 = v1;
        if (v1 != NULL) {
            return;
        }
    }
    sub_1428ec090(a1); return;
}
