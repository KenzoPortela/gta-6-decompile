#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fe5da0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140153a40.h"
#include "americas/src/sub_story/game/task/ai_140153c00.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"

uint64_t sub_140fe5da0(void *a1, uint64_t a2, uint32_t a3, struct class_146528710 *a4)
{
    uint64_t v1, v2, v7, v8, v9, v10, v13;
    uint32_t v3, v12, v16;
    uint8_t v4, v5, v18, v19;
    struct s_140fe5da0_32 *v6;
    bool v11;
    void *v14;
    struct s_140fe5da0_33 *v15;
    uint16_t v17;

    if ((a3 & 0x3e0000) == 0x80000 && *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 2) << 1)) != 0xffff && *(uint64_u *)(*(uint64_u *)&g_14abbe040 + 32) != 0) {
        a4 = NULL;
        return (uint64_t)a4;
    }
    v1 = (uint64_t)((a3 >> 17) & 0x1f) * 568;
    v2 = v1 + (uint64_t)g_14abbf3c4;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(uint8_t *)(g_14abbf3f7 + v1);
        if (v4 != 255) {
            if (*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)((a3 & 0x1ffff) * v3 + v4) << 1)) != 0xffff && *(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v4 << 4)) != 0) {
                a4 = NULL;
                return (uint64_t)a4;
            }
        }
        v5 = *(uint8_t *)(g_14abbf3ea + v1);
        if (v5 != 255) {
            if (*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v3 * (a3 & 0x1ffff) + v5) << 1)) != 0xffff && *(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v5 << 4)) != 0) {
                a4 = NULL;
                return (uint64_t)a4;
            }
        }
    }
    if (a4 == NULL) {
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aaf38));
        v7 = v6->f0x20_64;
        for (;;) {
            if ((uint32_t)v7 == 0x1fffe) break;
            v8 = (uint64_t)(uint32_t)v7 << 2;
            v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
            v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
            v11 = v7 == v10;
            if (v7 == v10) {
                v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
                v13 = v6->f0x28_64 + v8;
                *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
                v14 = (void *)v6->f0x0_64;
                if (v14 == NULL) break;
                a4 = ((struct class_146528710 *)(((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7));
                if (v6->f0x18_64 != 0) {
                    sub_14004c030(v6, a4);
                }
                ((struct class_146528710 *)(a4))->ctor();
                goto L_b15;
            }
            v7 = v11 ? v7 : v10;
        }
        __trap("bp");
    }
L_b15:
    v15 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaf38));
    v16 = a3 & 0x1ffff;
    v17 = ((uint64_t)a4 - v15->f0x0_64) / v15->f0x8_32;
    *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)(*(uint32_u *)&g_14abbe024 * v16 + 2) << 1)) = v17;
    v18 = *(uint8_t *)(g_14abbf3f7 + v1);
    if (v18 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(*(uint32_u *)v2 * v16 + v18) << 1)) = v17;
    }
    v19 = *(uint8_t *)(g_14abbf3ea + v1);
    if (v19 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v16 * *(uint32_u *)v2 + v19) << 1)) = v17;
    }
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

struct class_146528710 *class_146528710::ctor()
{
    ((struct class_14650f550 *)((struct class_14650f550 *)this))->ctor();
    this->vt = ((struct class_146528710_vtbl *)((void *)&g_146528710));
    this->f0x18_64 = 0;
    this->f0x20_8 = 255;
    this->f0x22_16 = 0xffff;
    this->f0x24_8 = 0;
    this->f0x28_8 = this->f0x28_8 & 0xc0;
    this->f0x2c_8 = this->f0x2c_8 & 0xfc;
    return this;
}
