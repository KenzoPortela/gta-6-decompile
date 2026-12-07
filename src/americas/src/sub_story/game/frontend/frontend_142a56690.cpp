#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a56690.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_140609df0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c753c0.h"
#include "americas/src/sub_story/game/physics/physics_1416c2c10.h"
#include "americas/src/sub_story/game/network/network_142263d10.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/game/system/system_142a52320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void class_1461a4d30::vf7(uint32_t a2)
{
    uint32_t v1, v3, v5, v8, v9, v10, v12, v14, v17;
    struct s_142a56690_32 *v2;
    void *v4, *v6;
    struct s_142a56690_33 *v7;
    uint64_t v11, v13, v15;
    bool v16;

    if (a2 != 1) {
        v1 = a2;
        sub_142a56a60(v1); return;
    }
    sub_142a568b0(((struct s_1425f7910_63 *)(((char *)((void *)this)) + 1184)));
    sub_142a569c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 128)), ((struct s_140c75480_0 *)(((char *)((void *)this)) + 144)));
    this->f0xa8_32 = 0;
    sub_142a569c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 256)), ((struct s_140c75480_0 *)(((char *)((void *)this)) + 272)));
    this->f0x128_32 = 0;
    sub_142a569c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 384)), ((struct s_140c75480_0 *)(((char *)((void *)this)) + 400)));
    this->f0x1a8_32 = 0;
    sub_142a569c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 512)), ((struct s_140c75480_0 *)(((char *)((void *)this)) + 528)));
    this->f0x228_32 = 0;
    sub_142a569c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 640)), ((struct s_140c75480_0 *)(((char *)((void *)this)) + 656)));
    this->f0x2a8_32 = 0;
    sub_142a569c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 768)), ((struct s_140c75480_0 *)(((char *)((void *)this)) + 784)));
    this->f0x328_32 = 0;
    sub_142a569c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 896)), ((struct s_140c75480_0 *)(((char *)((void *)this)) + 912)));
    this->f0x3a8_32 = 0;
    sub_142a569c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 1024)), ((struct s_140c75480_0 *)(((char *)((void *)this)) + 1040)));
    this->f0x428_32 = 0;
    v2 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_147bc6828));
    if (v2->f0xc_32 == 0) {
        v1 = 1;
        sub_142a56a60(v1); return;
    }
    v3 = 0;
    do {
        v4 = (void *)v2->f0x0_64;
        v5 = v3 & 0xffffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v5 << 2)) & v2->f0x30_32) != 0)) != 0) goto continue_b8;
        v6 = ((char *)(v4)) + v5 * v2->f0x8_32;
        sub_1416c2c10(((struct s_1416c2c10_0 *)(v6)));
        v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc6828));
        v8 = ((uint64_t)v6 - v7->f0x0_64) / v7->f0x8_32;
        v9 = ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0x7f000000) | v8) + 0x1000000;
        v10 = (v9 & 0x7f000000) != 0 ? v9 : (v8 & 0xffffff) | 0x1000000;
        v11 = v7->f0x20_64;
        v12 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
        v13 = v10 & 0xffffff;
        v14 = v10 & 0x7f000000;
        for (;;) {
            *(uint32_u *)(v7->f0x28_64 + (v13 << 2)) = ((uint32_t)v11 & 0xffffff) | v14;
            v15 = atomic_cas64((uint64_t)&v7->f0x20_64, v11, ((v11 & 0xffffffff00000000) | v13) + 0x100000000);
            v16 = v11 == v15;
            if (v11 != v15) {
                v11 = v16 ? v11 : v15;
            } else {
                break;
            }
        }
        if (v7->f0x18_64 != 0) {
            sub_140189080(v7, v6);
        }
    continue_b8:
        v2 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_147bc6828));
        v17 = v3 + 1;
        v3 = v17;
    } while (v3 < v2->f0xc_32);
    v1 = 1;
    sub_142a56a60(v1); return;
}

void sub_142a568b0(struct s_142a568b0_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4;

    v1 = a1->f0x1a0_32;
    if (v1 == 0) {
        a1->f0x1a4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x1a8_64;
    v3 = (uint64_t)v1 * 656;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
        }
        v6 = ((char *)(v5)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
        }
        v7 = ((char *)(v5)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
        }
        v8 = ((char *)(v5)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
        }
        v9 = ((char *)(v5)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
        }
        v10 = ((char *)(v5)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
        }
        v11 = ((char *)(v5)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = ((char *)(v5)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = ((char *)(v5)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = ((char *)(v5)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = ((char *)(v5)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = ((char *)(v5)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = ((char *)(v5)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = ((char *)(v5)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = ((char *)(v5)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = ((char *)(v5)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v4 = v4 + 656;
    } while (v3 != v4);
    a1->f0x1a4_32 = 0;
    return;
}

void sub_142a569c0(struct s_142a569c0_0 *a1, struct s_140c75480_0 *a2)
{
    int32_t v1;
    uint64_t v2, v4;
    void *v3;
    uint64_t local_28;

    sub_140c75480(a2);
    v1 = a1->f0x4_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a1->f0x8_64 + (v2 << 3));
            if (v3 != NULL) {
                VCALL(v3, 4)(v3, 1);
            }
            v2 = v2 + 1;
        } while ((uint64_t)v1 != v2);
    }
    a1->f0x4_32 = 0;
    v4 = a1->f0x8_64;
    sub_144fc9930(&local_28, 0);
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    sub_144fd9d80(local_28);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_144e9b630(a2);
    return;
}

void sub_142a56a60(uint32_t a1)
{
    struct s_142a52320_0 *v1;

    if (a1 == 1) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc6828));
        if (v1 != NULL) {
            sub_142a52320(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
        }
        *(uint64_u *)&g_147bc6828 = 0;
    }
    return;
}
