#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414e4310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_140606ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_140606b60.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_1414e4310(struct s_1414e4310_0 *a1)
{
    struct s_1414e4340_0 *v1;

    v1 = (struct s_1414e4340_0 *)sub_144fa0d70(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1414e4340(v1);
}

int8_t sub_1414e4340(struct s_1414e4340_0 *a1)
{
    void *v1;
    uint64_t v2, v4;
    uint8_t v3;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = sub_140606b10(*(uint64_u *)(*(uint64_u *)&g_14ab56e30 + 64), *(uint16_u *)(v1 + 194));
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        v3 = 1;
    } else if (a1->f0x10_32 != 0 || a1->f0x14_32 != 0 || a1->f0x80_32 != -1) {
        v3 = 0;
    } else {
        v4 = sub_140606b60(v1, 1, 1, 1);
        v3 = (uint8_t)v4 ^ 1;
    }
    return v3;
}
