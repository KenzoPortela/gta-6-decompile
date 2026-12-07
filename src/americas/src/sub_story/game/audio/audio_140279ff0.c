#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140279ff0.h"
#include "americas/src/sub_story/game/network/network_144da4560.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

int32_t sub_140279ff0(uint16_t a1)
{
    if ((uint8_t)sub_144ddb170(a1) == 0) {
        return 0;
    }
    return sub_14027a020(sub_144da4590(), a1);
}

int8_t sub_14027a020(void *a1, uint16_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a2 > 767), 0)) {
        v1 = 0;
    } else {
        v2 = a2;
        v1 = *(uint8_t *)(a1 + (v2 << 3) + 1550);
    }
    return v1 & 1;
}
