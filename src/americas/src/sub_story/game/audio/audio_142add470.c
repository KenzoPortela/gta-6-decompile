#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142add470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int16_t sub_142add470(uint64_t a1, struct s_142add470_1 *a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5;

    v1 = a2->f0x8_16;
    v2 = (void *)a2->f0x0_64;
    if (v1 != a2->f0xa_16) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = (uint64_t)v1 << 3;
        v4 = (void *)sub_144d9c140(8, v5 + 128);
        memcpy(v4, v2, v5);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        a2->f0xa_16 = v1 + 16;
        a2->f0x0_64 = (uint64_t)v4;
        v3 = a2->f0x8_16;
    }
    a2->f0x8_16 = v3 + 1;
    *(uint64_u *)(v4 + ((uint64_t)(uint16_t)v3 << 3)) = a1;
    return v3;
}
