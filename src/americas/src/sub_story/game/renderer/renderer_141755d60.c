#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141755d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_1409ea7e0.h"
#include "americas/src/sub_story/game/task/ai_141755e20.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141755d60(void)
{
    struct s_141755e20_0 *v1;
    int32_t v2;
    uint64_t v3;
    struct s_141755d60_32 *v4;
    uint32_t v5;
    struct s_141755d60_33 *v6;
    uint8_t local_2058[32];
    uint128_t local_2038;
    uint8_t local_2028[8192];

    __chkstk();
    v1 = *(ptr_u *)&g_14a9ec940;
    local_2038 = u128(0xc3480000c3480000, 0xc3480000c3480000);
    v2 = (uint32_t)sub_141755e20(v1, &local_2038, local_2028, 1024);
    if (v2 <= 0) {
        return;
    }
    v3 = 0;
    for (;;) {
        v4 = (struct s_141755d60_32 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_2058 + (v3 << 3) + 48) - 1780));
        v5 = v4->f0x9c_32;
        v6 = (struct s_141755d60_33 *)sub_144eb3780(v5);
        if (v6 == NULL || v6->f0x41_8 == 0) {
            if (((v4->f0xe8_32 >> 18) & 0xf) - 1 <= 4) {
                if ((uint8_t)sub_1402fae00(v5) == 0) {
                    sub_1409ea7e0(v4, 0);
                }
            }
        }
        v3 = v3 + 1;
        if ((uint32_t)v2 == v3) break;
    }
    return;
}
