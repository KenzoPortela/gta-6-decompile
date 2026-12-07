#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141bcd5a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140536f40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/text/text_1458b5a70.h"

void sub_141bcd5a0(void *a1)
{
    uint16_t v1;
    uint64_t v2;
    void *v3;

    sub_140004b40(&g_14764e808);
    v1 = *(uint16_u *)&g_14764e800;
    if (v1 == *(uint16_u *)&g_14764e802) {
        sub_1458b5a70((uint64_t)v1 + 16, v1);
        v2 = *(uint16_u *)&g_14764e800;
    } else {
        v2 = v1;
    }
    v3 = *(ptr_u *)&g_14764e7f8;
    *(uint16_u *)&g_14764e800 = v2 + 1;
    *(ptr_u *)(v3 + ((uint64_t)(uint16_t)v2 << 3)) = a1;
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_14764e808, __noarg); return;
}
