#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438a8e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_14050c560.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/peds/peds_1408fc8e0.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/camera/camera_140a11da0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee6190.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/task/ai_14162b0f0.h"
#include "americas/src/sub_story/game/peds/peds_142d9bce0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"

void sub_1438a8e30(struct class_146519000 *a1, struct s_1438a8e30_1 *a2)
{
    struct s_1438a8e30_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v10, v15;
    struct s_1438a8e30_34 *v4;
    void *v8;
    struct s_1438a8e30_33 *v9;
    struct s_1453b78a0_0 *v11;
    uint64_t v12;
    uint8_t v13;
    struct s_1438a8e30_35 *v14;
    uint8_t local_2a[2];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1438a8e30_32 *)a1->f0x10_64;
    v2 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v2 == 2) {
        v3 = a1->f0x198_32;
        if (v3 == 0x1ffff) {
            sub_14162b0f0(((struct s_14162b0f0_0 *)(sub_144fa1860(v1->f0x9c_32)))); return;
        }
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((v3 ^ v6) <= 0x1ffff) {
            v7 = v4->f0x30_32;
            if ((v6 & v7) == v7) {
                v8 = (void *)v4->f0x0_64;
                if (v8 != NULL) {
                    sub_1438a8fd0(a1, ((struct s_140090fb0_0 *)(((char *)(v8)) + v5 * v4->f0x8_32)), a1->f0x1c8_16, 1);
                }
            }
        }
        sub_14162b0f0(((struct s_14162b0f0_0 *)(sub_144fa1860(v1->f0x9c_32)))); return;
    }
    if (v2 != 25 && v2 != 6) {
        return;
    }
    v9 = (struct s_1438a8e30_33 *)a1->f0x20_64;
    if (((v9 == NULL) | (a1->f0x68_32 == 0)) != 0) {
        return;
    }
    if (sub_144dd7510(v1->f0x9c_32) != 0) {
        return;
    }
    v10 = v9->f0xd0_32 << 21;
    if (v10 == 0x13a00000 || a2->f0x10_32 == 125) {
        sub_141459510(a1); return;
    }
    v11 = (struct s_1453b78a0_0 *)((struct class_146519000 *)(a1))->vf67(local_2a);
    if (v11 != NULL) {
        v12 = VCALL(v9, 68)(v9);
        v13 = 1;
        if (v10 != 0xe800000) {
            sub_1438a8fd0(a1, v11, (uint16_t)v12, v13);
            return;
        }
        v14 = (struct s_1438a8e30_35 *)sub_1409ec6b0(a1);
        if (v14 == NULL) {
            v13 = 0;
        } else if ((v14->f0x599_8 & 1) == 0) {
            v15 = v14->f0xd0_32;
            if ((int32_t)(v15 << 7) > 201326591) {
                sub_1438a8fd0(a1, v11, (uint16_t)v12, v13);
                return;
            }
            v13 = (uint8_t)sub_140e23980(((struct s_1400016d0_33 *)(v14->f0x10_64)), v15);
            sub_1438a8fd0(a1, v11, (uint16_t)v12, v13);
            return;
        }
        sub_1438a8fd0(a1, v11, (uint16_t)v12, v13);
        return;
    }
    sub_141459510(a1);
    return;
}

void sub_1438a8fd0(struct class_146519000 *a1, struct s_1453b78a0_0 *a2, uint16_t a3, uint8_t a4)
{
    struct s_142d9bce0_0 *v1;

    if (a1->f0x470_8 != 0) {
        return;
    }
    sub_1408fc8e0(a1);
    if (a2 != NULL) {
        v1 = (struct s_142d9bce0_0 *)sub_140a11da0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        if (v1 != NULL) {
            if ((uint8_t)sub_142d9bce0(v1, a2, a3) != 0) {
                a1->f0x470_8 = 1;
                a1->f0x471_8 = a4;
            }
        }
    }
    return;
}
