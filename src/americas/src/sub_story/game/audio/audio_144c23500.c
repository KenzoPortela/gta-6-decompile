#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c23500.h"
#include "americas/src/sub_story/game/network/network_14184eec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_1458295b0.h"

void sub_144c23500(void)
{
    uint64_t v1;

    sub_1458295b0();
    v1 = *(uint64_u *)&g_14ab41fa8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14ab41fa8 = 0;
    return;
}
