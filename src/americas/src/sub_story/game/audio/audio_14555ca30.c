#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14555ca30.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"

uint64_t sub_14555ca30(void *a1, uint32_t a2)
{
    if (__builtin_expect(!!(((uint8_t)~a2 & 0x38) != 0), 0)) {
        return sub_144da24a0(&g_14a024230, *(uint32_u *)(a1 + ((uint64_t)(uint32_t)((int32_t)(a2 << 26) >> 29) << 2)));
    }
    return 0;
}
