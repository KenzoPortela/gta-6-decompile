#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1420ab2f0.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/system/system_144e3ee00.h"

int32_t sub_1420ab2f0(struct s_1420ab2f0_0 *a1, uint16_t a2)
{
    uint64_t v1;

    v1 = a1->f0x58_64 + ((uint32_t)a2 << 5);
    if (*(uint32_u *)(v1 + 20) == 0 || *(uint32_u *)(v1 + 4) == 0) {
        return 0;
    }
    return sub_144e3ee00(*(uint32_u *)(v1 + 16));
}
