#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ac1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/camera/camera_141b6fbe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ac220.h"

void sub_1459ac1d0(void *a1, uint8_t a2)
{
    struct s_1459ac1d0_32 *v1;
    struct s_141b6fbe0_0 *v2;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    v1 = (struct s_1459ac1d0_32 *)sub_1459ac220(&local_18);
    if (v1 != NULL) {
        v2 = (struct s_141b6fbe0_0 *)sub_140adfb80(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_141b6fbe0(v2, 56, a2); return;
        }
    }
    return;
}
