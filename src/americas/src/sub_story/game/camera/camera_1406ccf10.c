#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1406ccf10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdeb0.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_1406ccf10(struct s_1406ccf10_0 *a1)
{
    uint8_t v1, v2;
    uint32_t v3;
    uint8_t local_1c[4];

    if (__builtin_expect(!!(a1->f0x0_8 != 0), 0)) {
        sub_140004b40(&g_14ab77b98);
        v1 = a1->f0x0_8;
        v2 = a1->f0x1_8;
        if (__builtin_expect(!!((uint8_t)sub_1406ccfb0(*(uint32_u *)&g_14ab78814, *(uint8_t *)&g_14ab7a315, v1, v2) == 0), 0)) {
            v3 = 0;
        } else {
            *(uint8_t *)local_1c = v1;
            *(uint8_t *)&local_1c[1] = v2;
            *(uint16_u *)&local_1c[2] = a1->f0x2_16;
            v3 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_1406ccfe0((void *)&g_14ab78818 + ((uint32_t)((uint64_t)v2 * 3) << 5), local_1c) != 0);
        }
        sub_144d9dab0(&g_14ab77b98);
    } else {
        v3 = 0;
    }
    return v3;
}

int32_t sub_1406ccfb0(uint32_t a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    if (a3 != a2) {
        return 0;
    }
    return sub_1406ccfd0(a1, a4);
}

int8_t sub_1406ccfd0(uint32_t a1, int32_t a2)
{
    return ((int32_t)(a1 - 1) >= a2) & (a1 != 0);
}

int32_t sub_1406ccfe0(struct s_1406ccfe0_0 *a1, struct s_1406ccfe0_1 *a2)
{
    uint8_t v1, v2;
    int32_t v3, v7, v12;
    int32_t v4, v8;
    uint16_t v5;
    void *v6, *v9;
    uint64_t v10;
    struct s_1406ccfe0_32 *v11;

    v1 = a2->f0x0_8;
    if (v1 != a1->f0x54_8) {
        return 0;
    }
    v2 = a2->f0x1_8;
    if (v2 != a1->f0x55_8) {
        return 0;
    }
    v3 = a1->f0x24_32;
    v4 = v3 - 1;
    if (v4 < 0) {
        return 0;
    }
    v5 = a2->f0x2_16;
    v6 = (void *)a1->f0x28_64;
    v7 = v3;
    for (;;) {
        v8 = v7 - 1;
        v9 = v6 + ((uint64_t)(uint32_t)v8 << 4);
        if (*(uint8_t *)(v9 + 2) == v1 && *(uint8_t *)(v9 + 3) == v2 && *(uint16_u *)(v9 + 4) == v5) break;
        if (v8 <= 0) {
            return 0;
        }
        v7 = v8;
    }
    v10 = ((uint64_t)v3 << 4) + (uint64_t)v6;
    v11 = v9 + 16;
    if ((uint64_t)v11 == v10) {
        v12 = v4;
    } else {
        do {
            *(uint16_u *)((void *)v11 - 16) = v11->f0x0_16;
            *(uint32_u *)((void *)v11 - 14) = v11->f0x2_32;
            *(uint64_u *)((void *)v11 - 8) = v11->f0x8_64;
            v11 = (void *)v11 + 16;
        } while ((uint64_t)v11 != v10);
        v12 = a1->f0x24_32 - 1;
    }
    a1->f0x24_32 = v12;
    return (uint32_t)(v8 == v4) + 1;
}
