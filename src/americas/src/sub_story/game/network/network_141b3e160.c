#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b3e160.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/system/system_141c80d80.h"

void sub_141b3e160(uint64_t a1, struct s_141b3e160_1 *a2, struct s_141b3e160_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_141b3e160_33 *v1;
    struct s_141b3e160_32 *v2;

    v1 = (struct s_141b3e160_33 *)a6;
    if (a2->f0xb8_8 == 0) {
        v2 = (struct s_141b3e160_32 *)a3->f0x10_64;
        sub_141b3e1a0(v2->f0x40_64, v2->f0x88_64, v1->f0x10_64, v1->f0x30_32, v1->f0x50_32);
    }
    return;
}

void sub_141b3e1a0(struct s_141b3e1a0_0 *a1, struct s_141b3e1a0_1 *a2, struct s_141c80ec0_0 *a3, int32_t a4, uint32_t a5)
{
    int32_t v1, v2, v3;
    void *v4;
    uint8_t local_a8[38];
    uint8_t local_80[80];

    if (a3 != NULL) {
        v1 = a5;
        v2 = a4 != -1 ? a4 : 0;
        v3 = v1 != -1 ? v1 : 2147483647;
        if (v2 <= v3) {
            v4 = *(ptr_u *)(a1->f0x300_64 + 16);
            sub_140eaf3a0(local_80, VCALL(v4, 47)(v4));
            *(uint64_u *)local_a8 = 0;
            *(uint32_u *)&local_a8[8] = 1;
            *(uint128_u *)&local_a8[16] = 0;
            *(uint64_u *)&local_a8[30] = 0;
            sub_141c80ec0(a3, local_a8, local_80);
            sub_140ead580(a2->f0xe0_64, local_80, (uint32_t)v2, (uint32_t)v3);
            sub_140eb85d0(a2->f0xe0_64, local_a8, (uint32_t)v2, (uint32_t)v3);
            sub_140eb5080(a2);
            sub_140eb2cc0(local_a8);
            sub_140eaf320(local_80);
        }
    }
    return;
}
