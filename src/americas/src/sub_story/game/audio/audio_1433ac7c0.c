#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433ac7c0.h"
#include "americas/src/sub_story/game/peds/peds_1408236e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1433ac7c0(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_14875b680 != 0) {
        v1 = *(uint64_u *)&g_14875b670;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}
