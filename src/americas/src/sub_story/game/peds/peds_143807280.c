#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143807280.h"
#include "americas/src/sub_story/game/audio/audio_140450610.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/network/network_141dfb0a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143807280(void)
{
    uint64_t v1, v2;

    sub_14087d240(&g_148fe66c8);
    v1 = *(uint64_u *)&g_148fe66d0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148fe66d0 = 0;
    if (*(uint16_u *)&g_148fe66c2 != 0) {
        v2 = *(uint64_u *)&g_148fe66b8;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
