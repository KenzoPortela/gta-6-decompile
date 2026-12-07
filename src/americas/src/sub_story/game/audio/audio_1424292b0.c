#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1424292b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_140952420.h"
#include "americas/src/sub_story/game/streaming/streaming_14542ba00.h"

uint64_t sub_1424292b0(struct s_1424292b0_0 *a1)
{
    uint8_t local_d0[176];

    sub_14542ba00(local_d0);
    *(uint64_u *)&local_d0[168] = a1->f0x0_64;
    *(uint32_u *)&local_d0[72] = 1;
    *(uint32_u *)&local_d0[76] = a1->f0x8_32;
    *(uint16_u *)&local_d0[86] = 2;
    *(uint64_u *)&local_d0[88] = 0;
    return sub_140952e10(local_d0, 0);
}
