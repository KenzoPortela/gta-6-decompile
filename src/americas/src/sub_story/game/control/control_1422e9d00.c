#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422e9d00.h"
#include "americas/src/sub_story/game/audio/audio_1422e9c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e9d40.h"

int8_t sub_1422e9d00(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422e9ce0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422e9d40(__noarg, &local_18);
    }
    return v3;
}
