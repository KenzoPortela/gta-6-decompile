#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407aec00.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

int32_t sub_1407aec00(struct s_1407aec00_0 *a1, struct s_1407aec00_1 *a2)
{
    uint32_t v1;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a2->f0x0_32;
    if (v1 != 0) {
        return v1;
    }
    if ((uint32_t)sub_144e66270(a2->f0x4_32) != 0) {
        if (a1->f0x178_32 != 0) {
            return 0;
        }
        return sub_144e66270(a2->f0x4_32);
    }
    return 0;
}
