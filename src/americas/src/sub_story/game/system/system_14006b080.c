#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14006b080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/physics/physics_143f58080.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14006b080(void *a1, void *a2, uint8_t a3)
{
    sub_14006b090(a1 + 2392, a2, a3); return;
}

void sub_14006b090(struct s_14006b090_0 *a1, uint64_t a2, uint8_t a3)
{
    struct s_14006b090_35 *v1;
    uint32_t v2, v4, v5, v6, v7, v8, v9, v11, v12;
    uint64_t v3;
    int32_t v10;
    uint8_t local_50[17];
    uint8_t local_38[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4265) == 1) {
        v1 = *(ptr_u *)&g_14abbe8c8;
        v2 = (a2 - v1->f0x0_64) / v1->f0x8_32;
        v3 = a1->f0x10_64 + ((uint64_t)((v2 >> 5) & 0x7ff) << 2);
        v4 = *(uint32_u *)v3;
        v5 = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
        if (a3 == 0) {
            if ((v4 & v5) == 0) {
                return;
            }
            v6 = v2 & 0x1f;
            v7 = *(uint32_u *)v3;
            *(uint32_u *)v3 = v7 & ~shl32(1, v6);
            if (!(lshr32(v7, v6) & 1)) {
                return;
            }
            v8 = atomic_add32((uint64_t)&a1->f0x20_32, 0xffffffff);
        } else {
            if ((v4 & v5) != 0) {
                return;
            }
            v9 = atomic_add32((uint64_t)&a1->f0x20_32, 1);
            v10 = v9 + 1;
            if (v10 > (int32_t)a1->f0x24_32) {
                v11 = atomic_add32((uint64_t)&a1->f0x20_32, 0xffffffff);
                return;
            }
            v12 = atomic_or32(v3, v5);
        }
        sub_144e98dd0(a1, v2, 0); return;
    }
    *(ptr_u *)local_50 = a1;
    *(ptr_u *)local_38 = local_50;
    *(ptr_u *)&local_38[8] = (void *)sub_143f58080;
    *(uint64_u *)&local_50[8] = a2;
    *(ptr_u *)&local_38[16] = (void *)sub_141b7b630;
    *(uint8_t *)&local_50[16] = a3;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_38);
    return;
}
