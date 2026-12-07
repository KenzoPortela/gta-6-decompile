#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143d82da0.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"
#include "americas/src/sub_story/game/audio/audio_14065fbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7a860.h"
#include "americas/src/sub_story/game/network/network_142097960.h"

int8_t sub_143d82da0(void)
{
    struct s_143d82da0_32 *v1;
    uint16_t v2;
    struct s_143d82da0_33 *v3;

    v1 = *(ptr_u *)&g_1498f6a00;
    v1->f0x6b0_64 = (uint64_t)sub_142097960;
    v1->f0x6b8_32 = 0;
    v1->f0x6bc_16 = 4101;
    v1->f0x6b8_16 = 1;
    sub_140b7a860();
    v2 = atomic_add16((uint64_t)&v1->f0x6b8_16, 0xffff);
    if (v2 == 1) {
        v3 = *(ptr_u *)&g_1498f6a00;
        sub_1402b5780(v3, v3->f0x81c_32, 0);
    }
    return 1;
}
