#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1433cca10.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/task/ai_140e5e160.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/script/script_14573f5a0.h"

int32_t sub_1433cca10(struct s_1433cca10_0 *a1, struct s_14118c190_1 *a2)
{
    uint64_t v1;

    v1 = sub_14118c190(a1, a2, 0);
    if ((uint8_t)v1 != 0) {
        sub_14573f5a0(a1);
        a1->f0x610_32 = 2;
        v1 = (uint32_t)v1;
    }
    return v1;
}
