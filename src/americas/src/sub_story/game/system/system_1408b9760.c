#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408b9760.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ccf30.h"
#include "americas/src/sub_story/game/stats/stats_14034c5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1450df9f0.h"

void sub_1408b9760(struct s_1408b9760_0 *a1, struct s_1408b9760_1 *a2, int8_t a3)
{
    struct s_1408b97e0_0 *v1;

    if (a2 != NULL) {
        v1 = (struct s_1408b97e0_0 *)a2->f0x28_64;
        if (v1 != NULL) {
            sub_1408b97e0(v1, a1->f0x80_32, a1->f0x84_32, (uint8_t)a3); return;
        }
    }
    return;
}

void sub_1408b9790(struct s_1408b9790_0 *a1, struct s_1408b9790_1 *a2, int8_t a3)
{
    struct s_1408b9790_32 *v1;

    if (a2 != NULL) {
        v1 = (struct s_1408b9790_32 *)a2->f0x28_64;
        if (v1 != NULL) {
            sub_1408b9850(v1->f0x140_64, a2->f0x9c_32, a1->f0x80_32, a1->f0x84_32, (int32_t)a3);
        }
    }
    return;
}

int32_t sub_1408b97e0(struct s_1408b97e0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint16_t v1;
    uint32_t v2, v5, v7, v10;
    void *v3, *v4;
    struct s_1408b97e0_32 *v6;
    uint64_t v8;
    struct s_1408b97e0_33 *v9;

    v1 = a1->f0xb14_16;
    if (((uint8_t)v1 & 0x10) == 0) {
        return (uint32_t)v1;
    }
    v2 = a1->f0x854_32;
    if (v2 == 0) {
        return (uint32_t)v1;
    }
    v3 = (void *)a1->f0x858_64;
    v4 = v3 + ((uint64_t)v2 << 3);
    v5 = v1;
    do {
        v6 = *(ptr_u *)v3;
        if (v6->f0x0_32 != a2) goto continue_b9;
        v7 = v6->f0x14_32;
        if (v7 == 0) goto continue_b9;
        v8 = 0;
        do {
            v9 = *(ptr_u *)((void *)v6 + (v8 << 3) + 24);
            if (v9->f0x4c_32 == a3) {
                v10 = v5 | 0x100;
                v9->f0x41_8 = a4;
                a1->f0xb14_16 = v10;
                v5 = v10;
            }
            v8 = v8 + 1;
        } while (v7 != v8);
    continue_b9:
        v3 = v3 + 8;
    } while (v3 != v4);
    return v5;
}

void sub_1408b9850(struct s_1408b98a0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a5;
    v2 = sub_1450dfa40(a2);
    if (a1 == NULL || v2 != (uint64_t)a1) {
        return;
    }
    sub_1408b98a0(a1, a3, a4, v1); return;
}

void sub_1408b98a0(struct s_1408b98a0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;
    struct s_1408b98a0_32 *v2;
    uint64_t v3;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1408b98a0_32 *)a1->f0x18_64;
    v3 = (uint64_t)v1 * 112;
    do {
        if (v2->f0x8_64 == a2 && v2->f0x10_32 == a3) {
            v2->f0x1c_32 = a4;
            a1->f0x41_8 = 1;
            return;
        }
        v2 = (void *)v2 + 112;
        v3 = v3 - 112;
    } while (v3 != 0);
    return;
}
