#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142428dd0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/renderer/renderer_145350910.h"

void sub_142428dd0(void *a1, uint128_t a2, float a3, int32_t a4)
{
    void *v1, *v2;

    v1 = a1 + (int64_t)a4 * 44;
    v2 = v1 + 88;
    *(float_u *)(v1 + 124) = a3;
    sub_144ef0d70(v2, a2, a2);
    if (__builtin_expect(!!((*(uint8_t *)(v1 + 112) & 1) == 0), 0)) {
        sub_145350910(v2, insert128(0x3f800000, as_u32(1.0f - a3), 0, 32), *(uint32_u *)&g_149f13f40); return;
    }
    return;
}
