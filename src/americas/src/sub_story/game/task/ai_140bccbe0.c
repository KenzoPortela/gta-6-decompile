#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140bccbe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/audio/audio_1406728f0.h"
#include "americas/src/sub_story/game/text/text_140bcccd0.h"
#include "americas/src/sub_story/game/text/text_140ec2a50.h"
#include "americas/src/sub_story/game/network/network_144046cf0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_140ec2a50_0 *sub_140bccbe0(uint32_t a1)
{
    uint64_t v1, v2, v5;
    struct s_140ec2a50_0 *v3;
    uint32_t v4, v6;

    v1 = ((uint64_t)(a1 >> 5) << 2) + (uint64_t)g_14aae3904;
    v2 = (uint64_t)a1 * 48;
    v3 = (void *)g_14aae3908 + v2;
    if ((*(uint32_u *)v1 >> (a1 & 0x1f)) & 1) {
        return v3;
    }
    v4 = (uint32_t)1 << ((uint8_t)a1 & 0x1f);
    sub_140ec2a50(v3, sub_140bcccd0(), 0);
    *(uint8_t *)(g_14aae391a + v2) = 5;
    *(uint32_u *)(g_14aae3910 + v2) = 0xdeadf00;
    v5 = v2 + (uint64_t)g_14aae391b;
    *(uint8_t *)v5 = *(uint8_t *)v5 | 8;
    *(uint32_u *)v1 = *(uint32_u *)v1 | v4;
    v6 = *(uint32_u *)&g_14aae3900;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint8_t)sub_1406728f0(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + 6104, v6, v3) != 0 && *(int8_t *)(*(uint64_u *)v3 + 108) <= -1) {
        sub_144046cf0(v3);
    }
    return v3;
}
