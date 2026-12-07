#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1443bfff0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/system/system_14030b630.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ee10.h"
#include "americas/src/sub_story/game/streaming/streaming_14149e500.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int32_t sub_1443bfff0(struct s_1443bfff0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v6;
    struct s_140b1ee10_0 *v3;
    struct s_1443bfff0_32 *v4;
    uint64_t v5;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = a1->f0x18_32;
    if (v2 != -1) {
        return v2;
    }
    v3 = (struct s_140b1ee10_0 *)sub_1450ab0d0(a2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1443bfff0_32 *)sub_140b1ed80(*(uint64_u *)&g_14abb75a0, v1);
    if (v4 != NULL && v4->f0xc_32 != 0x52c1a636) {
        v5 = sub_14149e500(v3, v1, 0);
        if (v5 == -1) {
            return 0xffffffff;
        }
        v6 = (uint32_t)v5 - (uint32_t)sub_140b1ee10(v3, a1->f0x8_32, 0);
        return v6;
    }
    return 0xffffffff;
}
