#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142428d00.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/renderer/renderer_145350910.h"

void sub_142428d00(struct s_142428d00_0 *a1, uint128_t a2, float a3)
{
    void *v1;

    v1 = (void *)a1 + 44;
    a1->f0x50_f32 = a3;
    sub_144ef0d70(v1, a2, a2);
    if (__builtin_expect(!!((a1->f0x44_8 & 1) == 0), 0)) {
        sub_145350910(v1, insert128(0x3f800000, as_u32(1.0f - a3), 0, 32), *(uint32_u *)&g_149f13f40); return;
    }
    return;
}
