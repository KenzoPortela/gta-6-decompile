#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d47b40.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"

uint64_t sub_140d47b40(void)
{
    struct s_140d47b40_32 *v1;
    struct s_140d47b40_33 *v2;
    uint8_t v3;
    uint64_t v4;

    v1 = (struct s_140d47b40_32 *)sub_144ea4d00();
    v2 = (struct s_140d47b40_33 *)v1->f0xc8_64;
    if (v2 == NULL || (v1->f0x12c_32 != 1 && (int32_t)v1->f0x88_32 < 0)) {
        return 0;
    }
    v3 = v2->f0xfa_8;
    if ((uint8_t)(v3 - 9) < 3) {
        v4 = 3;
    } else if ((uint8_t)(v3 - 7) < 2) {
        v4 = 2;
    } else if ((uint8_t)(v3 - 5) < 2) {
        v4 = 4;
    } else {
        v4 = (uint64_t)(v3 == 1) * 3 + 1;
    }
    return v4;
}
