#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1405dfe30.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1405dffe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ebdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ebde0.h"

void sub_1405dfe30(struct s_1405dff70_0 *a1, int32_t a2, struct s_1405dfe30_2 *a3, struct s_1405dfe30_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1405dfe30_34 *v1;
    struct s_1405dfe30_33 *v2;
    struct s_1405dfe30_32 *v3;
    float v4, v6, v10;
    uint128_t v5, v7, v9, v11;
    uint32_t v8;

    v1 = (struct s_1405dfe30_34 *)a5;
    v2 = (struct s_1405dfe30_33 *)a6;
    v3 = (struct s_1405dfe30_32 *)a7;
    sub_1405dffc0(a1, (uint32_t)a2, a3, (void *)a3 + 4);
    v4 = a3->f0x0_f32;
    a4->f0x0_f32 = v4;
    ((void (*)(FD_ANYARGS))sub_1405dff00)(a1, (uint32_t)a2, v4,   &v5);
    v6 = v4 + 0.01f;
    a4->f0x4_32 = v5;
    v1->f0x0_f32 = v6;
    ((void (*)(FD_ANYARGS))sub_1405dff00)(a1, (uint32_t)a2, v6,   &v7);
    v1->f0x4_32 = v7;
    v8 = a3->f0x4_32;
    v2->f0x0_32 = v8;
    ((void (*)(FD_ANYARGS))sub_1405dff00)(a1, (uint32_t)a2, v8,   &v9);
    v2->f0x4_32 = v9;
    v10 = a3->f0x4_f32 + -0.01f;
    v3->f0x0_f32 = v10;
    ((void (*)(FD_ANYARGS))sub_1405dff00)(a1, (uint32_t)a2, v10,   &v11);
    v3->f0x4_32 = v11;
    return;
}

void sub_1405dff00(struct s_1405dff70_0 *a1, uint32_t a2, uint128_t a3)
{
    uint32_t v1;

    v1 = a2 - 1;
    if (v1 <= 3) {
        switch ((uint64_t)v1) {
        case 0:
            sub_1428ebdd0(a1, a3); return;
        case 1:
            sub_1405dff70(a1, (void *)a1 + 32, a3); return;
        case 2:
            sub_1405dff90(a1, (void *)a1 + 32, (void *)a1 + 64, a3); return;
        case 3:
            sub_1428ebde0(a1, (void *)a1 + 32, (void *)a1 + 64, (void *)a1 + 96, (uint32_t)a3);
            break;
        default:
            __unreachable();
        }
    }
    return;
}

void sub_1405dff70(struct s_1405dff70_0 *a1, struct s_1405dff70_0 *a2, uint128_t a3)
{
    sub_1405dffe0(!(a1->f0xc_f32 > as_f32((uint32_t)a3)) ? (uint64_t)a2 : (uint64_t)a1, a3); return;
}

void sub_1405dff90(struct s_1405dff90_0 *a1, struct s_1405dff90_0 *a2, struct s_1405dff90_0 *a3, uint128_t a4)
{
    sub_1405dffe0(!(a1->f0xc_f32 > as_f32((uint32_t)a4)) ? (a2->f0xc_f32 > as_f32((uint32_t)a4) ? (uint64_t)a2 : (uint64_t)a3) : (uint64_t)a1, a4); return;
}

void sub_1405dffc0(void *a1, int32_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)a1;
    *(uint32_u *)a4 = *(uint32_u *)(a1 + ((int64_t)a2 << 5) - 20);
    return;
}
