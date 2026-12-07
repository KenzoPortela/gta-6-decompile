#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f1fd30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140091d00.h"
#include "americas/src/sub_story/game/audio/audio_140091f10.h"
#include "americas/src/sub_story/game/audio/audio_1400920b0.h"
#include "americas/src/sub_story/game/scene/scene_140100720.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/audio/audio_140512b00.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/audio/audio_144f20110.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1452e3580.h"

int32_t sub_144f1fd30(struct s_144f1fd30_0 *a1, struct s_144f1fd30_1 *a2)
{
    uint64_t v1, v2, v4, v5, v25;
    uint32_t v3, v6, v12, v15, v16, v29, v32;
    int32_t v7, v18, v27;
    int64_t v8, v10, v19, v21, v28, v31;
    struct s_144f1fd30_34 *v9, *v20, *v30;
    void *v11, *v17;
    struct s_144f20000_3 *v13;
    struct s_144f1fd30_35 *v14;
    struct s_144f1fd30_36 *v22;
    struct s_144f20110_0 *v23;
    uint8_t v24, v26;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[40];

    v1 = a2->f0x8_64;
    local_70 = (uint64_t)a2;
    v2 = v1 & 0xfffffffffffffff0;
    v3 = *(uint32_u *)(v2 + 156);
    local_80 = sub_144fa1860(v3);
    v4 = sub_1452e3580(*(uint64_u *)(sub_144da10f0(v3) + 1616));
    local_88 = v4;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v6 = *(uint32_u *)(*(uint64_u *)(v2 + 32) + 612);
    if ((uint8_t)sub_140091f10(v6, v3) == 0) {
        if ((uint8_t)sub_1400920b0(v6, v3) == 0) {
            v5 = 0;
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
    }
    v7 = a1->f0x300_32;
    local_78 = v2;
    if (__builtin_expect(!!(v7 < 1), 0)) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v8 = v7;
    v5 = 0;
    v9 = (void *)a1 + (int64_t)v7 * 12;
    for (;;) {
        v10 = v8 - 1;
        v11 = (void *)a1 + v10 * 12;
        v12 = *(uint32_u *)v11;
        if (v12 == 0x1ffff) {
            v13 = NULL;
        } else {
            v14 = *(ptr_u *)&g_14abb6918;
            v15 = v12 & 0x1ffff;
            v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
            if ((~v16 & v14->f0x30_32) != 0) {
                v13 = NULL;
            } else if ((v16 & 0x7fe0000) != (v12 & 0xfffe0000)) {
                v13 = NULL;
            } else {
                v13 = (struct s_144f20000_3 *)(v15 * v14->f0x8_32 + v14->f0x0_64);
            }
        }
        v17 = v11 + 8;
        if (*(uint8_t *)v17 != 1) {
            if (v13 != NULL) goto continue_b8;
            v18 = a1->f0x300_32;
            if (__builtin_expect(!!(!(v8 >= v18)), 1)) {
                v20 = v9;
                v21 = v10;
                do {
                    v21 = v21 + 1;
                    *(uint32_u *)((void *)v20 - 4) = v20->f0x8_32;
                    *(uint64_u *)((void *)v20 - 12) = v20->f0x0_64;
                    v19 = (int64_t)(int32_t)a1->f0x300_32 - 1;
                    v20 = (void *)v20 + 12;
                } while (v21 < v19);
            } else {
                v19 = (uint32_t)(v18 - 1);
            }
            a1->f0x300_32 = v19;
        } else if (v13 == NULL) {
            *(uint8_t *)v17 = 0;
        } else {
            v22 = (struct s_144f1fd30_36 *)local_88;
            v23 = (struct s_144f20110_0 *)local_78;
            local_90 = v5;
            v24 = (uint8_t)sub_144f1ff90(v23, v22->f0x2cc_32, v22->f0x480_8);
            sub_144f20000(local_68, *(uint64_u *)(local_80 + 8), v22, v13, v24);
            v25 = sub_144da4370(*(uint8_t *)(local_70 + 2213));
            v26 = (uint8_t)sub_140091d00(v11 + 4, local_68, (uint32_t)v25);
            if (__builtin_expect(!!(v26 != 0), 0)) {
                v27 = a1->f0x300_32;
                if (__builtin_expect(!!(v8 >= v27), 0)) {
                    v28 = (uint32_t)(v27 - 1);
                    v29 = local_90;
                } else {
                    v29 = local_90;
                    v30 = v9;
                    v31 = v10;
                    do {
                        v31 = v31 + 1;
                        *(uint32_u *)((void *)v30 - 4) = v30->f0x8_32;
                        *(uint64_u *)((void *)v30 - 12) = v30->f0x0_64;
                        v28 = (int64_t)(int32_t)a1->f0x300_32 - 1;
                        v30 = (void *)v30 + 12;
                    } while (v31 < v28);
                }
                a1->f0x300_32 = v28;
                v32 = v29;
            } else {
                v32 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            }
            *(uint8_t *)v17 = v26 ^ 1;
            v5 = v32;
        }
    continue_b8:
        if (v8 < 2) {
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v8 = v10;
        v9 = (void *)v9 - 12;
    }
}

int8_t sub_144f1ff90(struct s_144f20110_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;
    uint8_t v2;
    struct s_144f1ff90_32 *v3;

    v1 = sub_144f1ffd0(a2, a3);
    if (__builtin_expect(!!((uint32_t)v1 == 20), 0)) {
        v2 = 0;
    } else {
        v3 = (struct s_144f1ff90_32 *)sub_144f1ffe0(a1, (uint32_t)v1);
        v2 = (v3->f0x100_8 & 8) >> 3;
    }
    return v2;
}

int32_t sub_144f1ffd0(uint32_t a1, uint8_t a2)
{
    uint32_t v1;

    if ((a2 & 1) == 0) {
        v1 = 20;
    } else {
        v1 = a1;
    }
    return v1;
}

void *sub_144f1ffe0(struct s_144f20110_0 *a1, int32_t a2)
{
    return *(ptr_u *)(sub_144f20110(a1) + ((int64_t)a2 << 3) + 136);
}

struct s_144f20000_0 *sub_144f20000(struct s_144f20000_0 *a1, uint64_t a2, struct s_144f20000_2 *a3, struct s_144f20000_3 *a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    a1->f0x10_64 = (uint64_t)a4;
    a1->f0x20_8 = v1;
    a1->f0x0_64 = a2 & 0xfffffffffffffff0;
    a1->f0x8_64 = sub_144f200a0(a3->f0x328_32);
    a1->f0x18_64 = sub_144f20050(a4->f0x9c_32);
    return a1;
}
