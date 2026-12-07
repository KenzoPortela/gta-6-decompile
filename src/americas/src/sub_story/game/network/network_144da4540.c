#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144da4540.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"

int8_t sub_144da4540(uint32_t a1, uint32_t a2)
{
    if (__builtin_expect(!!((~a2 & 0x7fff) == 0), 0)) {
        return 0;
    }
    return *(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448) >= a1;
}
