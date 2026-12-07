#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14512aad0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/stats/stats_14026a960.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"

int32_t sub_14512aad0(struct s_14512aad0_0 *a1, struct s_14512aad0_1 *a2)
{
    uint64_t rbx;
    uint16_t v1;
    uint64_t v2, v3, v4, v5, v8;
    void *v6;
    uint32_t v7;
    uint64_t local_48;

    v1 = a2->f0x18_16;
    if (v1 != 0) {
        v2 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 6);
        v3 = 0;
        v4 = 1;
        v5 = (rbx & 0xffffffffffffff00) | 1;
        for (;;) {
            v6 = (void *)(a2->f0x10_64 + v3);
            v7 = *(uint32_u *)(v6 + 32);
            if (v7 == 0) {
                sub_1400bf7d0(v6, &local_48);
                v8 = sub_1404a2380(a1, local_48, 0);
            } else {
                v8 = sub_14026a960(a1->f0x10_64, a1->f0x18_16, v7);
            }
            if ((uint8_t)v8 != 0) {
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            v5 = (v5 & 0xffffffffffffff00) | (uint8_t)(v4 < v1);
            v3 = v3 + 72;
            if (v2 == v3) {
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            v4 = v4 + 1;
        }
    }
    v5 = 0;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}
