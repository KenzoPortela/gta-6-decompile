#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fee800.h"
#include "americas/src/sub_story/game/control/control_14044d9e0.h"

void sub_141fee800(void)
{
    uint16_t v1;
    uint8_t local_10[12];

    v1 = *(uint16_u *)&g_147f02688;
    *(uint64_u *)local_10 = *(uint64_u *)&g_147f02680;
    *(uint32_u *)&local_10[8] = v1;
    ((void (*)(FD_ANYARGS))sub_14044d9e0)(local_10, (uint8_t)v1);
    return;
}
