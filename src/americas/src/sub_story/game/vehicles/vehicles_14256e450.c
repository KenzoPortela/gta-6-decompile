#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e450.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_14256e450(uint64_t a1, struct s_14256e450_1 *a2)
{
    uint64_t v1, v2, v3;

    if (a2->f0x42_16 != 0) {
        v1 = a2->f0x38_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2->f0x32_16 != 0) {
        v2 = a2->f0x28_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2->f0x22_16 != 0) {
        v3 = a2->f0x18_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    return sub_1403c9020(a2);
}
