#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145edb850.h"
#include "americas/src/sub_story/game/audio/audio_14007a8f0.h"
#include "americas/src/sub_story/game/system/system_144de5260.h"

uint64_t sub_145edb850(void *a1, struct s_144de5400_0 *a2, uint64_t a3)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (v1 != (uint64_t)sub_144de5400) {
        return ((fn_t)v1)(a2, (uint32_t)a3, a3);
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_144de5400)(a2, 0);
}
