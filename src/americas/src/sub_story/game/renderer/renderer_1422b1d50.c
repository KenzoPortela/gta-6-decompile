#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1422b1d50.h"
#include "americas/src/sub_story/game/network/network_14059d3b0.h"
#include "americas/src/sub_story/game/audio/audio_14059d960.h"
#include "americas/src/sub_story/game/network/network_1422b15d0.h"

void sub_1422b1d50(uint32_t a1, struct s_14059dd40_1 *a2)
{
    struct s_14059dd40_0 *v1;
    uint8_t local_58[64];

    v1 = *(ptr_u *)&g_14999aba8;
    sub_1422b1860(local_58, a1);
    sub_14059dd40(v1, a2, local_58);
    return;
}
