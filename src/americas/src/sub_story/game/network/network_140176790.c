#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140176790.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"

int8_t sub_140176790(uint32_t a1, struct s_140176790_1 *a2)
{
    uint8_t v1;
    bool v2;

    v1 = (uint8_t)(a1 >> 12) & 3;
    if (v1 != 2) {
        v2 = v1 == 1;
    } else {
        if (a2 == NULL) {
            return 1;
        }
        v2 = (a2->f0x4_32 & 0x30000) == 0x10000;
    }
    return v2;
}
