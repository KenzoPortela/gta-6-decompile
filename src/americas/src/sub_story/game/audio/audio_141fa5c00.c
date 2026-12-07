#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fa5c00.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c30.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/audio/audio_144f1c5f0.h"

int8_t sub_141fa5c00(void)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1404f7c30_0 *v3;

    v1 = sub_144f1c5f0(0x31a5ebbe);
    if ((uint16_t)v1 != 0) {
        v2 = 1;
    } else {
        v3 = *(ptr_u *)&g_149fd6818;
        if (v3 != NULL) {
            return sub_1404f7c30(v3);
        }
        v2 = 0;
    }
    return v2;
}
