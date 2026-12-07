#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bb9f00.h"
#include "americas/src/sub_story/game/control/control_14006e3c0.h"
#include "americas/src/sub_story/game/task/ai_1406a7a50.h"
#include "americas/src/sub_story/game/renderer/renderer_142913630.h"

void sub_140bb9f00(struct s_1406a7ae0_0 *a1, struct s_1406a7ac0_0 *a2)
{
    uint8_t local_108[240];

    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[176] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_108[224] = 0;
    sub_140bb9fe0(a1, local_108);
    sub_1406a7b10(a2);
    sub_1406a7ae0(a1, a2);
    sub_1406a7ba0(a1, a2);
    sub_140bba090(a2, *(uint16_u *)&g_147b9a400, local_108);
    sub_1406a8060(a2, *(uint64_u *)&g_147b9a3f8, (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)&g_1469483be, 1);
    sub_1406a7be0(a2);
    sub_140bba040(a2, *(uint16_u *)&g_147b9a400);
    sub_1406a7c30(a2);
    sub_1406a7ac0(a2);
    sub_1406a7b60(a2); return;
}

void sub_140bb9fe0(struct s_140bb9fe0_0 *a1, struct s_140bb9fe0_1 *a2)
{
    memcpy((void *)a2 + 64, (void *)a1 + 20, 176);
    a2->f0x20_32 = a1->f0x8_32;
    *(uint64_u *)((void *)a2 + 16) = 64;
    *(uint64_u *)((void *)a2 + 24) = 0;
    a2->f0x24_64 = 0;
    a2->f0x30_32 = 0;
    a2->f0xd8_32 = (uint32_t)a1->f0xc_8 ^ 1;
    return;
}

void sub_140bba040(struct s_1406a7d60_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    v1 = ((a2 << 5) & 0x7ffe0) | 7;
    local_14 = v1;
    if (__builtin_expect(!!((uint8_t)sub_1406a7d60(a1, &local_14) == 0), 0)) {
        sub_1429139a0(a1);
        local_18 = v1;
        sub_1406a7d60(a1, &local_18);
    }
    return;
}

void sub_140bba090(struct s_140bba090_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v3, v5, v7, v8;
    uint64_t v2, v6;
    void *v4, *v9;
    uint8_t local_30[8];
    uint8_t local_28[8];

    v1 = a1->f0x30_32;
    v3 = v1 + 240;
    v2 = a1->f0x28_64;
    if (v3 <= a1->f0x34_32) {
        a1->f0x30_32 = v3;
        if (v2 != 0) {
            v4 = (void *)(v2 + v1);
            memcpy(v4, a3, 240);
            *(uint32_u *)local_28 = ((a2 << 5) & 0x7ffe0) | 0x7800005;
            *(uint32_u *)&local_28[4] = (uint32_t)(uint64_t)v4 - a1->f0x28_32;
            if ((uint8_t)sub_1406a7d60(a1, local_28) == 0) goto L_b5;
            return;
        }
    }
    *(uint32_u *)local_28 = ((a2 << 5) & 0x7ffe0) | 0x7800005;
    *(uint32_u *)&local_28[4] = -(uint32_t)v2;
L_b5:
    sub_1429139a0(a1);
    v5 = a1->f0x30_32;
    v6 = a1->f0x28_64;
    v7 = v5 + 240;
    if (__builtin_expect(!!(v7 <= a1->f0x34_32), 0)) {
        a1->f0x30_32 = v7;
        if (v6 == 0) {
            *(uint32_u *)local_30 = ((a2 << 5) & 0x7ffe0) | 0x7800005;
            v8 = -(uint32_t)v6;
        } else {
            v9 = (void *)(v6 + v5);
            memcpy(v9, a3, 240);
            *(uint32_u *)local_30 = ((a2 << 5) & 0x7ffe0) | 0x7800005;
            v8 = (uint32_t)(uint64_t)v9 - a1->f0x28_32;
        }
    } else {
        *(uint32_u *)local_30 = ((a2 << 5) & 0x7ffe0) | 0x7800005;
        v8 = -(uint32_t)v6;
    }
    *(uint32_u *)&local_30[4] = v8;
    sub_1406a7d60(a1, local_30);
    return;
}
