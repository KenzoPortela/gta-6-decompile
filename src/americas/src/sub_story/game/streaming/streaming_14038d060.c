#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d060.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_14501ae20.h"

int32_t sub_14038d060(struct s_14038d090_0 *a1)
{
    uint64_t v1;

    v1 = sub_14038d090(a1);
    if ((uint8_t)v1 != 0) {
        sub_14501ae20(*(uint64_u *)&g_14a9e88c0, a1);
    }
    return v1;
}

int8_t sub_14038d090(struct s_14038d090_0 *a1)
{
    uint32_t v1;

    if (a1->f0x0_64 != 0) {
        v1 = movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)((void *)a1 + 16)));
        if (__builtin_expect(!!((~(uint8_t)v1 & 7) != 0), 1)) {
            return a1->f0x8_f32 > 0.0f;
        }
    }
    return 0;
}
