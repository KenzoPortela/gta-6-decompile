#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d6a810.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bafa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145712d00.h"

void *sub_140d6a810(uint32_t a1)
{
    uint32_t v1;
    void *v2;

    v1 = (uint32_t)sub_145712d00(a1);
    if (__builtin_expect(!!(v1 == -1), 0)) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)(((v1 & 0xf) << 4) + ((uint64_t)(v1 >> 4) * 272 + *(uint64_u *)&g_14876fc70) + 24);
    }
    return v2;
}
