#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411adf00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cdf80.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ce040.h"

int8_t sub_1411adf00(uint32_t a1)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_1451ce040)(*(uint64_u *)(sub_144fa1050(a1) + 8),   &v1);
    return sub_1451ce020(v1);
}
