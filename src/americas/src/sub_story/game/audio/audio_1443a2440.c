#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443a2440.h"
#include "americas/src/sub_story/game/audio/audio_144db8680.h"

int32_t sub_1443a2440(uint32_t a1, uint64_t a2, void *a3)
{
    uint32_t v1;

    v1 = *(uint32_u *)sub_144db8680(a1, a2, 0);
    *(uint32_u *)a3 = v1;
    return v1;
}
