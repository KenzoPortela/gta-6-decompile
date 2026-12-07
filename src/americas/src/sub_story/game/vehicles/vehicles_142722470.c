#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142722470.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/system/system_142722310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_142722470(uint64_t a1, struct s_142722470_1 *a2)
{
    uint16_t v1;
    struct s_1403c9020_0 *v2, *v3;
    uint64_t v4;

    v1 = a2->f0x32_16;
    if (v1 == 0) {
        sub_1403c9020((void *)a2 + 24);
        return sub_1403c9020(a2);
    }
    v2 = (struct s_1403c9020_0 *)a2->f0x28_64;
    v3 = v2;
    v4 = (uint32_t)v1 << 5;
    do {
        sub_1403c9020((void *)v3 + 16);
        sub_1403c9020(v3);
        v3 = (void *)v3 + 32;
        v4 = v4 - 32;
    } while (v4 != 0);
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    sub_1403c9020((void *)a2 + 24);
    return sub_1403c9020(a2);
}
