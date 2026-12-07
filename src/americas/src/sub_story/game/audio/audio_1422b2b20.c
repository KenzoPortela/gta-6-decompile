#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422b2b20.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/frontend/frontend_141290f10.h"
#include "americas/src/sub_story/game/peds/peds_14546b7f0.h"

int8_t sub_1422b2b20(void)
{
    struct s_1422b2b20_32 *v1;

    v1 = *(ptr_u *)&g_149e24da8;
    VCALL(v1, 1)(v1);
    if (v1->f0x82b11_8 == 1) {
        v1->f0x82b11_8 = 0;
        sub_141290f10(v1);
    }
    sub_14546b7f0(*(uint64_u *)&g_1474f8b20, *(uint32_u *)&g_14abbef4c);
    VCALL(v1, 2)(v1);
    return 1;
}
