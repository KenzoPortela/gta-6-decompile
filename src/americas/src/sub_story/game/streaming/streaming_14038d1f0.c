#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d1f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d060.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142036b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/vfx/vfx_144f85530.h"

int8_t sub_14038d1f0(struct s_14038d1f0_0 *a1)
{
    struct s_14038d1f0_32 *v1;
    float v2;
    struct s_14038d1f0_33 *v3;
    uint32_t v4, v5, v9, v14;
    uint64_t v6, v13;
    struct s_14038d1f0_34 *v7;
    uint16_t v8;
    bool v10;
    uint8_t v11, v15;
    void *v12;
    uint128_t local_148;
    uint8_t local_138[12];
    uint8_t local_128[24];
    uint8_t local_108[200];

    v1 = (struct s_14038d1f0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return 0 & 1;
    }
    v2 = a1->f0xc_f32;
    if (!(v2 > 0.0f)) {
        return 0 & 1;
    }
    v3 = (struct s_14038d1f0_33 *)sub_144f85530(v1->f0x30_8, v1->f0x9c_32);
    if (v3 == NULL) {
        return 0 & 1;
    }
    if ((uint8_t)sub_144eb5740(v3->f0x0_16, v3->f0x8_16) != 0) {
        v4 = v3->f0x118_32;
        v5 = *(uint32_u *)((void *)v3 + ((uint64_t)(uint16_t)((int16_t)v4 > 0 ? v4 : 0) << 3));
        v6 = (uint64_t)v5 & 0xffff;
        if (v6 != 0xffff && (uint32_t)v6 <= 4799) {
            v7 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v6 << 3) + 3120);
            if (v7 != NULL) {
                v8 = v7->f0x8_16;
                v9 = v5 >> 16;
                v10 = v8 != 0;
                v11 = v7->f0x48_16 != 0;
                if (v9 < v8 && (v10 | v11) != 0) {
                    v12 = (void *)v7->f0x0_64;
                    if (v12 != NULL) {
                        v13 = (uint64_t)v9 * 52;
                        if ((*(uint8_t *)(v12 + v13 + 12) & 0x20) != 0) {
                            a1->f0x24_32 = 0;
                            a1->f0x40_8 = 1;
                            return 1 & 1;
                        }
                    }
                }
            }
        }
    }
    a1->f0x24_f32 = v2;
    *(uint32_u *)&local_108[176] = 0x7f7fffff;
    *(uint16_u *)&local_108[169] = 0;
    *(uint16_u *)local_108 = 0;
    *(uint32_u *)&local_108[160] = 0;
    *(ptr_u *)&local_108[192] = a1;
    sub_14038d0d0(local_108, v1, 0);
    *(uint8_t *)local_108 = 0;
    v14 = a1->f0xc_32;
    *(uint32_u *)&local_108[176] = v14;
    sub_14014cfb0(local_138);
    local_148 = *(uint128_t *)(a1->f0x0_64 + 112);
    sub_144dc3790(&local_148, local_128);
    *(uint32_u *)&local_138[8] = v14;
    *(ptr_u *)local_138 = (void *)sub_142036b20;
    *(ptr_u *)&local_128[16] = local_108;
    sub_14038d060(local_138);
    a1->f0x24_32 = *(uint32_u *)&local_108[176];
    v15 = *(uint8_t *)&local_108[169] | *(uint8_t *)&local_108[170];
    a1->f0x40_8 = v15 & 1;
    return v15 & 1;
}
