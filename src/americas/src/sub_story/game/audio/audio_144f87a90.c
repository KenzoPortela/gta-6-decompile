#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f87a90.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"

int32_t sub_144f87a90(struct s_144f87a90_0 *a1)
{
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return 0;
    }
    if ((a1->f0x1_32 & 0xc) == 4) {
        return *(uint32_u *)&g_14aa31a9c;
    }
    return *(uint32_u *)&g_14aa31a7c;
}
