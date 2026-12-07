#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6070.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_14050cca0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/stats/stats_141417580.h"
#include "americas/src/sub_story/game/audio/audio_141ad7ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb6750.h"
#include "americas/src/sub_story/game/script/script_141df5100.h"
#include "americas/src/sub_story/game/audio/audio_141fc0d90.h"
#include "americas/src/sub_story/game/audio/audio_141fc0de0.h"
#include "americas/src/sub_story/game/audio/audio_142a966d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_145320be0.h"

int32_t sub_1458a6070(struct s_1458a6270_0 *a1, struct s_1458a6070_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v6, v7;
    uint16_t v2;
    uint32_t v3, v5, v8;
    void *v4, *v9, *v10;

    v1 = sub_1458a60f0(a1, a3);
    v2 = a2->f0x8_16;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)a2->f0x0_64;
        v5 = *(uint32_u *)(g_149e71520 + ((uint64_t)a3 << 2));
        v6 = (uint64_t)((uint32_t)v2 << 4) * 3;
        v7 = 0;
        v3 = 0;
        v8 = 0;
        do {
            v9 = v4 + v7;
            if (*(uint32_u *)(v9 + 44) > v5) {
                return v3;
            }
            if (v3 >= a4) {
                return v3;
            }
            if (v8 >= (uint32_t)v1) {
                return v3;
            }
            v10 = v9 + 36;
            if (*(uint32_u *)v10 == 2) {
                v3 = v3 + *(uint32_u *)(v9 + 40);
                *(uint32_u *)v10 = a3;
                v8 = v8 + 1;
            }
            v7 = v7 + 48;
        } while (v6 != v7);
    }
    return v3;
}

int32_t sub_1458a60f0(struct s_1458a6270_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5;
    uint64_t v6;
    uint8_t local_28[12];

    *(uint64_u *)local_28 = 0;
    *(uint32_u *)&local_28[8] = 0;
    sub_1458a6270(a1, local_28, a2);
    v1 = *(uint32_u *)(g_147bc8360 + ((uint64_t)a2 << 2));
    v2 = *(uint16_u *)&local_28[8];
    v3 = v1 - v2;
    if (v1 == v2) {
        v4 = v3;
    } else {
        v5 = (uint32_t)sub_1458a6160(a2);
        v4 = v3 >= v5 ? v5 : v3;
    }
    if (*(uint16_u *)&local_28[10] != 0) {
        v6 = *(uint64_u *)local_28;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    return v4;
}

int32_t sub_1458a6160(uint32_t a1)
{
    uint64_t v1, v2, v4, v5, v6, v7;
    uint32_t v3;

    sub_140004b40(&g_149e71528);
    if (a1 != 0) {
        if (*(uint16_u *)&g_149e71518 != 0) {
            v1 = 0;
            v2 = 0;
            v3 = 0;
            do {
                v4 = sub_1458a6210(*(uint64_u *)&g_149e71510 + v1);
                v2 = v2 + 1;
                v3 = v3 + (uint8_t)v4;
                v1 = v1 + 72;
            } while (v2 < *(uint16_u *)&g_149e71518);
            sub_144d9dab0(&g_149e71528);
            return v3;
        }
    } else if (*(uint16_u *)&g_149e71508 != 0) {
        v5 = 0;
        v6 = 0;
        v3 = 0;
        for (;;) {
            v7 = sub_1458a6210(*(uint64_u *)&g_149e71500 + v5);
            v6 = v6 + 1;
            v3 = v3 + (uint8_t)v7;
            if (v6 >= *(uint16_u *)&g_149e71508) {
                sub_144d9dab0(&g_149e71528);
                return v3;
            }
            v5 = v5 + 72;
        }
    }
    v3 = 0;
    sub_144d9dab0(&g_149e71528);
    return v3;
}

int32_t sub_1458a6210(struct s_1458a6210_0 *a1)
{
    uint64_t v1;
    struct s_1458a6260_0 *v2;
    uint32_t v3;

    if ((uint8_t)sub_141417580(a1) != 0) {
        if ((uint32_t)sub_145320be0(a1->f0x10_64) == 0) {
            v1 = sub_141ad7ee0(a1->f0x10_64);
            v2 = (struct s_1458a6260_0 *)sub_141bb6750((uint32_t)v1);
            v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            if (v2 == NULL) {
                return v3;
            }
            if ((uint32_t)sub_1458a6260(v2) == 0) {
                return v3;
            }
        }
    }
    return 0;
}

int32_t sub_1458a6260(struct s_1458a6260_0 *a1)
{
    return a1->f0x34_32;
}

void sub_1458a6270(struct s_1458a6270_0 *a1, struct s_1458a6270_1 *a2, uint32_t a3)
{
    int32_t v1, v4;
    int64_t v2;
    uint32_t v3, v6, v8, v9, v10;
    struct s_1458a6270_32 *v5;
    struct s_1458a6270_33 *v7;
    uint16_t v11;
    void *v12, *v13, *v16;
    uint64_t v14, v15;

    v1 = a1->f0xb78_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = a3;
    v4 = v1;
    do {
        v5 = *(ptr_u *)((void *)a1 + (v2 << 3) + 2648);
        v6 = v5->f0x160_32;
        if (v6 == 0x1ffff) goto continue_b3;
        v7 = *(ptr_u *)&g_149eddc80;
        v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
        if ((v6 ^ v8) <= 0x1ffff && (v9 = v7->f0x30_32, (v8 & v9) == v9) && v7->f0x0_64 != 0) {
            if (v5->f0x180_32 == v3) {
                v10 = v5->f0x168_32;
                v11 = a2->f0x8_16;
                if (v11 != 0) {
                    v12 = (void *)a2->f0x0_64;
                    v13 = v12;
                    v14 = (uint64_t)v11 << 2;
                    do {
                        if (*(uint32_u *)v13 == v10) {
                            if ((uint32_t)(~((uint64_t)v13 - (uint64_t)v12) >> 2) == 0) break;
                            v3 = v3;
                            goto continue_b3;
                        }
                        v13 = v13 + 4;
                        v14 = v14 - 4;
                    } while (v14 != 0);
                }
                if (v11 != a2->f0xa_16) {
                    v15 = v11;
                } else {
                    sub_141fc0de0(a2, (uint64_t)v11 + 16, v11);
                    v15 = a2->f0x8_16;
                }
                v16 = (void *)a2->f0x0_64;
                a2->f0x8_16 = v15 + 1;
                *(uint32_u *)(v16 + ((uint64_t)(uint16_t)v15 << 2)) = v10;
                v4 = a1->f0xb78_32;
                v3 = v3;
                goto continue_b3;
            }
        }
        v3 = v3;
    continue_b3:
        v2 = v2 + 1;
    } while (v2 < v4);
    return;
}
