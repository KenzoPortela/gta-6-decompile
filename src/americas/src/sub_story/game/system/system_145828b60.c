#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145828b60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_1409b1440.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f370.h"
#include "americas/src/sub_story/game/task/ai_141abe5e0.h"
#include "americas/src/sub_story/game/task/ai_141abe600.h"
#include "americas/src/sub_story/game/task/ai_141abe650.h"
#include "americas/src/sub_story/game/task/ai_141abe680.h"
#include "americas/src/sub_story/game/task/ai_141abe7c0.h"
#include "americas/src/sub_story/game/task/ai_141abe910.h"
#include "americas/src/sub_story/game/task/ai_141abea90.h"
#include "americas/src/sub_story/game/task/ai_141abf010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d55530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"
#include "americas/src/sub_story/game/task/ai_14595d3a0.h"

int32_t sub_145828b60(struct s_145828b60_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;
    struct s_141abf010_1 *v2;
    uint64_t v3, v5, v7, v9, v10, v12, v14;
    struct s_145828b60_32 *v4;
    struct s_145828b60_35 *v6;
    struct s_145828b60_36 *v8;
    struct s_145828b60_33 *v11;
    struct s_145828b60_34 *v13;
    uint32_t local_30;
    uint32_t local_2c;

    sub_140019da0(a1->f0xcc00_32, &local_2c);
    v1 = *(uint32_u *)sub_140081740(a1, local_2c);
    v2 = (struct s_141abf010_1 *)sub_1452fb8a0(v1, 0);
    if (v2 != NULL) {
        sub_140019da0(a1->f0xcc00_32, &local_30);
        sub_141abf010(a1, v2, sub_140081740(a1, local_30) + 304, a3);
    }
    sub_140004b40(&g_147c332a0);
    ((void (*)(FD_ANYARGS))sub_141abe600)(sub_141abe5e0(a1, 0), 0);
    ((void (*)(FD_ANYARGS))sub_141abe600)(sub_141abe5e0(a1, 1), 1);
    ((void (*)(FD_ANYARGS))sub_141abe600)(sub_141abe5e0(a1, 2), 2);
    sub_144d9dab0(&g_147c332a0);
    sub_145828eb0(a1, 0, a2);
    v3 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    v4 = (struct s_145828b60_32 *)sub_140e4f370(a1->f0x56f0_32, 1);
    if (a3 != 0) {
        if (v4 != NULL) {
            v5 = sub_1451ad2b0(v4->f0x2a78_32);
            if (v5 == (a1->f0x8_64 & 0xfffffffffffffff0)) {
                sub_14595d3a0(v4, 0);
                v4->f0xb240_8 = v4->f0xb240_8 | 1;
            }
        }
        sub_142dc3320((void *)a1 + 0x56f0, 0, 0);
        v6 = (struct s_145828b60_35 *)sub_140e4f370(a1->f0x58d0_32, 1);
        if (v6 != NULL) {
            v7 = sub_1451ad2b0(v6->f0x2a78_32);
            if (v7 == (a1->f0x8_64 & 0xfffffffffffffff0)) {
                sub_14595d3a0(v6, 0);
                v6->f0xb240_8 = v6->f0xb240_8 | 1;
            }
        }
        sub_142dc3320((void *)a1 + 0x58d0, 0, 0);
        v8 = (struct s_145828b60_36 *)sub_140e4f370(a1->f0x5ab0_32, 1);
        if (v8 != NULL) {
            v9 = sub_1451ad2b0(v8->f0x2a78_32);
            if (v9 == (a1->f0x8_64 & 0xfffffffffffffff0)) {
                sub_14595d3a0(v8, 0);
                v8->f0xb240_8 = v8->f0xb240_8 | 1;
            }
        }
        sub_142dc3320((void *)a1 + 0x5ab0, 0, 0);
    } else {
        if (v4 != NULL) {
            v10 = sub_1451ad2b0(v4->f0x2a78_32);
            if (v10 == (a1->f0x8_64 & 0xfffffffffffffff0)) {
                sub_14595d3a0(v4, 0);
                v4->f0xb240_8 = v4->f0xb240_8 | 1;
            }
        }
        sub_141abe680((void *)a1 + 0x56f0);
        v11 = (struct s_145828b60_33 *)sub_140e4f370(a1->f0x58d0_32, 1);
        if (v11 != NULL) {
            v12 = sub_1451ad2b0(v11->f0x2a78_32);
            if (v12 == (a1->f0x8_64 & 0xfffffffffffffff0)) {
                sub_14595d3a0(v11, 0);
                v11->f0xb240_8 = v11->f0xb240_8 | 1;
            }
        }
        sub_141abe680((void *)a1 + 0x58d0);
        v13 = (struct s_145828b60_34 *)sub_140e4f370(a1->f0x5ab0_32, 1);
        if (v13 != NULL) {
            v14 = sub_1451ad2b0(v13->f0x2a78_32);
            if (v14 == (a1->f0x8_64 & 0xfffffffffffffff0)) {
                sub_14595d3a0(v13, 0);
                v13->f0xb240_8 = v13->f0xb240_8 | 1;
            }
        }
        sub_141abe680((void *)a1 + 0x5ab0);
    }
    sub_145828ea0((void *)a1 + 4496);
    sub_141abe7c0(a1->f0x1180_32, a1->f0x1188_64);
    sub_141abea90(a1->f0x8_64 & 0xfffffffffffffff0, v3);
    return sub_145828ee0(a1->f0x8_64 & 0xfffffffffffffff0);
}

void sub_145828ea0(void *a1)
{
    *(uint64_u *)a1 = 0;
    return;
}

void sub_145828eb0(struct s_1409b1440_0 *a1, int32_t a2, uint32_t a3)
{
    sub_141abe650(a1, (uint32_t)a2);
    sub_1409b1440(a1, a3); return;
}

int32_t sub_145828ee0(void *a1)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3;
    struct s_141abe910_0 *v5;

    v1 = *(uint32_u *)&g_14ab76970;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)&g_14ab767f0;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)v2;
        if (v5 != NULL) {
            sub_141abe910(v5, a1);
            v4 = *(uint32_u *)&g_14ab76970;
        }
        v3 = v3 + 1;
        v2 = v2 + 8;
    } while (v3 < v4);
    return v4;
}
