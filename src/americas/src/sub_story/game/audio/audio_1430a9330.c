#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1430a9330.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"

uint64_t sub_1430a9330(uint32_t a1)
{
    struct s_1430a9330_32 *v1;
    int32_t v2;
    uint64_t v3;

    v1 = (struct s_1430a9330_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x3c4_8 & 0x10) == 0) {
        return 0;
    }
    v2 = v1->f0x3b8_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)((void *)v1 + (v3 << 2) + 850) << 16 == 0x1640000) break;
        v3 = v3 + 1;
        if ((uint64_t)v2 == v3) {
            return 0;
        }
    }
    return sub_144eb7510(v1->f0x650_64, 356);
}
