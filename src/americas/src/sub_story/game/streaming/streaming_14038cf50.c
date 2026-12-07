#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14038cf50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d060.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d0d0.h"
#include "americas/src/sub_story/game/animation/animation_1435e9650.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_14038cf50(struct s_14038cf50_0 *a1)
{
    struct s_144dc7dd0_0 *v1;
    float v2;
    uint32_t v3;
    uint8_t v4;
    uint128_t local_148;
    uint8_t local_138[12];
    uint8_t local_128[24];
    uint8_t local_108[200];

    v1 = (struct s_144dc7dd0_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = a1->f0xc_f32;
        if (v2 > 0.0f) {
            a1->f0x24_f32 = v2;
            *(uint32_u *)&local_108[176] = 0x7f7fffff;
            *(uint16_u *)&local_108[169] = 0;
            *(uint16_u *)local_108 = 0;
            *(uint32_u *)&local_108[160] = 0;
            *(ptr_u *)&local_108[192] = a1;
            sub_14038d0d0(local_108, v1, a1->f0x8_8);
            *(uint8_t *)local_108 = 0;
            v3 = a1->f0xc_32;
            *(uint32_u *)&local_108[176] = v3;
            sub_14014cfb0(local_138);
            local_148 = *(uint128_t *)(a1->f0x0_64 + 112);
            sub_144dc3790(&local_148, local_128);
            *(uint32_u *)&local_138[8] = v3;
            *(ptr_u *)local_138 = (void *)sub_1435ebde0;
            *(ptr_u *)&local_128[16] = local_108;
            sub_14038d060(local_138);
            a1->f0x24_32 = *(uint32_u *)&local_108[176];
            v4 = *(uint8_t *)&local_108[169] | *(uint8_t *)&local_108[170];
            a1->f0x40_8 = v4 & 1;
            return v4 & 1;
        }
    }
    return 0 & 1;
}
