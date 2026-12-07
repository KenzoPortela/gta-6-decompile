#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1433cc9c0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_140e5e160.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"

int32_t sub_1433cc9c0(struct s_140e36710_0 *a1, struct s_1433cc9c0_1 *a2)
{
    uint64_t v1;

    v1 = sub_14118c190(a1, a2, 1);
    if ((uint8_t)v1 != 0) {
        sub_140e36710(a1, 256);
        ((void (*)(FD_ANYARGS))sub_141187a00)(a1, 0);
        sub_141187df0(a1, a2->f0x80_32, a2->f0x88_32);
        v1 = (uint32_t)v1;
    }
    return v1;
}
