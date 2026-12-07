#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1414bfe30.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/script/script_140e5efb0.h"
#include "americas/src/sub_story/game/peds/peds_1414bfe90.h"

int32_t sub_1414bfe30(struct s_140e5efb0_0 *a1, uint16_t a2, void *a3)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2;
    uint8_t local_40[24];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == 0) {
        return v1;
    }
    v2 = (uint64_t)((uint32_t)a2 << 4) * 3;
    for (;;) {
        if ((uint8_t)sub_1414bfe90(a1, local_40) == 0) break;
        sub_140e5eee0(*(uint64_u *)a3, local_40);
        if (v2 == 48) {
            return v1;
        }
        a1 = (void *)a1 + 48;
        v2 = v2 - 48;
    }
    return 0;
}
