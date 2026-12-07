#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140086740.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_140086740(struct s_140086740_0 *a1, void *a2)
{
    sub_140086760(a2, a1->f0x0_64, a1->f0x8_64);
    return 0;
}

void sub_140086760(void *a1, uint64_t a2, uint64_t a3)
{
    void *v1;

    v1 = a1 + 16;
    sub_140004b40(v1);
    VCALL(a1, 9)(a1, a2, a3);
    sub_144d9dab0(v1); return;
}
