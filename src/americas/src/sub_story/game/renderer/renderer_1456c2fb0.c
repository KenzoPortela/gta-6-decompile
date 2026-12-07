#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c2fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/peds/peds_1402e3dd0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3e10.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1456c2fb0(uint64_t a1, struct s_1456c2fb0_1 *a2, struct s_1456c2fb0_2 *a3, uint32_t a4)
{
    sub_1456c3020(((uint64_t)a4 << 5) + a3->f0x40_64, a2->f0x50_32, a2->f0x54_32); return;
}

void sub_1456c2fd0(struct s_1456c2fd0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = a1->f0x0_64;
    v2 = sub_144d9c140(8, (uint64_t)a2 << 3);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v2;
    return;
}

void sub_1456c3020(struct s_1456c3020_0 *a1, float a2, uint32_t a3)
{
    uint64_t v1, v7;
    float v2, v3;
    uint32_t v4;
    uint8_t v5, v6;
    uint8_t local_48[29];

    v1 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x0_8);
    if (0.0f >= a2) {
        return;
    }
    if ((uint8_t)v1 == 0) {
        return;
    }
    sub_1402e3e10(local_48);
    *(uint8_t *)&local_48[26] = 0;
    v2 = a2 * a1->f0xc_f32;
    *(uint32_u *)&local_48[16] = (uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(1.0f, v2));
    if (__builtin_expect(!!(a1->f0x15_8 != 0), 1)) {
        v3 = 0.0f;
    } else {
        v3 = (float)(int64_t)(uint64_t)a3 * 0.001f;
    }
    *(float_u *)&local_48[20] = v3;
    v4 = a1->f0x8_32;
    if (__builtin_expect(!!(v4 == 1), 1)) {
        v5 = 1;
        v6 = 0;
    } else {
        if (v4 != 0) goto L_1456c30af;
        v5 = 0;
        v6 = 1;
    }
    *(uint8_t *)&local_48[28] = v5;
    *(uint8_t *)&local_48[27] = v6;
L_1456c30af:
    *(uint8_t *)&local_48[12] = a1->f0x14_8;
    *(uint32_u *)local_48 = a1->f0x10_32;
    v7 = a1->f0x18_64;
    *(uint32_u *)&local_48[4] = (uint32_t)(v7 >> 32);
    *(uint32_u *)&local_48[8] = v7;
    sub_1456c3100(a1->f0x4_32, local_48);
    return;
}

void sub_1456c3100(uint32_t a1, void *a2)
{
    if (a1 <= 3) {
        *(v256_u *)(g_147b97440 + ((uint64_t)a1 << 5)) = *(v256_u *)a2;
    }
    return;
}
