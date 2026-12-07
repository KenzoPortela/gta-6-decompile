#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dc890.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414a55d0.h"
#include "americas/src/sub_story/game/audio/audio_144854850.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"

int32_t sub_1405dc890(uint32_t a1, void *a2, struct s_144854850_2 *a3, uint8_t a4)
{
    uint64_t v1;
    struct s_1405dc890_32 *v2;

    v1 = sub_1414a55d0(sub_144e7e0f0(sub_144ddb100(6), a1, 3), a2, 0, a3, 0xffffffff, a4);
    v2 = *(ptr_u *)a2;
    if (v2 != NULL) {
        v2->f0x3a4_32 = a1;
        v2->f0x3a8_32 = 0;
    }
    return v1;
}
