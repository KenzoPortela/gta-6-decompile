#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412658c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/peds/peds_140486050.h"
#include "americas/src/sub_story/game/task/ai_140548ba0.h"
#include "americas/src/sub_story/game/network/network_1406af110.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc1670.h"
#include "americas/src/sub_story/game/vfx/vfx_141265d40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"

void sub_1412658c0(struct s_1412658c0_0 *a1)
{
    uint64_t v1, v2;

    v1 = sub_141265910(a1->f0x0_64, (void *)a1 + 8);
    a1->f0x18_8 = (a1->f0x18_8 & 0xfe) | (uint8_t)v1;
    if (a1->f0x10_32 != 0) {
        v2 = a1->f0x8_64;
        *(uint128_u *)&a1->f0x8_64 = 0;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

int8_t sub_141265910(struct s_141265910_0 *a1, struct s_141265bc0_2 *a2)
{
    struct s_1412659d0_0 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v8;
    uint8_t v4;
    int32_t v7;

    a1->f0xa9f4_32 = 0;
    if (__builtin_expect(!!((uint8_t)sub_141265bc0(a1->f0x14_32, a1->f0x18_64, a2) != 0), 0)) {
        v1 = (void *)a1 + 48;
        if ((uint8_t)sub_141265a20(v1) != 0) {
            v2 = a1->f0xa9f4_32 | 1;
            a1->f0xa9f4_32 = v2;
        }
    } else {
        v3 = sub_140006170(a1->f0x24_32);
        v1 = (void *)a1 + 48;
        v4 = (uint8_t)sub_141265a20(v1);
        if (__builtin_expect(!!(((uint8_t)v3 | v4) != 1), 0)) {
            return 0;
        }
        if (v4 != 0) {
            v5 = a1->f0xa9f4_32;
            a1->f0xa9f4_32 = v5 | 1;
            if ((uint8_t)v3 == 0) {
                v6 = v5 | 3;
                a1->f0xa9f4_32 = v6;
            }
        }
    }
    v7 = a1->f0xa958_32;
    if (v7 > 0) {
        v8 = (uint32_t)v7;
    } else {
        v8 = a1->f0xa95c_32;
    }
    sub_1412659d0(v1, v8);
    a1->f0xa9f0_8 = 0;
    sub_1450f6bb0((void *)a1 + 0xa980);
    return 1;
}

void sub_1412659d0(struct s_1412659d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0xa92c_32;
    v2 = a2 << 1;
    v3 = v2 > 127 ? (v2 < v1 ? v2 : v1) : 128;
    if (a1->f0xa930_32 * 1520 / 100 >= v3) {
        return;
    }
    sub_141265d40((void *)a1 + 0xa930, v3); return;
}

int32_t sub_141265a20(struct s_141265a20_0 *a1)
{
    void *v1;
    struct s_141265a80_0 *v2;
    uint64_t v3, v4;

    if (a1->f0x4_32 != 0) {
        v2 = (void *)a1 + 8;
        v1 = (void *)a1 + 0xa928;
        v3 = 0;
        v4 = 0;
        for (;;) {
            v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)sub_141265a80(v2, v1));
            v4 = v4 + 1;
            if (v4 >= a1->f0x4_32) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v2 = (void *)v2 + 1352;
        }
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

int8_t sub_141265a80(struct s_141265a80_0 *a1, void *a2)
{
    uint8_t v1, v3, v4;
    uint64_t v2;

    v1 = (uint8_t)sub_1406af430(a1);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        *(uint32_u *)a2 = *(uint32_u *)a2 - a1->f0x51c_32;
        a1->f0x0_8 = a1->f0x0_8 | 1;
        a1->f0x51c_32 = 0;
        v2 = a1->f0x520_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        a1->f0x520_64 = 0;
        a1->f0x518_32 = 0;
    }
    v3 = v1 ^ 1;
    v4 = (uint8_t)sub_141265af0(a1, a2) | v3;
    return v4;
}

int32_t sub_141265af0(struct s_141265af0_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2, v4, v5;
    void *v3, *v6, *v7, *v8, *v9;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        v3 = (void *)a1 + 16;
        v5 = 0;
        v2 = 0;
        do {
            v6 = (void *)a1 + v5;
            v7 = v6 + 35;
            if ((*(uint8_t *)v7 & 2) == 0) goto continue_b3;
            v8 = (void *)a1->f0x508_64;
            v9 = v3 + v5;
            if (v8 != NULL) {
                if ((uint8_t)sub_140548c50(v9, v8) != 0) goto continue_b3;
            }
            a1->f0x0_8 = a1->f0x0_8 | 2;
            *(uint8_t *)v7 = *(uint8_t *)v7 | 1;
            *(uint32_u *)a2 = *(uint32_u *)a2 - *(uint32_u *)(v6 + 20);
            sub_141265b80(v9);
            v2 = (v2 & 0xffffffffffffff00) | 1;
        continue_b3:
            v5 = v5 + 24;
        } while (v4 != v5);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_141265b80(struct s_141265b80_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x8_64;
    a1->f0x4_32 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

int32_t sub_141265bc0(uint32_t a1, struct s_141265bc0_1 *a2, struct s_141265bc0_2 *a3)
{
    uint64_t rbx;
    uint64_t v1, v2, v4;
    struct s_141265bc0_1 *v3;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        rbx = 0;
    } else {
        v1 = a1;
        if (a3->f0xc_32 != 0) {
            v2 = v1 * 160 + (uint64_t)a2;
            rbx = 0;
            for (;;) {
                sub_141265c40(a2, a3);
                v3 = (void *)a2 + 160;
                rbx = (rbx & 0xffffffffffffff00) | ((uint8_t)rbx | (a2->f0x14_32 == 0));
                if ((uint64_t)v3 == v2) {
                    return (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & 1);
                }
                a2 = v3;
            }
        }
        v4 = (v1 << 5) + (v1 << 7);
        do {
            sub_14076cdc0(a2);
            rbx = (rbx & 0xffffffffffffff00) | 1;
            a2 = (void *)a2 + 160;
            v4 = v4 - 160;
        } while (v4 != 0);
    }
    return (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & 1);
}

void sub_141265c40(struct s_141265c40_0 *a1, struct s_141265c40_1 *a2)
{
    uint64_t rbp;
    uint32_t v1, v4, v5, v7, v19;
    uint32_t v2;
    int64_t v3, v20;
    void *v6, *v12, *v15, *v16;
    uint64_t v8, v9, v10, v11, v13, v17;
    bool v14, v18;

    v1 = a1->f0x14_32;
    v2 = v1 - 1;
    if (v2 < 0) {
        return;
    }
    v3 = (uint32_t)v2;
    v4 = v1;
    v5 = v1;
    for (;;) {
        v6 = (void *)a1->f0x18_64;
        v7 = a2->f0x8_32;
        if (v7 != 0) {
            v8 = *(uint64_u *)(v6 + (v3 << 3));
            if (v8 != 0) {
                v9 = a2->f0x0_64;
                v10 = ((v8 >> 33) ^ v8) * 0xff51afd7ed558ccd;
                v11 = ((v10 >> 33) ^ v10) * 0xc4ceb9fe1a85ec53;
                v12 = (void *)(v9 + ((uint64_t)((v7 - 1) & ((uint32_t)(v11 >> 33) ^ (uint32_t)v11)) << 3));
                v13 = *(uint64_u *)v12;
                v14 = v13 == 0;
                rbp = (rbp & 0xffffffffffffff00) | (uint8_t)v14;
                if (!v14 && v13 != v8) {
                    v15 = (void *)(v9 + ((uint64_t)v7 << 3));
                    do {
                        v16 = v12 + 8;
                        v12 = (void *)(v16 == v15 ? v9 : (uint64_t)v16);
                        v17 = *(uint64_u *)v12;
                        v18 = v17 == 0;
                        rbp = (rbp & 0xffffffffffffff00) | (uint8_t)v18;
                    } while (!v18 && v17 != v8);
                }
                if ((uint8_t)rbp == 0) goto L_b10;
            }
        }
        if (v4 != v5) {
            *(uint64_u *)(v6 + (v3 << 3)) = *(uint64_u *)(v6 + ((uint64_t)(v4 - 1) << 3));
            v4 = a1->f0x14_32;
        }
        v19 = v4 - 1;
        a1->f0x14_32 = v19;
        v4 = v19;
    L_b10:
        v20 = v3 - 1;
        if (v3 < 1) break;
        v5 = v3;
        v3 = v20;
    }
    return;
}
