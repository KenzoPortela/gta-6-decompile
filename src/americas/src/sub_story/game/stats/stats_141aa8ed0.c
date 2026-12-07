#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141aa8ed0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

int8_t sub_141aa8ed0(uint32_t a1)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_144ef6280(a1);
    if (v1 != 0) {
        v2 = 1;
        if ((*(uint8_t *)(v1 + 82) & 1) != 0) {
            return v2;
        }
        if ((*(uint8_t *)(v1 + 222) & 1) != 0) {
            return v2;
        }
    }
    v3 = sub_144d9f7c0(a1);
    if (v3 == 0 || (*(uint8_t *)(v3 + 365) & 1) == 0) {
        v3 = sub_1450bd950(a1);
        if (v3 == 0 || (*(uint8_t *)(v3 + 17) & 0x40) == 0) {
            return 0;
        }
    }
    return 1;
}
