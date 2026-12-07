#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1422efff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc0cb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

struct s_1422f0130_0 *sub_1422efff0(void)
{
    struct s_1422f0130_0 *v1;

    v1 = (struct s_1422f0130_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        sub_1422f0130(v1);
    }
    return v1;
}

void sub_1422f0020(uint64_t a1, struct s_1422f0130_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1422f0130(a2); return;
}

void sub_1422f0030(uint64_t a1, struct s_1422f0030_1 *a2)
{
    uint64_t v1, v2, v5, v6, v9, v10;
    uint16_t v3;
    void *v4, *v7, *v8;
    uint64_t local_30;

    sub_141dc0cb0((void *)a2 + 88);
    v1 = a2->f0x60_64;
    sub_144fc9930(&local_30, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_30);
    a2->f0x60_64 = 0;
    sub_141dc0cb0((void *)a2 + 72);
    v2 = a2->f0x50_64;
    sub_144fc9930(&local_30, 0);
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    sub_144fd9d80(local_30);
    a2->f0x50_64 = 0;
    v3 = a2->f0x42_16;
    if (v3 != 0) {
        v4 = (void *)a2->f0x38_64;
        v5 = (uint64_t)v3 * 24;
        v6 = 0;
        do {
            v7 = v4 + v6;
            *(ptr_u *)(v7 + 8) = (void *)&g_14671a010;
            v8 = *(ptr_u *)(v7 + 16);
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
            }
            v6 = v6 + 24;
        } while (v5 != v6);
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
    }
    if (a2->f0x2a_16 != 0) {
        v9 = a2->f0x20_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    if (a2->f0x12_16 != 0) {
        v10 = a2->f0x8_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    return;
}

struct s_1422f0130_0 *sub_1422f0130(struct s_1422f0130_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x18_8 = 1;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x30_8 = 1;
    *(v256_u *)((void *)a1 + 72) = v256(0, 0, 0, 0);
    return a1;
}
