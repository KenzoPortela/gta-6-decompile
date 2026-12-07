#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14074f120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2710.h"
#include "americas/src/sub_story/game/control/control_14074f330.h"
#include "americas/src/sub_story/game/control/control_14074f3b0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

void sub_14074f120(void)
{
    struct class_146194cc0 *v1;
    uint8_t v2;
    struct class_146194cc0 *v3;
    uint32_t v4, v7, v9, v10, v11, v12, v18, v19;
    uint64_t v5, v15, v16, v17;
    struct class_146194cc0 *v6;
    struct s_14074f120_34 *v8;
    struct s_14074f120_35 *v13;
    struct s_14074f120_36 *v14;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
    v2 = *(uint8_t *)(v1->vt->vf9(v1)   + 676);
    v3 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
    v4 = *(uint32_u *)(v3->vt->vf9(v3)   + 680);
    v5 = (uint32_t)sub_144db6ef0(*(uint32_u *)&g_14ab77b5c) == 2;
    v6 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
    v7 = *(uint32_u *)(v6->vt->vf9(v6)   + (v5 << 2) + 684);
    v8 = *(ptr_u *)&g_14ab56e38;
    if (v8 == NULL) {
        v9 = 0;
        v10 = 0;
        v11 = 0;
        v12 = 0;
    } else {
        v13 = (struct s_14074f120_35 *)sub_144da6540(v8->f0x9c_32);
        if (v13 == NULL) {
            v9 = 0;
            v10 = 0;
            v11 = 0;
            v12 = 0;
        } else {
            v14 = (struct s_14074f120_36 *)v13->f0x10b8_64;
            if (v14 == NULL) {
                v9 = 0;
                v10 = 0;
                v11 = 0;
                v12 = 0;
            } else {
                v15 = ((uint64_t (*)(FD_ANYARGS))sub_14074f330)((void *)v14 + 3288, 0, 0);
                v16 = sub_14074f2b0(v14->f0xde8_64);
                v17 = sub_14074f2d0(v14->f0xde8_64);
                v11 = -(uint32_t)(uint8_t)sub_14074f300(v14->f0xde8_64);
                v9 = -(uint32_t)(uint8_t)v16;
                v10 = -(uint32_t)(uint8_t)v17;
                v12 = (uint32_t)(uint8_t)v15 << 1;
            }
        }
    }
    v18 = *(uint32_u *)&g_14ab444f8;
    v19 = (((v11 ^ v18) & 0x1000) | (((v10 ^ v18) & 0x800) | (((-(uint32_t)v2 ^ v18) & 0x400) | ((v9 ^ v18) & 4)))) ^ ((v18 & 0xfffffffd) | v12);
    *(uint32_u *)&g_14ab444f8 = (((-(int32_t)(v7 == 1) ^ v19) & 0x100000) | ((-(int32_t)(v4 == 1) ^ v18) & 0x80000)) ^ v19;
    return;
}

int8_t sub_14074f2b0(struct s_1450718c0_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = sub_14074f3b0(a1);
        v1 = (uint32_t)v2 == 1;
    }
    return v1;
}

int8_t sub_14074f2d0(struct s_1450718c0_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_14074f3b0(a1);
        if ((uint32_t)v1 == 1 && *(uint32_u *)&g_1499aaa34 == 1) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_14074f300(struct s_1450718c0_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_14074f3b0(a1);
        if ((uint32_t)v1 == 1 && *(uint32_u *)&g_1499aaa34 == 0) {
            return 1;
        }
    }
    return 0;
}
