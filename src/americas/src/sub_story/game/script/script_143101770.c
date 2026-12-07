#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143101770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/stats/stats_14049fe10.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0060.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/task/ai_142d02120.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/network/network_144f52410.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"
#include "americas/src/sub_story/game/scene/scene_1452aeef0.h"
#include "americas/src/sub_story/game/scene/scene_1452aef40.h"
#include "americas/src/sub_story/game/system/system_1452b0ec0.h"
#include "americas/src/sub_story/game/scene/scene_1452b16d0.h"

void sub_143101770(struct s_143101770_0 *a1)
{
    struct s_143101770_33 *v1;
    uint16_t v2;
    uint64_t v3, v5, v7, v11;
    void *v4;
    uint32_t v6, v8, v9, v10, v13, v15, v16;
    struct s_143101770_34 *v12;
    struct s_143101770_35 *v14;
    uint8_t local_64[8];
    uint8_t local_5c[20];
    uint32_t local_44;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec8e0 + 144) + ((uint64_t)a1->f0x2c_32 << 3));
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = (void *)a1 + 328;
    v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    v6 = ((uint32_t)v5 & 0x7fff) % v2;
    *(ptr_u *)&local_5c[4] = v1;
    *(uint64_u *)&local_5c[12] = v6;
    *(uint32_u *)&local_64[4] = v6 + (uint64_t)v2;
    v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_146df5b88 = v7;
    v8 = 0;
    v9 = v2;
    do {
        if (((uint8_t)v7 & 0x10) != 0) {
            v10 = ((uint32_t)*(uint64_u *)&local_5c[12] + v8) % v2;
        } else {
            v10 = (int32_t)(*(uint32_u *)&local_64[4] - v8) % v2;
        }
        sub_144f52410(v1->f0x10_64, local_64, v10);
        if ((uint8_t)sub_1452aefc0(a1, *(uint32_u *)local_64) == 0) goto continue_b13;
        if ((uint8_t)sub_1409d3e70(0x1f609944, (__clobbered_rdx & 0xffffffffffffff00) | 1) == 0) {
            v11 = *(uint32_u *)local_64;
        } else {
            v12 = (struct s_143101770_34 *)sub_144f91750(a1->f0x8_32);
            v13 = *(uint32_u *)local_64;
            if (v12->f0x10_64 != 0xfb98c80f78c9adcf) {
                v11 = v13;
            } else {
                v14 = (struct s_143101770_35 *)sub_144e929d0(v13);
                if (v14 == NULL) {
                    v11 = v13;
                    v1 = *(ptr_u *)&local_5c[4];
                } else {
                    v1 = *(ptr_u *)&local_5c[4];
                    if (v14->f0x60_64 != 0xa2d98d0bff75babb) goto continue_b13;
                    v11 = v13;
                }
            }
        }
        sub_1452aeef0(v4, v11);
        if ((~a1->f0x2b0_32 & 0x3fffff) == 0) goto continue_b13;
        a1->f0x1ca_16 = a1->f0x2c_16;
        a1->f0x1cc_32 = (uint32_t)sub_142d02120(v1->f0x10_64, v1->f0x18_16, v10);
        sub_1404a0060(a1);
        v15 = a1->f0x2b0_32;
        sub_1452b16d0(a1, v15, v15, a1->f0x2c_32, v4, 1);
        *(uint32_u *)local_5c = 0xffffffff;
        sub_1452b0ec0(a1, &local_44, a1->f0x2b0_32, a1->f0x2c_32, 0x4000, v4, local_5c);
        v16 = local_44;
        if ((~v16 & 0x3fffff) == 0) {
            return;
        }
        sub_1452b16d0(a1, v16, a1->f0x2b0_32, *(uint32_u *)local_5c, (void *)a1 + 472, 0);
        return;
    continue_b13:
        v8 = v8 + 1;
        v9 = v9 - 1;
    } while (v9 != 0);
    return;
}
