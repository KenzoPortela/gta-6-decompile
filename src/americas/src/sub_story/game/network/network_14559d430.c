#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14559d430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002d3d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/network/network_14025d0b0.h"
#include "americas/src/sub_story/game/network/network_1451185f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14559d430(struct s_14559d430_0 *a1, uint64_t a2, float a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2, v3, v6;
    int32_t v4, v9, v13;
    struct s_14559d430_34 *v5, *v11;
    uint32_t v7, v8, v10;
    struct s_14559d430_35 *v12;
    uint64_t v14;
    uint8_t local_80[24];
    uint8_t local_68[32];

    v1 = a7;
    v2 = a6;
    v3 = a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a4 = (uint32_t)a4;
        a2 = (uint32_t)a2;
    }
    *(uint32_u *)local_80 = 0;
    *(float_u *)&local_80[4] = a3;
    *(uint8_t *)&local_80[8] = (v1 << 3) | ((v2 << 2) | ((v3 << 1) | (uint8_t)a4));
    *(uint8_t *)&local_80[9] = 0;
    *(uint32_u *)&local_80[12] = a2;
    *(ptr_u *)&local_80[16] = a1;
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    *(ptr_u *)local_68 = a1;
    sub_145118820(local_80, a1);
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1)   == 0) {
        sub_14025d0b0(local_80, a1);
        return;
    }
    v4 = a1->f0x18_32;
    v5 = (struct s_14559d430_34 *)(((uint32_t)v4 & 0x7fffffff) + *(uint64_u *)(v4 < 0 ? (uint64_t)&g_149fe64f0 : (uint64_t)&g_149fe5f78));
    *(ptr_u *)&local_68[16] = v5;
    v6 = 0;
    for (;;) {
        if ((v6 & 1) == 0) {
            v7 = v5->f0xc_32;
            v8 = *(uint32_u *)&local_80[12];
            while (v7 != v8) {
                sub_145118820(local_80, v5);
                v8 = *(uint32_u *)&local_80[12];
                if (v5->f0xc_32 == v8) break;
                v9 = v5->f0x18_32;
                v10 = (uint32_t)v9 & 0x7fffffff;
                if (v10 == 0) break;
                v5 = (struct s_14559d430_34 *)(*(uint64_u *)(v9 < 0 ? (uint64_t)&g_149fe64f0 : (uint64_t)&g_149fe5f78) + v10);
                *(ptr_u *)&local_68[16] = v5;
                v7 = v5->f0xc_32;
            }
        }
        v11 = *(ptr_u *)&local_68[24];
        if (v11 != NULL) {
            *(uint64_u *)&local_68[24] = 0;
            v5 = v11;
        }
        if (v5->f0xc_32 != *(uint32_u *)&local_80[12]) {
            sub_14025d0b0(local_80, v5);
        }
        v12 = *(ptr_u *)&local_68[16];
        *(ptr_u *)&local_68[8] = v12;
        v13 = v12->f0x1c_32;
        v14 = (uint64_t)(uint32_t)v13 & 0x7fffffff;
        if (v14 != 0) {
            v5 = (struct s_14559d430_34 *)(v14 + *(uint64_u *)(v13 < 0 ? (uint64_t)&g_149fe64f0 : (uint64_t)&g_149fe5f78));
            *(ptr_u *)&local_68[16] = v5;
            v6 = 0;
        } else {
            *(uint64_u *)&local_68[16] = 0;
            sub_145118880(local_68);
            v5 = *(ptr_u *)&local_68[16];
            if (v5 == NULL) break;
            if (*(uint64_u *)local_68 == (uint64_t)v5) break;
            v6 = 1;
        }
    }
    sub_14025d0b0(local_80, a1);
    return;
}
