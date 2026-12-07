#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1416071c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f3b0.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/physics/physics_140bf8e30.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/physics/physics_1413be4e0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/task/ai_1434678b0.h"
#include "americas/src/sub_story/game/task/ai_143467940.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"

uint64_t class_14640b970::vf31()
{
    struct s_1416071c0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1416071c0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = sub_144fa1860(v1->f0x9c_32) + 3658;
        *(uint8_t *)v2 = *(uint8_t *)v2 & 0xbf;
    }
    sub_141607410(this);
    sub_141607370(((struct class_1462e6510 *)(this->f0x10_64)));
    sub_141607280(this);
    sub_1416072d0(this);
    sub_141607320(this);
    sub_141607230(this);
    return ((struct class_1465f5630 *)((struct class_1465f5630 *)this))->vf31();
}

void sub_141607230(struct class_14640b970 *a1)
{
    uint16_t v1;

    if (__builtin_expect(!!((a1->f0x208_8 & 2) != 0), 0)) {
        sub_140c5ad70(*(uint32_u *)(a1->f0x10_64 + 156), ((char *)((void *)a1)) + 556);
        v1 = a1->f0x208_16;
        if (((uint8_t)v1 & 2) != 0) {
            a1->f0x208_16 = v1 & 0xfffd;
        }
    }
    return;
}

void sub_141607280(struct class_14640b970 *a1)
{
    uint64_t v1;
    struct s_1455ba040_0 *v2;
    uint8_t local_9;

    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != 0) {
        v2 = (struct s_1455ba040_0 *)sub_144e6e9f0(((void *)(v1)));
        local_9 = 255;
        sub_140ac7480(v2, 0x50969c19, ((uint64_t)(sub_140004380)), a1, ((uint64_t)(&local_9)));
    }
    return;
}

void sub_1416072d0(struct class_14640b970 *a1)
{
    uint64_t v1;
    struct s_1455ba040_0 *v2;
    uint8_t local_9;

    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != 0) {
        v2 = (struct s_1455ba040_0 *)sub_144e6e9f0(((void *)(v1)));
        local_9 = 255;
        sub_140ac7480(v2, 0xc9ed1506, ((uint64_t)(sub_143467940)), a1, ((uint64_t)(&local_9)));
    }
    return;
}

void sub_141607320(struct class_14640b970 *a1)
{
    uint64_t v1;
    struct s_1455ba040_0 *v2;
    uint8_t local_9;

    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != 0) {
        v2 = (struct s_1455ba040_0 *)sub_144e6e9f0(((void *)(v1)));
        local_9 = 255;
        sub_140ac7480(v2, 0x961f6ea6, ((uint64_t)(sub_1434678b0)), a1, ((uint64_t)(&local_9)));
    }
    return;
}

void sub_141607370(struct s_141607370_0 *a1)
{
    uint64_t v1;
    struct s_1400b25e0_0 *v2;

    if (a1 != NULL) {
        v1 = sub_144e6ea40(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(v1)));
            sub_1402191e0(v2, 0x7a1e9e6a);
            sub_1400b25e0(v2, 0x2dfda67a);
            sub_1400b25e0(v2, 0xf7311297);
            sub_1400b25e0(v2, 0x22a10524);
            sub_1402191e0(v2, 0x74e8792a);
            sub_1402191e0(v2, 0x299fd2b1);
            sub_1402191e0(v2, 0x818f302e); return;
        }
    }
    return;
}

void sub_141607410(struct class_14640b970 *a1)
{
    struct s_141607410_32 *v1;
    uint64_t v2, v5, v11, v23;
    uint32_t v3, v4, v6, v8, v9, v12, v14, v16;
    struct s_141607410_33 *v7;
    bool v10, v13, v18, v22;
    int64_t v15, v17, v19, v20, v21;
    void *v24, *v25;
    uint8_t local_58[24];

    v1 = (struct s_141607410_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(sub_141607610(a1)));
    *(uint64_u *)&local_58[16] = v2;
    v3 = *(uint32_u *)v2;
    if (v3 == 0) {
        return;
    }
    v4 = v1->f0x9c_32;
    *(uint64_u *)&local_58[8] = v3;
    v5 = sub_144e6ea40(v4);
    if (v5 == 0) {
        v6 = v4;
    } else {
        v7 = (struct s_141607410_33 *)sub_144e6e9f0(((void *)(v5)));
        v8 = v7->f0x4088_32;
        for (;;) {
            if ((v8 & 0x10000ff) == 0) {
                v9 = atomic_cas32((uint64_t)&v7->f0x4088_32, v8, v8 | 0x1000000);
                v10 = v8 == v9;
                if (v8 == v9) break;
                v8 = v10 ? (uint64_t)v8 : (uint64_t)v9;
            } else {
                v11 = v8;
                v12 = atomic_cas32((uint64_t)&v7->f0x4088_32, v8, v8 + 0x10000);
                v13 = v8 == v12;
                if (__builtin_expect(!!(v8 != v12), 1)) {
                    v8 = v13 ? v11 : (uint64_t)v12;
                    continue;
                }
                v14 = ((uint32_t)v7->f0x4098_64 >> 7) & 0xffffff;
                v15 = v7->f0x4098_64;
                v16 = v14;
                while (v16 != 0) {
                    if (v15 < 4294967296) {
                        pause();
                        v15 = v7->f0x4098_64;
                    } else {
                        v17 = atomic_cas64((uint64_t)&v7->f0x4098_64, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                        v18 = v15 == v17;
                        v19 = v18 ? v15 : v17;
                        if (v15 == v19) goto L_b16;
                        v15 = v19;
                    }
                    v16 = v16 - 1;
                }
                v20 = v7->f0x4098_64;
                do {
                    *(uint64_u *)local_58 = v20;
                    for (; v20 <= 4294967295; v20 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180(((char *)((void *)v7)) + 0x4098, 1, local_58) != 0) goto L_b16;
                    }
                    v21 = atomic_cas64((uint64_t)&v7->f0x4098_64, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                    v22 = v20 == v21;
                    v20 = v22 ? v20 : v21;
                } while (*(uint64_u *)local_58 != (uint64_t)v20);
            L_b16:
                v8 = v11;
            }
        }
        sub_140438010(v7->f0x13d0_32, ((void *)(v7->f0x13e0_64)), *(uint64_u *)&local_58[8]);
        sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)v7)) + 0x4088)));
        v6 = v1->f0x9c_32;
    }
    v23 = ((uint64_t)(sub_144d9f7c0(v6)));
    if (v23 != 0) {
        v24 = *(ptr_u *)&local_58[16];
        v25 = (void *)(v23 + 8144);
        sub_1416075d0(v25, v24, 1);
        sub_1416075d0(v25, v24, 0); return;
    }
    return;
}

int32_t sub_1416075d0(void *a1, void *a2, uint8_t a3)
{
    uint64_t v1;

    if (a3 != 0) {
        v1 = 0x3004;
    } else {
        sub_1431fd7d0(((char *)(a1)) + 0x328c, *(uint32_u *)a2);
        v1 = 0x3514;
    }
    return sub_1431fd7d0(((char *)(a1)) + v1, *(uint32_u *)a2);
}

void *sub_141607610(struct class_14640b970 *a1)
{
    int32_t v1;

    v1 = *(uint32_u *)sub_1413bea50(a1);
    if (!(v1 > -404473133)) {
        if (v1 == -741472170) {
            return (void *)&g_14640b96c;
        }
        if (v1 == -428307572) {
            return (void *)&g_14640b960;
        }
    } else {
        if (v1 == -404473132) {
            return (void *)&g_14640b968;
        }
        if (v1 == 2138614366) {
            return (void *)&g_14640b964;
        }
    }
    return v1 == 2011343685 ? (void *)&g_14640b95c : (void *)&g_14671a1d0;
}
