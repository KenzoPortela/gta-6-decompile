#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140b7b8a0.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_14055ff80.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/network/network_140976fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409770c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b6b0.h"
#include "americas/src/sub_story/game/audio/audio_144eac4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145304830.h"

void class_14651fd50::vf5(void *a2)
{
    struct s_140b7b8a0_32 *v1;
    uint8_t v2;
    uint64_t v3, v4, v5, v6, v7, v8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint8_t local_c8[16];
    uint8_t local_b8[24];
    uint8_t local_a0[136];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_140b7b8a0_32 *)this->f0x30_64;
    v2 = *(uint8_t *)a2;
    sub_145304830(v1, ((struct s_140ba3960_32 *)(local_a0)), sub_14055ff80(v1->f0x4_32, ((void *)(v1->f0x8_64)), this->f0x3c_32));
    sub_140644ef0();
    v3 = sub_140976fc0(this->f0x38_32);
    if (v3 != 0) {
        v4 = *(uint64_u *)&g_14abce178;
        local_e0 = v3;
        if (((v4 + 0x1fffff >= v3) & (v4 <= v3)) == 1) {
            v5 = *(uint64_u *)&g_14abce1e8;
            v6 = (uint64_t)&local_e0 - v5;
            if (((v6 > 0xffffff) | ((uint64_t)&local_e0 < v5)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
                v4 = *(uint64_u *)&g_14abce178;
                v3 = local_e0;
            }
        }
        local_d8 = v3;
        if (((v4 + 0x1fffff >= v3) & (v4 <= v3)) == 1) {
            v7 = *(uint64_u *)&g_14abce1e8;
            v8 = (uint64_t)&local_d8 - v7;
            if (((v8 > 0xffffff) | ((uint64_t)&local_d8 < v7)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
                v3 = local_d8;
            }
        }
        *(uint64_u *)local_c8 = v3;
        *(uint8_t *)&local_c8[8] = v2;
        *(ptr_u *)local_b8 = local_c8;
        *(uint64_u *)&local_b8[16] = 0x100000002;
        *(uint32_u *)&local_c8[9] = 0;
        *(uint32_u *)&local_c8[12] = 0;
        *(ptr_u *)&local_b8[8] = local_d0;
        sub_140b7b6b0(((struct s_1400634d0_0 *)(local_b8)));
    }
    sub_140645130();
    sub_144eac600(((struct s_144eac600_0 *)(local_a0)));
    return;
}
