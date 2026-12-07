#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144f61a50.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/system/system_144decba0.h"
#include "americas/src/sub_story/game/audio/audio_144f61a90.h"

int8_t sub_144f61a50(void *a1)
{
    uint64_t v1;

    v1 = sub_144f61a90(a1);
    if ((uint16_t)v1 != 0xffff) {
        v1 = sub_144decba0(*(uint64_u *)(*(uint64_u *)&g_14ab5d000 + 0x2938), (uint16_t)v1);
        if ((uint8_t)v1 == 0) {
            return 0;
        }
    }
    return 1;
}
