#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443c7a50.h"
#include "americas/src/sub_story/game/audio/audio_141046810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1443c7a50(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_149ce0e70;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(uint64_u *)&g_149ce0e78;
    if (v2 == 0) {
        return;
    }
    sub_144d9c130(v2); return;
}
