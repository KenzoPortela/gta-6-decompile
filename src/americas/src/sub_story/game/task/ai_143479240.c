#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143479240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_143544190.h"
#include "americas/src/sub_story/game/peds/peds_143545430.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"

void sub_143479240(struct class_14640ee90 *a1, struct s_143479340_1 *a2)
{
    v256_t v1;
    uint8_t local_58[64];

    sub_143544190(local_58, a2, sub_143479340(a1, a2), 1.75f, 0);
    v1 = *(v256_u *)local_58;
    *(v256_u *)((void *)a1 + 560) = *(v256_u *)&local_58[32];
    *(v256_u *)((void *)a1 + 528) = v1;
    return;
}

void sub_1434792a0(struct class_14640ee90 *a1, void *a2)
{
    v256_t v1;
    uint64_t v2;
    uint8_t local_98[133];

    *(uint8_t *)&local_98[132] = 0;
    *(uint32_u *)&local_98[128] = 0;
    *(ptr_u *)local_98 = a2;
    v1 = *(v256_u *)((void *)a1 + 528);
    *(v256_u *)&local_98[48] = *(v256_u *)((void *)a1 + 560);
    *(v256_u *)&local_98[16] = v1;
    if ((a1->f0x350_32 & 0x7f) != 4) {
        v2 = sub_144f200a0(a1->f0x368_32);
    } else {
        v2 = 0;
    }
    *(uint64_u *)&local_98[80] = v2;
    *(ptr_u *)&local_98[88] = (void *)a1 + 1280;
    *(uint64_u *)&local_98[96] = 0xbfe00000beb33333;
    *(uint64_u *)&local_98[104] = 0xbeb33333bf4ccccd;
    *(uint64_u *)&local_98[112] = 0x3fe000003eb33333;
    *(uint64_u *)&local_98[120] = 0x3eb333333f4ccccd;
    sub_143545430(local_98);
    return;
}

float sub_143479340(struct class_14640ee90 *a1, struct s_143479340_1 *a2)
{
    uint128_t xmm6;
    uint32_t v1;
    void *v2;
    uint128_t v3, v4;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 <= 6) {
        if (((uint32_t)81 >> (v1 & 0x1f)) & 1) {
            sub_144ff9ee0((void *)a1 + 800, &local_48, 0);
            xmm6 = local_48;
            goto L_b3;
        }
    }
    v2 = *(ptr_u *)(sub_144dd79f0(a2->f0x9c_32) + 4584);
    if (v2 != NULL) {
        xmm6 = *(uint128_t *)(v2 + 0x27a0);
    }
L_b3:
    local_38 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_38, &local_48);
    v3 = local_48;
    v4 = v_fsub32x4(xmm6, v3);
    return atan2f(as_f32((uint32_t)v3) - as_f32((uint32_t)xmm6), v_shuffle32x4(v4, v4, 1, 1, 3, 3));
}
