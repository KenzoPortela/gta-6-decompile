#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145820430.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/network/network_141a93990.h"

void sub_145820430(uint32_t a1, void *a2)
{
    struct s_1415c49f0_0 *v1;
    uint128_t local_28;

    v1 = (struct s_1415c49f0_0 *)sub_141a93990();
    local_28 = *(uint128_t *)a2;
    sub_1415c49f0(v1, a1, &local_28);
    return;
}
