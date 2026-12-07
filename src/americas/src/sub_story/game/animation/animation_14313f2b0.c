#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14313f2b0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/audio/audio_143c39da0.h"
#include "americas/src/sub_story/game/streaming/streaming_144c9dcc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14313f2b0(void)
{
    struct s_1421b9400_0 *v1;

    v1 = *(ptr_u *)&g_1492d7ae0;
    if (v1 != NULL) {
        sub_1421b9400(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_1492d7ae0 = 0;
    sub_144c9dcc0();
    sub_143c3a420(); return;
}
