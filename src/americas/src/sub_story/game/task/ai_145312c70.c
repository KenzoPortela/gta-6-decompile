#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145312c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_142989470.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144da62d0.h"
#include "americas/src/sub_story/game/scene/scene_144db8180.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8d90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145312c70(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_144db8d90_0 *v3;
    struct s_145312db0_0 *v6;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL || *(uint64_u *)a1 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = *(ptr_u *)v2;
    if ((uint8_t)sub_144db8d90(v3, a1) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)*(uint64_u *)v1;
        v5 = *(uint64_u *)a1;
    } else {
        v5 = v4;
    }
    v6 = (struct s_145312db0_0 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = *(ptr_u *)a1;
    }
    if (v6 == NULL) {
        return;
    }
    sub_145312db0(v6, *(uint64_u *)v1); return;
}

struct s_145312db0_0 *sub_145312db0(struct s_145312db0_0 *a1, void *a2)
{
    uint64_t v1, v2, v6, v10, v11;
    uint32_t v3, v7, v13;
    void *v4, *v5, *v9, *v12;
    uint16_t v8;

    sub_144da62a0(*(uint64_u *)a2, a1);
    sub_144da62a0(*(uint64_u *)a2, (void *)a1 + 16);
    sub_144da62a0(*(uint64_u *)a2, (void *)a1 + 32);
    sub_144da62a0(*(uint64_u *)a2, (void *)a1 + 48);
    sub_144da62a0(*(uint64_u *)a2, (void *)a1 + 64);
    sub_144db82a0(*(uint64_u *)a2, (void *)a1 + 80);
    if (a1->f0x58_16 != 0) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            sub_142989470(a1->f0x50_64 + v1);
            v2 = v2 + 1;
            v1 = v1 + 8;
            if (v2 >= a1->f0x58_16) break;
        }
    }
    sub_144da62a0(*(uint64_u *)a2, (void *)a1 + 104);
    v3 = a1->f0x60_32;
    v4 = (void *)a1->f0x68_64;
    if (v3 != 0) {
        v5 = v4;
        v6 = 0;
        while (*(uint32_u *)v5 == 0) {
            v6 = v6 + 1;
            v5 = v5 + 24;
            if (v3 == v6) goto L_145312e3d;
        }
    } else {
        v6 = 0;
    }
    if ((uint32_t)v6 != v3) {
        for (;;) {
            sub_144da62a0(*(uint64_u *)a2, v4 + (uint64_t)(uint32_t)v6 * 24 + 16);
            for (;;) {
                v7 = (uint32_t)v6 + 1;
                if (v7 >= v3) {
                    if (v7 == v3) goto L_145312e3d;
                    v6 = v7;
                } else {
                    if (*(uint32_u *)(v4 + (uint64_t)v7 * 24) != 0) break;
                    v6 = v7;
                }
            }
            v6 = v7;
        }
    }
L_145312e3d:
    v8 = a1->f0x48_16;
    if (v8 == 0) {
        return a1;
    }
    v9 = (void *)a1->f0x40_64;
    v10 = (uint64_t)((uint32_t)v8 << 4) * 5;
    v11 = 0;
    do {
        v12 = v9 + v11;
        if ((int32_t)(*(uint32_u *)(v12 + 32) & 0x7fffffff) > 2139095039) {
            v13 = 2;
        } else {
            v13 = 1;
        }
        *(uint32_u *)(v12 + 28) = v13;
        v11 = v11 + 80;
    } while (v10 != v11);
    return a1;
}
