#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145289d30.h"
#include "americas/src/sub_story/game/audio/audio_140450610.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef9a50.h"

uint64_t sub_145289d30(uint64_t a1)
{
    if (__builtin_expect(!!((int32_t)a1 < 1 || *(uint16_u *)&g_148fe66c0 <= (uint32_t)a1), 0)) {
        a1 = 0;
    }
    return *(uint64_u *)(*(uint64_u *)&g_148fe66b8 + ((uint64_t)(uint32_t)a1 << 3));
}
