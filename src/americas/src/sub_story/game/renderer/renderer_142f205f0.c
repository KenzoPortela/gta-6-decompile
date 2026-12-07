#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142f205f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/physics/physics_140c00e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c5bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce5450.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_145a3d430.h"

void sub_142f205f0(struct s_142f205f0_0 *a1, uint32_t a2, uint8_t a3)
{
    sub_142f20600(a1->f0x0_64, a2, a3, a1->f0x8_64); return;
}

void sub_142f20600(struct s_142f20600_0 *a1, uint32_t a2, uint64_t a3, struct s_141ce5450_0 *a4)
{
    uint16_t v1;
    struct s_142f20600_33 *v2, *v4;
    uint64_t v3, v5, v10, v11;
    void *v6, *v9, *v12;
    uint32_t v7, v8, v13, v14;
    uint8_t local_80[64];

    v1 = a1->f0x78_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_142f20600_33 *)a1->f0x70_64;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + ((v5 + (v3 & 0xfffffffffffffffe)) << 3);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = (struct s_142f20600_33 *)(v7 < a2 ? (uint64_t)v6 + 24 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 24 || v4->f0x0_32 != a2) {
        return;
    }
    v8 = v4->f0xc_32;
    if (v8 == 0) {
        return;
    }
    v9 = (void *)v4->f0x10_64;
    v10 = ((uint64_t)v8 << 2) + ((uint64_t)v8 << 3);
    v11 = 0;
    do {
        v12 = v9 + v11;
        v13 = *(uint32_u *)(v12 + 4);
        if ((uint8_t)a3 == 0) {
            if (v13 != 1 || (a1->f0x61_8 & 1) != 0) goto continue_b11;
        } else if (v13 != 0) goto continue_b11;
        v14 = *(uint32_u *)v12;
        *(uint64_u *)&local_80[8] = 0;
        *(uint32_u *)&local_80[16] = 0x673b6580;
        *(uint8_t *)&local_80[20] = 0;
        *(ptr_u *)local_80 = (void *)&g_14670ed20;
        *(uint32_u *)&local_80[24] = v14;
        *(v256_u *)&local_80[28] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_80[60] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_145a3d430(a4, local_80, 0);
        a3 = (uint32_t)a3;
    continue_b11:
        v11 = v11 + 12;
    } while (v10 != v11);
    return;
}
