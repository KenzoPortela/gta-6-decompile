#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cec70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/streaming/streaming_1412665e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141680e70.h"
#include "americas/src/sub_story/game/network/network_141a5ce40.h"
#include "americas/src/sub_story/game/peds/peds_142ddbb90.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/peds/peds_1458a9610.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ff50.h"

void sub_1419cec70(struct s_1419cec70_0 *a1, struct s_1419cec70_1 *a2, void *a3)
{
    uint64_t v1, v4;
    struct s_1419cec70_32 *v2;
    struct s_1419cec70_33 *v3;

    v1 = sub_1406e5e60(a1->f0xf0_64, a1->f0xf8_16, a2, 0, 0);
    v2 = (struct s_1419cec70_32 *)sub_1406e5ea0(a1->f0xf0_64, a1->f0xf8_16, a2, 0);
    if (v2 == NULL) {
        ((void (*)(FD_ANYARGS))sub_1419cedb0)(a1, a2, a3, 0);
    } else {
        v2->f0x18_32 = v2->f0x18_32 | *(uint32_u *)a3;
        v3 = (struct s_1419cec70_33 *)sub_144efb270(a2->f0x9c_32);
        if (v3 != NULL) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1419ced80)(v3->f0x278_32, v3->f0x27c_32, a1->f0x184_32, 0)   != 0) {
                v2->f0x1c_32 = v2->f0x1c_32 | *(uint32_u *)a3;
            }
        }
    }
    if ((uint8_t)v1 == 0) {
        if ((uint8_t)sub_1406e5e60(a1->f0xf0_64, a1->f0xf8_16, a2, 0, 0) != 0) {
            sub_142ddbb90(a2);
            v4 = sub_144f3aef0(a2->f0x9c_32);
            if (v4 != 0) {
                sub_141a5ce40(v4 + 1232, 87); return;
            }
        }
    }
    return;
}

int8_t sub_1419ced80(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 == a3) {
        if (a2 != 0) {
            v1 = sub_144dc06c0(a2);
            return (uint32_t)v1 < 1000;
        }
    }
    return 0;
}

void sub_1419cedb0(struct s_1419cedb0_0 *a1, struct s_1419cedb0_1 *a2, void *a3)
{
    uint32_t v1, v2, v5;
    struct s_1419cedb0_34 *v3;
    struct s_1419cedb0_35 *v4;
    struct s_1419cedb0_36 *v6;
    uint16_t v7;
    uint64_t v8;
    void *v9;
    struct s_1458a9610_0 *v10;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint32_u *)a3;
    if ((uint8_t)sub_1454387b0(a2->f0x9c_32) == 0) {
        v2 = v1;
    } else if ((uint8_t)sub_140083270(a1->f0x18c_32) != 0) {
        v2 = v1;
    } else {
        v3 = (struct s_1419cedb0_34 *)sub_1408e7d50(a1->f0x184_32);
        if (v3 == NULL || (int32_t)v3->f0x204_32 <= 0) {
            v2 = v1 | 0x400;
        } else {
            v2 = v1;
        }
    }
    v4 = (struct s_1419cedb0_35 *)sub_144f97130(48);
    sub_145d10440(v4, a2);
    v4->f0x18_32 = v4->f0x18_32 | v2;
    v5 = a2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v5) != 0) {
        v4->f0x20_8 = v4->f0x20_8 | 4;
    }
    v6 = (struct s_1419cedb0_36 *)sub_144efb270(v5);
    if (v6 != NULL) {
        if ((uint8_t)sub_1419ced80(v6->f0x278_32, v6->f0x27c_32, a1->f0x184_32) != 0) {
            v4->f0x1c_32 = v4->f0x1c_32 | *(uint32_u *)a3;
        }
    }
    v7 = a1->f0xf8_16;
    if (v7 == a1->f0xfa_16) {
        sub_14582c260((void *)a1 + 240, (uint64_t)v7 + 16, v7);
        v8 = a1->f0xf8_16;
    } else {
        v8 = v7;
    }
    v9 = (void *)a1->f0xf0_64;
    a1->f0xf8_16 = v8 + 1;
    *(ptr_u *)(v9 + ((uint64_t)(uint16_t)v8 << 3)) = v4;
    v10 = (struct s_1458a9610_0 *)((void * (*)(FD_ANYARGS))sub_141680e70)(a2->f0x9c_32, __noarg);
    if (v10 != NULL) {
        sub_1458a9610(v10, a1); return;
    }
    return;
}
