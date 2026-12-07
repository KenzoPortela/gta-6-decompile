#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dc8e20.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d7eb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d7ef0.h"
#include "americas/src/sub_story/game/network/network_141835cf0.h"
#include "americas/src/sub_story/game/network/network_1419bba60.h"
#include "americas/src/sub_story/game/network/network_1419bba90.h"
#include "americas/src/sub_story/game/network/network_141c81fb0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/network/network_143dc7ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_143dc8e20(struct class_146547050 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v9, v14;
    uint32_t v5, v6;
    uint8_t v7;
    uint16_t v8, v13;
    void *v10, *v12, *v15, *v17;
    uint128_t v11, v16;
    uint8_t local_68[33];

    if (a2 == -1) {
        v1 = (struct s_1457d1ec0_0 *)&g_146c31ac0;
        v2 = 1;
        v3 = 225;
        v4 = 0x7f8e9c23;
    } else if (a3 == -1) {
        v1 = (struct s_1457d1ec0_0 *)&g_146c31ac0;
        v2 = 1;
        v3 = 226;
        v4 = 0xfe4194e;
    } else {
        v5 = a5;
        if (v5 > 100) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31ac0, 4, __noarg, 227, 0xc09877f5, 3, v5);
            v1 = (struct s_1457d1ec0_0 *)&g_146c31ac0;
            v2 = 1;
            v3 = 227;
            v4 = 0x3be94901;
        } else {
            v6 = a6;
            if (v6 != 0) {
                v7 = a7;
                ((struct class_146540c58 *)((struct class_146540c58 *)local_68))->ctor();
                sub_141c81fb0(((struct class_146540c58 *)(local_68)), a2, a3, a4, 0);
                sub_1419bba60(((struct s_14090e140_32 *)(local_68)), v5 == 100);
                sub_1419bba90(((struct s_140050480_35 *)(local_68)), v5);
                sub_140864100(((struct class_1462f1ef0 *)(local_68)), v6);
                sub_1418363a0(((struct class_1462f1ef0 *)(local_68)), a4);
                v8 = a1->f0x28_16;
                if (v8 != a1->f0x2a_16) {
                    v9 = v8;
                } else {
                    sub_143dc9050(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 32)), (uint64_t)v8 + 16, v8);
                    v9 = a1->f0x28_16;
                }
                v10 = (void *)a1->f0x20_64;
                a1->f0x28_16 = v9 + 1;
                v11 = *(uint128_u *)&local_68[8];
                v12 = ((char *)(v10)) + (uint64_t)(uint16_t)v9 * 40;
                *(uint128_u *)(((char *)(v12)) + 17) = *(uint128_u *)&local_68[17];
                *(uint128_u *)(((char *)(v12)) + 8) = v11;
                if (v7 != 0) {
                    v13 = a1->f0x38_16;
                    if (v13 != a1->f0x3a_16) {
                        v14 = v13;
                    } else {
                        sub_143dc9050(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 48)), (uint64_t)v13 + 16, v13);
                        v14 = a1->f0x38_16;
                    }
                    v15 = (void *)a1->f0x30_64;
                    a1->f0x38_16 = v14 + 1;
                    v16 = *(uint128_u *)&local_68[8];
                    v17 = ((char *)(v15)) + (uint64_t)(uint16_t)v14 * 40;
                    *(uint128_u *)(((char *)(v17)) + 17) = *(uint128_u *)&local_68[17];
                    *(uint128_u *)(((char *)(v17)) + 8) = v16;
                }
                return;
            }
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31ac0, 4, __noarg, 228, 0x448e58e9, 3, 0);
            v1 = (struct s_1457d1ec0_0 *)&g_146c31ac0;
            v2 = 1;
            v3 = 228;
            v4 = 0x200951d8;
        }
    }
    sub_1457d1ec0(v1, v2, v3, v4); return;
}

void sub_143dc9050(struct s_143dc9050_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v5, v7, v8, v12, v14, v17;
    void *v2, *v6, *v9, *v10, *v16;
    uint128_t v11;
    struct class_146540c58 *v13;
    uint16_t v15;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 3) + (v1 << 5);
    v4 = sub_144d9c140(8, v3);
    v5 = a3;
    if (a3 != 0) {
        v6 = ((char *)(v2)) + 8;
        v7 = (v5 << 3) + (v5 << 5);
        v8 = 0;
        do {
            v9 = (void *)(v4 + v8);
            if (v9 != NULL) {
                *(ptr_u *)v9 = (void *)&g_146540c58;
                v10 = ((char *)(v6)) + v8;
                v11 = *(uint128_u *)(((char *)(v10)) + 9);
                *(uint128_u *)(((char *)(v9)) + 8) = *(uint128_u *)v10;
                *(uint128_u *)(((char *)(v9)) + 17) = v11;
            }
            v8 = v8 + 40;
        } while (v7 != v8);
    }
    if (a3 != a2) {
        v12 = (v5 << 3) + (v5 << 5);
        v13 = (struct class_146540c58 *)(v4 + v12);
        v14 = v3 - v12;
        do {
            if (v13 != NULL) {
                ((struct class_146540c58 *)(v13))->ctor();
            }
            v13 = ((struct class_146540c58 *)(((char *)((void *)v13)) + 40));
            v14 = v14 - 40;
        } while (v14 != 0);
    }
    v15 = a1->f0xa_16;
    if (v15 != 0) {
        v16 = v2;
        v17 = (uint64_t)((uint32_t)v15 << 3) * 5;
        do {
            VCALL(v16, 0)(v16, 0);
            v16 = ((char *)(v16)) + 40;
            v17 = v17 - 40;
        } while (v17 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v4;
    return;
}
