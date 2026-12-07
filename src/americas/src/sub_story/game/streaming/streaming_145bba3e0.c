#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bba3e0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/physics/physics_1409de5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419928f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419a8530.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbfc10.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbfc80.h"
#include "americas/src/sub_story/game/system/system_1425c87f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14415cf70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/streaming/streaming_1458580a0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void sub_145bba3e0(struct s_145bba3e0_0 *a1)
{
    uint16_t v1, v5;
    struct s_145bba3e0_32 *v2;
    uint64_t v3, v4;
    uint8_t local_a8[12];
    uint8_t local_98[32];
    uint8_t local_70[84];

    *(uint64_u *)local_a8 = 0;
    *(uint32_u *)&local_a8[8] = 0;
    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = (struct s_145bba3e0_32 *)a1->f0x0_64;
        v3 = v1;
        do {
            if (v2->f0x20_32 == 0) {
                sub_145bba520(local_a8, v2);
                goto L_b4;
            }
            v2 = (void *)v2 + 128;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    sub_1401bd1f0(local_70, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_70[56] = 0;
    *(uint128_u *)&local_70[68] = 0;
    sub_145bba520(local_a8, local_98);
    if (*(uint16_u *)&local_70[82] != 0) {
        v4 = *(uint64_u *)&local_70[72];
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    sub_1403c9020(local_70);
L_b4:
    sub_145bba4d0(a1, local_a8);
    if (a1->f0x8_16 != 0) {
        *(uint64_u *)&g_14765ed20 = sub_145bba6b0(a1->f0x0_64);
    }
    v5 = *(uint16_u *)&local_a8[10];
    if (v5 != 0) {
        sub_141dbfc10(*(uint64_u *)local_a8, v5);
    }
    return;
}

struct s_145bba4d0_0 *sub_145bba4d0(struct s_145bba4d0_0 *a1, struct s_145bba4d0_1 *a2)
{
    uint16_t v1;

    if ((void *)a1 == a2) {
        return a1;
    }
    if (a1->f0x8_16 != a2->f0x8_16) {
        v1 = a1->f0xa_16;
        if (v1 != 0) {
            sub_141dbfc10(a1->f0x0_64, v1);
        }
    }
    sub_145bbab60(a1, a2);
    return a1;
}

void sub_145bba520(struct s_145bba520_0 *a1, struct s_145bba520_1 *a2)
{
    uint16_t v1;
    uint64_t v2;
    void *v3, *v4;
    v256_t v5;

    v1 = a1->f0x8_16;
    if (v1 != a1->f0xa_16) {
        v2 = v1;
    } else {
        sub_141dbfc80(a1, (uint64_t)v1 + 16, v1);
        v2 = a1->f0x8_16;
    }
    v3 = (void *)a1->f0x0_64;
    a1->f0x8_16 = v2 + 1;
    v4 = v3 + ((uint32_t)(uint16_t)v2 << 7);
    *(uint32_u *)(v4 + 32) = a2->f0x20_32;
    *(v256_u *)v4 = *(v256_u *)a2;
    sub_14047eb00(v4 + 40, (void *)a2 + 40);
    v5 = *(v256_u *)((void *)a2 + 80);
    *(v256_u *)(v4 + 64) = *(v256_u *)((void *)a2 + 64);
    *(v256_u *)(v4 + 80) = v5;
    sub_145bba5c0(v4 + 112, (void *)a2 + 112); return;
}

struct s_145bba5c0_0 *sub_145bba5c0(struct s_145bba5c0_0 *a1, struct s_145bba5c0_1 *a2)
{
    uint64_t v1;

    if ((void *)a1 == a2) {
        return a1;
    }
    if (a1->f0x8_16 != a2->f0x8_16 && a1->f0xa_16 != 0) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_145bba610(a1, a2);
    return a1;
}

void sub_145bba610(struct s_145bba610_0 *a1, struct s_145bba610_1 *a2)
{
    uint16_t v1, v2, v7;
    uint64_t v3, v4, v5, v9, v10;
    void *v6, *v8;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 != v2) {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v3 = (uint32_t)v2 << 3;
        v4 = sub_144d9c140(4, v3);
        v5 = 0;
        do {
            v6 = (void *)(v4 + v5);
            if (v6 != NULL) {
                *(uint64_u *)v6 = 0;
            }
            v5 = v5 + 8;
        } while (v3 != v5);
        a1->f0x0_64 = v4;
        v7 = a1->f0x8_16;
    } else {
        v7 = v1;
        v4 = a1->f0x0_64;
    }
    if (v7 == 0) {
        return;
    }
    v8 = (void *)a2->f0x0_64;
    v9 = (uint32_t)v7 << 3;
    v10 = 0;
    for (;;) {
        *(uint64_u *)(v4 + v10) = *(uint64_u *)(v8 + v10);
        v10 = v10 + 8;
        if (v9 == v10) {
            return;
        }
    }
}

uint64_t sub_145bba6b0(struct s_145bba6b0_0 *a1)
{
    struct s_145bba6b0_32 *v1;
    void *v2;

    if (a1->f0x44_32 * a1->f0x40_32 < 2) {
        v1 = (struct s_145bba6b0_32 *)sub_144f97130(16);
        if (v1 == NULL) {
            return 0;
        }
        v1->f0x0_64 = (uint64_t)&g_146202de0;
        v1->f0x8_64 = 0;
        v2 = (void *)&g_146202de0;
    } else {
        v1 = (struct s_145bba6b0_32 *)sub_144f97130(608);
        if (v1 == NULL) {
            return 0;
        }
        v1->f0x0_64 = (uint64_t)&g_146202da0;
        sub_145bba760((void *)v1 + 64);
        v1->f0x200_64 = 0;
        v1->f0x208_32 = 0;
        v1->f0x250_32 = 0;
        v2 = (void *)v1->f0x0_64;
    }
    if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v2 + 56)))(v1, a1)   == 0) {
        VCALL(v1, 0)(v1, 1);
        v1 = NULL;
    }
    return (uint64_t)v1;
}

struct s_145bba760_0 *sub_145bba760(struct s_145bba760_0 *a1)
{
    uint64_t v1, v2, v3;

    a1->f0x150_64 = 0;
    a1->f0x158_32 = 0;
    a1->f0x160_64 = 0;
    a1->f0x168_32 = 0;
    a1->f0x170_64 = 0;
    a1->f0x178_32 = 0;
    a1->f0x180_64 = 0;
    a1->f0x188_32 = 0;
    a1->f0x140_64 = 0;
    *(uint128_u *)&a1->f0x50_64 = 0;
    a1->f0x60_64 = 0;
    *(uint128_u *)&a1->f0xb8_64 = 0;
    a1->f0xc8_64 = 0;
    *(uint128_u *)((void *)a1 + 300) = 0;
    *(uint128_u *)&a1->f0x120_64 = 0;
    a1->f0x1a0_32 = 0;
    *(uint128_u *)((void *)a1 + 400) = 0;
    a1->f0x1ac_64 = 0;
    a1->f0x1a7_64 = 0;
    sub_145bba8e0(a1);
    a1->f0x148_16 = 0;
    a1->f0x138_32 = 0;
    v1 = a1->f0xc8_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)a1 + 119) & 0xfffffffffffffff0);
    }
    a1->f0xb8_64 = (uint64_t)sub_140004870;
    a1->f0xc0_64 = (uint64_t)sub_140004380;
    a1->f0xc8_64 = (uint64_t)sub_145955790;
    v2 = a1->f0x60_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)a1 + 15) & 0xfffffffffffffff0, sub_140004380);
    }
    a1->f0x50_64 = (uint64_t)sub_140004870;
    a1->f0x58_64 = (uint64_t)sub_140004380;
    a1->f0x60_64 = (uint64_t)sub_145955790;
    v3 = a1->f0x130_64;
    if (v3 != 0) {
        ((fn_t)v3)(((uint64_t)a1 + 223) & 0xfffffffffffffff0, sub_140004380);
    }
    a1->f0x120_64 = (uint64_t)sub_140004380;
    a1->f0x128_64 = (uint64_t)sub_140004380;
    a1->f0x130_64 = (uint64_t)sub_145955790;
    a1->f0x1bd_8 = 0;
    return a1;
}

int8_t sub_145bba8e0(struct s_145bba8e0_0 *a1)
{
    uint64_t v1, v2, v5, v6, v7, v8, v9, v10, v14, v18, v22;
    void *v3, *v13, *v20;
    uint16_t v4;
    struct s_14415d3a0_0 *v11;
    int32_t v12, v16, v19;
    struct s_145bba8e0_32 *v15;
    struct s_145bba8e0_33 *v17;
    int64_t v21;

    v1 = a1->f0x180_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x180_64 = 0;
    a1->f0x188_32 = 0;
    v2 = a1->f0x1a8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x1a8_64 = 0;
    a1->f0x1b0_32 = 0;
    v3 = (void *)a1->f0x170_64;
    v4 = a1->f0x178_16;
    if (v4 != 0) {
        v5 = (uint32_t)v4 << 3;
        v6 = 0;
        do {
            v7 = *(uint64_u *)(v3 + v6);
            if (v7 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 64);
            }
            v6 = v6 + 8;
        } while (v5 != v6);
        v3 = (void *)a1->f0x170_64;
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    a1->f0x170_64 = 0;
    a1->f0x178_32 = 0;
    a1->f0x1b8_32 = 0;
    a1->f0x1bc_8 = 0;
    v8 = a1->f0xc8_64;
    if (v8 != 0) {
        ((fn_t)v8)(((uint64_t)a1 + 119) & 0xfffffffffffffff0);
    }
    a1->f0xc8_64 = 0;
    *(uint128_u *)((void *)a1 + 184) = 0;
    v9 = a1->f0x60_64;
    if (v9 != 0) {
        ((fn_t)v9)(((uint64_t)a1 + 15) & 0xfffffffffffffff0);
    }
    *(uint128_u *)((void *)a1 + 80) = 0;
    a1->f0x60_64 = 0;
    v10 = a1->f0x130_64;
    if (v10 != 0) {
        ((fn_t)v10)(((uint64_t)a1 + 223) & 0xfffffffffffffff0);
    }
    a1->f0x130_64 = 0;
    *(uint128_u *)((void *)a1 + 288) = 0;
    v11 = (struct s_14415d3a0_0 *)a1->f0x140_64;
    if (v11 != NULL) {
        sub_14415d3a0(v11);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 24);
        a1->f0x140_64 = 0;
    }
    v12 = a1->f0x198_32;
    if (v12 > 0) {
        v13 = (void *)a1->f0x190_64;
        v14 = 0;
        for (;;) {
            v15 = *(ptr_u *)(v13 + (v14 << 3));
            if (v15 != NULL) {
                v16 = v12;
                for (;;) {
                    v17 = (struct s_145bba8e0_33 *)v15->f0x8_64;
                    if (v17 != NULL) {
                        sub_144fefc30((void *)v17 + 48);
                        if (v17->f0xa_16 != 0) {
                            v18 = v17->f0x0_64;
                            if (v18 != 0) {
                                sub_144d9c130(v18);
                            }
                        }
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 64);
                        v16 = a1->f0x198_32;
                    }
                    v15 = (struct s_145bba8e0_32 *)v15->f0x10_64;
                    if (v15 == NULL) {
                        v19 = v14 + 1;
                        if (v19 < v16) {
                            v20 = (void *)a1->f0x190_64;
                            v21 = (int64_t)v19 + 1;
                            for (;;) {
                                v15 = *(ptr_u *)(v20 + (v21 << 3) - 8);
                                if (v15 != NULL) break;
                                if (v21 < v16) {
                                    v21 = v21 + 1;
                                } else {
                                    break;
                                }
                            }
                            v14 = v21 - 1;
                        }
                    }
                    if (v15 == NULL) goto break_b12;
                }
            }
            v14 = v14 + 1;
            if ((uint32_t)v12 == v14) break;
        }
    }
break_b12:
    v22 = sub_1458580a0((void *)a1 + 400);
    a1->f0x148_16 = 0;
    return v22;
}

void sub_145bbab60(struct s_145bbab60_0 *a1, struct s_145bbab60_1 *a2)
{
    uint16_t v1, v2, v4;
    uint64_t v3, v6;
    void *v5;
    struct s_145bba5c0_1 *v7;
    struct s_145bba5c0_0 *v8;
    v256_t v9;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 != v2) {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v3 = sub_1425c8e70(v2);
        a1->f0x0_64 = v3;
        v4 = a1->f0x8_16;
    } else {
        v4 = v1;
        v3 = a1->f0x0_64;
    }
    if (v4 == 0) {
        return;
    }
    v5 = (void *)a2->f0x0_64;
    v6 = ((uint32_t)v4 << 7) + (uint64_t)v5;
    v7 = v5 + 112;
    v8 = (struct s_145bba5c0_0 *)(v3 + 112);
    for (;;) {
        *(uint32_u *)((void *)v8 - 80) = *(uint32_u *)((void *)v7 - 80);
        *(v256_u *)((void *)v8 - 112) = *(v256_u *)((void *)v7 - 112);
        sub_14047eb00((void *)v8 - 72, (void *)v7 - 72);
        v9 = *(v256_u *)((void *)v7 - 32);
        *(v256_u *)((void *)v8 - 48) = *(v256_u *)((void *)v7 - 48);
        *(v256_u *)((void *)v8 - 32) = v9;
        sub_145bba5c0(v8, v7);
        if ((uint64_t)v7 + 16 == v6) {
            return;
        }
        v7 = (void *)v7 + 128;
        v8 = (void *)v8 + 128;
    }
}
