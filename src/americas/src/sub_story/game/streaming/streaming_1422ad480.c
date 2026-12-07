#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ad480.h"
#include "americas/src/sub_story/game/frontend/frontend_1401d6340.h"
#include "americas/src/sub_story/game/streaming/streaming_142a72aa0.h"
#include "americas/src/sub_story/game/system/system_1456f3170.h"

uint64_t sub_1422ad480(struct s_1422ad480_0 *a1, struct s_1422ad500_1 *a2)
{
    uint64_t rax;
    struct s_1422ad500_2 *v1;

    v1 = (struct s_1422ad500_2 *)a1->f0x4a8_64;
    if (v1 != NULL) {
        return sub_1422ad500(a1, a2, v1);
    }
    return (rax & 0xffffffffffffff00) | 1;
}

uint64_t sub_1422ad4a0(struct s_1422ad4a0_0 *a1, struct s_1422ad500_1 *a2)
{
    struct s_1422ad500_2 *v1;

    v1 = (struct s_1422ad500_2 *)a1->f0x4b0_64;
    if (v1 != NULL) {
        return sub_1422ad500(a1, a2, v1);
    }
    return 0;
}

int32_t sub_1422ad4c0(void *a1, int32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = (uint32_t)1 << ((uint8_t)((uint32_t)a2 >> 8) & 0x1f);
    v2 = (uint64_t)a1 + ((uint64_t)((uint32_t)(a2 >> 8) >> 5) << 2) + 592;
    v3 = atomic_or32(v2, v1);
    return v1;
}

void *sub_1422ad4e0(void *a1, int32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = (uint64_t)a1 + ((uint64_t)((uint32_t)(a2 >> 8) >> 5) << 2) + 592;
    v2 = atomic_and32(v1, rol32(0xfffffffe, (uint8_t)((uint32_t)a2 >> 8) & 0x1f));
    return a1;
}

uint64_t sub_1422ad500(struct s_1422ad500_0 *a1, struct s_1422ad500_1 *a2, struct s_1422ad500_2 *a3)
{
    uint32_t v1, v5;
    struct s_1401d6340_0 *v2;
    uint16_t v3, v8;
    void *v4, *v7;
    uint64_t v6, v9, v10, v11;

    v1 = a3->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_1401d6340_0 *)sub_1456f3710(a1->f0x180_64, a1->f0x188_16, v1);
        if (v2 != NULL) {
            if ((uint8_t)sub_142a72c70(a2->f0x44_32, a2->f0x48_64, v2) == 0) {
                return 0;
            }
        }
    }
    v3 = a3->f0x10_16;
    if (v3 != 0) {
        v4 = (void *)a3->f0x8_64;
        v5 = a2->f0x100_32;
        v6 = (uint32_t)v3 << 2;
        v7 = v4 + v6;
        while (*(uint32_u *)v4 != v5) {
            if (v6 == 4) {
                return 0;
            }
            v4 = v4 + 4;
            v6 = v6 - 4;
        }
        if (v4 == v7) {
            return 0;
        }
    }
    v8 = a3->f0x20_16;
    if (v8 == 0) {
        return ((uint64_t)v8 & 0xffffffffffffff00) | 1;
    }
    v9 = a3->f0x18_64;
    v10 = (uint64_t)v8 * 40 - 40;
    do {
        v11 = sub_1422ad500(a1, a2, v9);
        if ((uint8_t)v11 != 0) {
            return v11;
        }
        v9 = v9 + 40;
        v10 = v10 - 40;
    } while (v10 != -40);
    return v11;
}
