#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143991210.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_14055ff80.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/network/network_140976fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc690.h"
#include "americas/src/sub_story/game/peds/peds_143991100.h"
#include "americas/src/sub_story/game/audio/audio_144eac4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145304830.h"

void class_14651fdb0::vf5(struct s_140ddc690_0 *a2)
{
    struct s_143991210_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v5, v6, v7, v8, v9, v10;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[8];
    uint8_t local_f0[24];
    uint8_t local_d8[32];
    uint8_t local_b0[136];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_143991210_32 *)this->f0x30_64;
    v2 = a2->f0x0_32;
    v3 = a2->f0x8_64;
    v4 = a2->f0x10_32;
    sub_145304830(v1, ((struct s_140ba3960_32 *)(local_b0)), sub_14055ff80(v1->f0x4_32, ((void *)(v1->f0x8_64)), this->f0x3c_32));
    sub_140644ef0();
    v5 = sub_140976fc0(this->f0x38_32);
    if (v5 != 0) {
        v6 = *(uint64_u *)&g_14abce178;
        local_108 = v5;
        if (((v6 + 0x1fffff >= v5) & (v6 <= v5)) == 1) {
            v7 = *(uint64_u *)&g_14abce1e8;
            v8 = (uint64_t)&local_108 - v7;
            if (((v8 > 0xffffff) | ((uint64_t)&local_108 < v7)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
                v6 = *(uint64_u *)&g_14abce178;
                v5 = local_108;
            }
        }
        local_100 = v5;
        if (((v6 + 0x1fffff >= v5) & (v6 <= v5)) == 1) {
            v9 = *(uint64_u *)&g_14abce1e8;
            v10 = (uint64_t)&local_100 - v9;
            if (((v10 > 0xffffff) | ((uint64_t)&local_100 < v9)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
                v5 = local_100;
            }
        }
        *(uint64_u *)local_d8 = v5;
        *(uint32_u *)&local_d8[8] = v4;
        *(ptr_u *)local_f0 = local_d8;
        *(uint64_u *)&local_f0[16] = 0x100000004;
        *(uint32_u *)&local_d8[12] = 0;
        *(uint64_u *)&local_d8[16] = v3;
        *(uint32_u *)&local_d8[24] = v2;
        *(uint32_u *)&local_d8[28] = 0;
        *(ptr_u *)&local_f0[8] = local_f8;
        sub_140b7b6b0(((struct s_1400634d0_0 *)(local_f0)));
    }
    sub_140645130();
    sub_144eac600(((struct s_144eac600_0 *)(local_b0)));
    return;
}
