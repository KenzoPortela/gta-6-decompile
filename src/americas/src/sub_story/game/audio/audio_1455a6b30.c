#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455a6b30.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/system/system_144de5260.h"
#include "americas/src/sub_story/game/system/system_144f19160.h"

int8_t sub_1455a6b30(struct s_1455a6b30_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    uint8_t v4;

    v1 = a1->f0x378_16;
    v2 = (void *)a1->f0x370_64;
    if ((uint8_t)sub_144de57e0(v2, v1, 5) == 0) {
        return 0;
    }
    if ((uint32_t)sub_144f19160(v2, v1) != 0) {
        return 0;
    }
    if (a1->f0x318_64 != 0) {
        return 0;
    }
    v3 = a1->f0x2f0_64;
    if (a1->f0x320_64 != 0) {
        v4 = a1->f0x328_64 != 0;
    } else {
        v4 = 0;
    }
    if (v3 == 0) {
        if (v4 == 0) {
            return 1;
        }
    }
    return 0;
}
