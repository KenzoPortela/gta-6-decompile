#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d30.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"

void sub_140031d30(int32_t a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = *(uint64_u *)&g_14764b5c0 + ((int64_t)a1 << 2);
    v2 = atomic_add32(v1, 1);
    return;
}
