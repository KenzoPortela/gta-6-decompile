#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423ad9a0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_1407db570.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14230f020.h"
#include "americas/src/sub_story/game/control/control_1423ad7c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_1423ad9a0(struct s_1423ad9a0_0 *a1, void *a2, void *a3, uint8_t a4, uint8_t a5, uint8_t a6, uint32_t a7)
{
    int32_t v1, v2;
    uint64_t v3, v4;
    uint8_t local_30[16];

    v1 = a7;
    v2 = a1->f0x13c_32;
    sub_1423ada50(local_30, a2, a3, a4, a5, a6);
    if (v2 >= v1) {
        if (v1 == -1) {
            if (a1->f0x255_8 != 1) {
                sub_1423adcd0(a1, local_30);
            } else {
                v3 = (uint32_t)(v2 - 2);
                sub_1423adab0(a1, local_30, v3);
            }
        } else {
            v4 = (uint32_t)v1;
            sub_1423adab0(a1, local_30, v4);
        }
        if (a1->f0x255_8 == 1) {
            sub_1423add70(a1, 2);
        }
    }
    sub_144fb0750(*(uint64_u *)&local_30[8]);
    sub_144fb0750(*(uint64_u *)local_30);
    return;
}

struct s_1423ada50_0 *sub_1423ada50(struct s_1423ada50_0 *a1, void *a2, void *a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;

    v1 = a5;
    v2 = a6;
    a1->f0x0_64 = sub_144fb5bf0(a2, 0xffffffff);
    a1->f0x8_64 = sub_144fb5bf0(a3, 0xffffffff);
    a1->f0x10_8 = a4;
    a1->f0x11_8 = v1;
    a1->f0x12_8 = v2;
    return a1;
}

void sub_1423adab0(struct s_1423adab0_0 *a1, struct s_1423adab0_1 *a2, uint64_t a3)
{
    void *v1, *v7, *v8, *v9, *v13, *v14, *v18;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v11, v17;
    struct s_1423adab0_32 *v10, *v12;
    uint16_t v15;
    uint8_t v16;
    uint16_t local_48;
    uint8_t local_46;

    v1 = (void *)a1->f0x140_64;
    v2 = a1->f0x13c_32;
    if (v2 != (uint32_t)a3) {
        v3 = (uint32_t)a3;
        if (v2 != a1->f0x138_32) {
            v4 = v2;
        } else {
            v5 = v2 >> 1;
            ((void (*)(FD_ANYARGS))sub_1423addb0)((void *)a1 + 312, (v2 > 1 ? v5 : 1) + v2, (uint8_t)v5);
            v4 = a1->f0x13c_32;
            v1 = (void *)a1->f0x140_64;
        }
        v6 = v4;
        v7 = v1 + v3 * 24;
        v8 = v1 + v6 * 24;
        if (v1 != NULL) {
            v9 = v1 + (uint64_t)(v4 - 1) * 24;
            *(uint64_u *)v8 = sub_144fb5bf0(*(uint64_u *)v9, 0xffffffff);
            *(uint64_u *)(v8 + 8) = sub_144fb5bf0(*(uint64_u *)(v9 + 8), 0xffffffff);
            *(uint16_u *)(v8 + 16) = *(uint16_u *)(v9 + 16);
            *(uint8_t *)(v8 + 18) = *(uint8_t *)(v9 + 18);
        }
        v10 = v8 - 24;
        if (v10 != v7) {
            v11 = (v3 << 3) + (v3 << 4) - ((v6 << 3) + (v6 << 4)) + 24;
            do {
                v12 = (void *)v10 - 24;
                sub_140c1b970(v10, *(uint64_u *)v12);
                sub_140c1b970((void *)v10 + 8, *(uint64_u *)((void *)v10 - 16));
                v10->f0x12_8 = *(uint8_t *)((void *)v10 - 6);
                v10->f0x10_16 = *(uint16_u *)((void *)v10 - 8);
                v10 = v12;
                v11 = v11 + 24;
            } while (v11 != 0);
        }
        a1->f0x13c_32 = a1->f0x13c_32 + 1;
        v13 = (void *)sub_144fb5bf0(a2->f0x0_64, 0xffffffff);
        v14 = (void *)sub_144fb5bf0(a2->f0x8_64, 0xffffffff);
        v15 = a2->f0x10_16;
        local_48 = v15;
        v16 = a2->f0x12_8;
        local_46 = v16;
        sub_140c1b970(v7, v13);
        sub_140c1b970(v7 + 8, v14);
        *(uint8_t *)(v7 + 18) = v16;
        *(uint16_u *)(v7 + 16) = v15;
        sub_144fb0750(v14);
        sub_144fb0750(v13);
    } else {
        if (a1->f0x138_32 == (uint32_t)a3) {
            sub_1423addb0((void *)a1 + 312, ((uint32_t)a3 > 1 ? (uint32_t)a3 >> 1 : 1) + (uint32_t)a3);
            a3 = a1->f0x13c_32;
            v1 = (void *)a1->f0x140_64;
        }
        a1->f0x13c_32 = a3 + 1;
        if (v1 != NULL) {
            v17 = sub_144fb5bf0(a2->f0x0_64, 0xffffffff);
            v18 = v1 + (uint64_t)(uint32_t)a3 * 24;
            *(uint64_u *)v18 = v17;
            *(uint64_u *)(v18 + 8) = sub_144fb5bf0(a2->f0x8_64, 0xffffffff);
            *(uint16_u *)(v18 + 16) = a2->f0x10_16;
            *(uint8_t *)(v18 + 18) = a2->f0x12_8;
        }
    }
    return;
}

void sub_1423adcd0(struct s_1423adcd0_0 *a1, struct s_1423adcd0_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4, *v6;

    v1 = a1->f0x13c_32;
    if (v1 != a1->f0x138_32) {
        v2 = v1;
    } else {
        v3 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_1423addb0)((void *)a1 + 312, (v1 > 1 ? v3 : 1) + v1, (uint8_t)v3);
        v2 = a1->f0x13c_32;
    }
    v4 = (void *)a1->f0x140_64;
    a1->f0x13c_32 = v2 + 1;
    if (v4 != NULL) {
        v5 = sub_144fb5bf0(a2->f0x0_64, 0xffffffff);
        v6 = v4 + (uint64_t)(uint32_t)v2 * 24;
        *(uint64_u *)v6 = v5;
        *(uint64_u *)(v6 + 8) = sub_144fb5bf0(a2->f0x8_64, 0xffffffff);
        *(uint16_u *)(v6 + 16) = a2->f0x10_16;
        *(uint8_t *)(v6 + 18) = a2->f0x12_8;
    }
    return;
}

void sub_1423add70(struct s_1423add70_0 *a1, uint32_t a2)
{
    sub_14230f020(a1, a1->f0x13c_32);
    if (a1->f0x124_32 != a2) {
        a1->f0x124_32 = a2;
        VCALL(a1, 5)(a1, a2); return;
    }
    return;
}

void sub_1423addb0(struct s_1423addb0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v6, v8, v11, v13;
    uint32_t v4;
    void *v5, *v7, *v9, *v10, *v12;
    uint64_t local_40;

    v1 = a2;
    v2 = (v1 << 3) + (v1 << 4);
    sub_144fc9930(&local_40, 0);
    v3 = sub_144d9c140(8, v2);
    sub_144fd9d80(local_40);
    v4 = a1->f0x4_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x8_64;
        v6 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4);
        v7 = v5 + 16;
        v8 = 0;
        do {
            v9 = (void *)(v3 + v8);
            if (v9 != NULL) {
                v10 = v7 + v8;
                *(uint64_u *)v9 = sub_144fb5bf0(*(uint64_u *)(v10 - 16), 0xffffffff);
                *(uint64_u *)(v9 + 8) = sub_144fb5bf0(*(uint64_u *)(v10 - 8), 0xffffffff);
                *(uint16_u *)(v9 + 16) = *(uint16_u *)v10;
                *(uint8_t *)(v9 + 18) = *(uint8_t *)(v10 + 2);
            }
            v8 = v8 + 24;
        } while (v6 != v8);
        v11 = 0;
        do {
            v12 = v5 + v11;
            sub_144fb0750(*(uint64_u *)(v12 + 8));
            sub_144fb0750(*(uint64_u *)v12);
            v11 = v11 + 24;
        } while (v6 != v11);
    }
    v13 = a1->f0x8_64;
    sub_144fc9930(&local_40, 0);
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    sub_144fd9d80(local_40);
    a1->f0x8_64 = v3;
    a1->f0x0_32 = a2;
    return;
}
