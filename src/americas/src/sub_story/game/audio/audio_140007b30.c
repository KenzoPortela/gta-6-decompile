#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140007b30.h"
#include "americas/src/sub_story/game/system/system_140018760.h"
#include "americas/src/sub_story/game/network/network_143e42300.h"
#include "americas/src/sub_story/game/system/system_144de7ce0.h"

void sub_140007b30(void *a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    struct s_144de7ce0_0 *v1;

    v1 = (struct s_144de7ce0_0 *)sub_143e42300(a2, a4);
    if (v1 == NULL) {
        return;
    }
    *(uint16_u *)a1 = (((uint32_t)(uint64_t)v1 - *(uint32_u *)&g_1498cc2d0) >> 4) + 1;
    sub_144de7ce0(v1, a3); return;
}
