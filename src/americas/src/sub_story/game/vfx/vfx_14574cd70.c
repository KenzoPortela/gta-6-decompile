#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14574cd70.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/scene/scene_14031c8d0.h"
#include "americas/src/sub_story/game/stats/stats_14034efb0.h"
#include "americas/src/sub_story/game/task/ai_1403d2d10.h"
#include "americas/src/sub_story/game/task/ai_1412a8bb0.h"
#include "americas/src/sub_story/game/audio/audio_1412a9150.h"
#include "americas/src/sub_story/game/network/network_141630dc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14574cd70(void *a1, struct s_14574cd70_1 *a2)
{
    uint64_t v1, v2, v3;
    uint128_t local_68;
    uint8_t local_50[56];

    if (*(uint32_u *)(a2->f0x0_64 + 12) != 1) {
        v1 = *(uint64_u *)a1;
        v2 = a2->f0x10_64;
        v3 = a2->f0x18_64;
        local_68 = *(uint128_u *)((void *)a2 + 48);
        sub_14574cde0(local_50, v2, v3, v1, __unset(stack_28), __unset(stack_30));
        sub_14574cf40(a1, local_50, a2);
        sub_14574ce10(*(uint64_u *)(*(uint64_u *)a1 + 1744), local_50);
    }
    return;
}

struct s_14574cde0_0 *sub_14574cde0(struct s_14574cde0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2;

    v1 = a5;
    v2 = a6;
    a1->f0x0_64 = a2;
    a1->f0x8_64 = a4;
    a1->f0x10_64 = v1;
    *(uint128_u *)((void *)a1 + 24) = 0;
    a1->f0x28_64 = a3;
    a1->f0x30_64 = v2;
    return a1;
}

void sub_14574ce10(void *a1, struct s_14574ce60_0 *a2)
{
    if (a1 == NULL) {
        return;
    }
    sub_14574ce60(a2, a1 + 152, a1 + 80);
    sub_14574ce80(a1 + 168, a2);
    sub_14574ce70(a2); return;
}

void sub_14574ce60(struct s_14574ce60_0 *a1, void *a2, void *a3)
{
    a1->f0x18_64 = (uint64_t)a2;
    a1->f0x20_64 = (uint64_t)a3;
    return;
}

void sub_14574ce70(void *a1)
{
    *(uint128_u *)(a1 + 24) = 0;
    return;
}

void sub_14574ce80(struct s_14574ce80_0 *a1, struct s_14574ce80_1 *a2)
{
    void *v1, *v2;
    uint128_t v3;
    uint128_t local_1068;
    uint128_t local_1058;
    uint8_t local_1040[16];
    uint8_t local_830[16];

    __chkstk();
    if (a1->f0x8_16 != 0) {
        *(uint32_u *)&local_830[12] = 0;
        *(uint64_u *)&local_830[4] = 0;
        *(uint32_u *)local_830 = 1024;
        *(uint32_u *)&local_1040[12] = 0;
        *(uint64_u *)&local_1040[4] = 0;
        *(uint32_u *)local_1040 = 1024;
        v1 = (void *)a2->f0x0_64;
        v2 = (void *)a1->f0x0_64;
        v3 = *(uint128_t *)v1;
        local_1068 = *(uint128_t *)(v1 + 32);
        local_1058 = v3;
        sub_14034f550(v2, &local_1058, &local_1068, 0, local_830, local_1040);
        sub_1412a8d20(a1, a2, local_830, local_1040);
        sub_1412a8bb0(a1, a2, local_1040);
    }
    return;
}

void sub_14574cf40(void *a1, void *a2, struct s_14574cf40_2 *a3)
{
    struct s_14574cf40_32 *v1, *v15;
    uint32_t v2, v3, v4, v6, v7;
    struct s_14574cf40_33 *v5;
    uint64_t v8, v9, v14, v16, v17, v18;
    void *v10, *v11;
    uint128_t v12, v13;
    uint8_t local_c0[28];
    uint8_t local_a0[40];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if ((uint32_t)sub_1403d3a30() == 0) {
        return;
    }
    v1 = (struct s_14574cf40_32 *)a3->f0x30_64;
    v2 = v1->f0x0_32;
    v3 = v1->f0x4_32;
    v4 = v2 - v3;
    if (v2 == v3) {
        return;
    }
    v5 = *(ptr_u *)a1;
    v6 = v5->f0x4_32;
    v7 = v4 < v6 ? v4 : v6;
    *(uint64_u *)local_c0 = 0;
    *(uint32_u *)&local_c0[8] = 0;
    *(uint64_u *)&local_c0[16] = 0;
    *(uint32_u *)&local_c0[24] = 0;
    if (v7 != 0) {
        v8 = ((uint64_t)v7 << 5) + ((uint64_t)v7 << 7);
        v9 = 0;
        do {
            v10 = (void *)(v5->f0x8_64 + v9);
            if ((uint8_t)sub_1403d3a40(v10) == 0) goto continue_b8;
            v11 = *(ptr_u *)a2;
            v12 = *(uint128_u *)(a2 + 24);
            v13 = *(uint128_t *)v11;
            local_68 = *(uint128_t *)(v11 + 32);
            local_58 = v13;
            local_78 = v12;
            if ((uint8_t)sub_1412a9050(&local_58, &local_68, &local_78, v10) == 0) {
                v14 = *(uint64_u *)a1;
                v15 = (struct s_14574cf40_32 *)a3->f0x30_64;
                v16 = a3->f0x38_64;
                *(ptr_u *)local_a0 = v10;
                *(uint64_u *)&local_a0[8] = v14;
                *(ptr_u *)&local_a0[16] = local_c0;
                *(uint8_t *)&local_a0[24] = 1;
                *(uint64_u *)&local_a0[32] = v16;
                sub_1412a9150(v15, local_a0);
            }
        continue_b8:
            v9 = v9 + 160;
        } while (v8 != v9);
        if (*(uint16_u *)&local_c0[26] != 0) {
            v17 = *(uint64_u *)&local_c0[16];
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
        }
    }
    if (*(uint16_u *)&local_c0[10] != 0) {
        v18 = *(uint64_u *)local_c0;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    return;
}
