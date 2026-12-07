#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140280c90.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"

int32_t sub_140280c90(uint16_t a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144ee71a0(a1);
    if ((int32_t)v1 < 0) {
        v2 = 0;
    } else {
        sub_144ee7210();
        v2 = *(uint32_u *)(sub_144ee7160((uint16_t)v1) + 272);
    }
    return v2;
}
