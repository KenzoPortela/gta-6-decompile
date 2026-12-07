#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/animation/animation_140073540.h"
#include "americas/src/sub_story/game/animation/animation_1400735c0.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"
#include "americas/src/sub_story/game/system/system_140ac07d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2faa0.h"
#include "americas/src/sub_story/game/task/ai_140d860b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/physics/physics_143009d60.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144dd0a10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/network/network_14502f1a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

void sub_144eda0b0(struct s_144eda0b0_0 *a1)
{
    struct s_144e98dd0_0 *r14;
    void *v1, *v6;
    uint8_t v2, v18;
    struct s_144eda0b0_32 *v3;
    struct s_144eda0b0_33 *v4;
    struct s_144e98dd0_0 *v5;
    int32_t v7, v9, v10, v11, v13, v14, v15, v17, v19, v20, v21, v22, v23, v26, v28, v29;
    uint64_t v8, v16, v25;
    int32_t v12, v27;
    struct s_144eda0b0_34 *v24;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (uint8_t)sub_144eda2c0(((struct s_140001440_32 *)(v1)));
    if (__builtin_expect(!!((uint8_t)((a1->f0x998_8 & 0x40) == 0) != v2), 1)) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
    v4 = ((struct s_144eda0b0_33 *)(*(ptr_u *)&g_14a9b3db0));
    v5 = ((struct s_14179e3c0_0 *)(((char *)((void *)v4)) + 872));
    v6 = ((char *)((void *)v4)) + 912;
    v7 = ((uint64_t)v1 - v3->f0x0_64) / v3->f0x8_32;
    v8 = v4->f0x3a0_64 + ((uint64_t)((v7 >> 5) & 0x7ff) << 2);
    v9 = *(uint32_u *)v8;
    v10 = (uint32_t)1 << ((uint8_t)v7 & 0x1f);
    if (v2 == 0) {
        if ((v10 & v9) == 0) {
            v11 = atomic_add32((uint64_t)&v4->f0x3b0_32, 1);
            v12 = v11 + 1;
            if (v12 > (int32_t)v4->f0x3b4_32) {
                v13 = atomic_add32((uint64_t)&v4->f0x3b0_32, 0xffffffff);
            } else {
                v14 = atomic_or32(v8, v10);
                sub_144e98dd0(((struct s_14179e3c0_0 *)(v6)), v7, 0);
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
            }
        }
        v15 = ((uint64_t)v1 - v3->f0x0_64) / v3->f0x8_32;
        v16 = v4->f0x378_64 + ((uint64_t)((v15 >> 5) & 0x7ff) << 2);
        v17 = v15 & 0x1f;
        if (!(lshr32(*(uint32_u *)v16, v17) & 1)) {
            v18 = 0;
            a1->f0x998_8 = (a1->f0x998_8 & 0xbf) | v18;
            return;
        }
        v19 = *(uint32_u *)v16;
        *(uint32_u *)v16 = v19 & ~shl32(1, v17);
        if (!(lshr32(v19, v17) & 1)) {
            v18 = 0;
            a1->f0x998_8 = (a1->f0x998_8 & 0xbf) | v18;
            return;
        }
        v20 = atomic_add32((uint64_t)&v4->f0x388_32, 0xffffffff);
        v18 = 0;
    } else {
        if (__builtin_expect(!!((v10 & v9) != 0), 0)) {
            v21 = v7 & 0x1f;
            v22 = *(uint32_u *)v8;
            *(uint32_u *)v8 = v22 & ~shl32(1, v21);
            if (lshr32(v22, v21) & 1) {
                v23 = atomic_add32((uint64_t)&v4->f0x3b0_32, 0xffffffff);
                sub_144e98dd0(((struct s_14179e3c0_0 *)(v6)), v7, 0);
                r14 = v5;
            }
        }
        v24 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
        v18 = 64;
        v15 = ((uint64_t)v1 - v24->f0x0_64) / v24->f0x8_32;
        v25 = v4->f0x378_64 + ((uint64_t)((v15 >> 5) & 0x7ff) << 2);
        if (__builtin_expect(!!((*(uint32_u *)v25 >> (v15 & 0x1f)) & 1), 1)) {
            a1->f0x998_8 = (a1->f0x998_8 & 0xbf) | v18;
            return;
        }
        v26 = atomic_add32((uint64_t)&v4->f0x388_32, 1);
        v27 = v26 + 1;
        if (v27 > (int32_t)v4->f0x38c_32) {
            v28 = atomic_add32((uint64_t)&v4->f0x388_32, 0xffffffff);
            a1->f0x998_8 = (a1->f0x998_8 & 0xbf) | v18;
            return;
        }
        v29 = atomic_or32(v25, (uint32_t)1 << ((uint8_t)v15 & 0x1f));
    }
    sub_144e98dd0(v5, v15, 0);
    a1->f0x998_8 = (a1->f0x998_8 & 0xbf) | v18;
    return;
}

int8_t sub_144eda2c0(struct s_144eda2c0_0 *a1)
{
    struct s_144eda2c0_32 *v1;
    struct s_14502f2b0_0 *v2;
    uint8_t v3;

    if (__builtin_expect(!!((uint8_t)sub_144eda330(a1->f0x9c_32) != 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144eda360(a1->f0x9c_32) != 0), 0)) {
        return 0;
    }
    v1 = (struct s_144eda2c0_32 *)sub_144dd7540(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_14502f2b0_0 *)v1->f0x898_64;
        v3 = (v2 != NULL) & (v1->f0x10_8 >> 5);
        if (v3 != 1) {
            v1 = (struct s_144eda2c0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v3);
        } else {
            v1 = (struct s_144eda2c0_32 *)sub_14502f2b0(v2);
            if (v1 != NULL) {
                return 0;
            }
        }
    }
    return 1;
}

int32_t sub_144eda330(uint32_t a1)
{
    struct s_144eda400_0 *v1;

    v1 = (struct s_144eda400_0 *)sub_144eda390(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_144eda400(v1);
    }
    return 0;
}

int8_t sub_144eda360(uint32_t a1)
{
    struct class_14651e490 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct class_14651e490 *)sub_144f12500(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = ((struct class_14651e490 *)(v1))->vf34(3);
        v2 = v3 != 0;
    }
    return v2;
}

void *sub_144eda390(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf3f3 + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (__builtin_expect(!!(v4 != 0xffff), 0)) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

int32_t sub_144eda400(struct s_144eda400_0 *a1)
{
    uint64_t rdi;
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    uint8_t local_30[16];

    sub_1400735c0(((struct s_1400716e0_0 *)(&g_14ab43058)));
    v1 = a1->f0x24_32;
    if (v1 == 0) {
        rdi = 0;
        sub_140073540(((struct s_1400716e0_0 *)(&g_14ab43058)));
        return rdi;
    }
    v2 = (void *)a1->f0x28_64;
    v3 = ((uint64_t)v1 << 6) + (uint64_t)v2;
    do {
        sub_140073530(((struct class_14670d520 *)(local_30)), *(uint32_u *)v2, *(uint32_u *)(((char *)(v2)) + 4));
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_30[8]) != 0) {
            v4 = sub_144eda480(((struct class_14670d520 *)(local_30)));
            rdi = (rdi & 0xffffffffffffff00) | 1;
            if ((uint8_t)v4 != 0) {
                sub_140073540(((struct s_1400716e0_0 *)(&g_14ab43058)));
                return rdi;
            }
        }
        v2 = ((char *)(v2)) + 64;
    } while ((uint64_t)v2 != v3);
    rdi = 0;
    sub_140073540(((struct s_1400716e0_0 *)(&g_14ab43058)));
    return rdi;
}

int32_t sub_144eda480(struct s_144eda480_0 *a1)
{
    struct s_144eda480_32 *v1;
    uint32_t v2;
    uint64_t local_20;

    if (a1->f0x8_32 == 0) {
        return 0;
    }
    sub_144eda870(&local_20, a1->f0x8_32, 1);
    v1 = (struct s_144eda480_32 *)local_20;
    if (v1 == NULL) {
        return 0;
    }
    sub_144eda510(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    if (__builtin_expect(!!((v1->f0x49_8 & 0x18) != 0), 0)) {
        v2 = 0;
    } else {
        v2 = ((uint64_t)&local_20 & 0xffffffffffffff00) | (uint8_t)(v1->f0x43c_32 - 6 < 4);
    }
    sub_144eda530(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
    return v2;
}

struct s_144eda510_16 *sub_144eda510(struct s_1400735c0_0 *a1)
{
    struct s_144eda510_16 *v1;

    v1 = ((struct s_144eda510_16 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    if (v1->f0x1430_8 == 0) {
        return ((struct s_144eda510_16 *)(sub_1400735c0(a1)));
    }
    return v1;
}

struct s_144eda530_16 *sub_144eda530(struct s_140073540_0 *a1)
{
    struct s_144eda530_16 *v1;

    v1 = ((struct s_144eda510_16 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    if (v1->f0x1430_8 == 0) {
        return ((struct s_144eda510_16 *)(sub_140073540(a1)));
    }
    return v1;
}

uint64_t class_14651e490::vf34(uint8_t a2)
{
    uint64_t v1;
    void *v2, *v9;
    uint32_t v3, v5, v11, v13, v14;
    struct s_144eda550_35 *v4;
    struct s_144eda550_33 *v6;
    struct s_144eda550_34 *v7;
    uint16_t v8;
    struct s_144eda550_36 *v10;
    struct s_144eda550_37 *v12;

    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 156);
    v3 = *(uint32_u *)v2;
    if ((*(uint8_t *)(sub_144e59150(v3) + 16) & 2) != 0) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144eda7b0(v3) != 0), 0)) {
        return sub_14300a050(*(uint32_u *)v2);
    }
    v4 = (struct s_144eda550_35 *)sub_144eda750(((struct s_140004b40_0 *)(this->f0x1b0_64)), a2);
    if (v4 != NULL) {
        return (uint64_t)v4;
    }
    v5 = *(uint32_u *)v2;
    v6 = (struct s_144eda550_33 *)sub_144eda700(v5);
    if (v6 == NULL || (v6->f0x10_8 & 0x20) == 0) {
        v7 = (struct s_144eda550_34 *)sub_144dd7540(v5);
        if (v7 == NULL) {
            return 0;
        }
        v8 = v7->f0x10_32;
        v4 = (struct s_144eda550_35 *)v7->f0x8e8_64;
        if (((v4 == NULL) | !((v8 >> 11) & 1)) != 1) {
            return (uint64_t)v4;
        }
        v4 = (struct s_144eda550_35 *)sub_144e58940(v5);
        if (v4 == NULL || v4->f0x30_8 != 2) {
            return 0;
        }
        if (((uint8_t)v8 & 0x20) == 0) {
            v9 = NULL;
        } else {
            v9 = (void *)v7->f0x898_64;
        }
        if (v9 == v4 && (v4->f0xfa_8 & 0xfe) == 10) {
            return (uint64_t)v4;
        }
        if (sub_144eb3750(v4->f0x9c_32) != v1) {
            v10 = (struct s_144eda550_36 *)sub_1450f21c0(v5);
            if (__builtin_expect(!!(v10 != NULL && (v10->f0x4ac_32 & 0xf) == 3), 1)) {
                return (uint64_t)v4;
            }
        }
        return a2 != 3 ? (v4->f0xfa_8 == 4 ? (uint64_t)v4 : 0) : (uint64_t)v4;
    }
    v11 = v6->f0x5f8_32;
    if (v11 != 0x1ffff) {
        v12 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v13 = v11 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v12->f0x30_32) == 0 && (v14 & 0x7fe0000) == (v11 & 0xfffe0000)) {
            return v13 * v12->f0x8_32 + v12->f0x0_64;
        }
    }
    return 0;
}

void *sub_144eda700(uint32_t a1)
{
    uint16_t v1;
    struct s_144eda700_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 42) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = ((struct s_144dd0a10_32 *)(*(ptr_u *)&g_14abbeee8));
            return (void *)(v1 * v2->f0x2a8_64 + v2->f0x2a0_64);
        }
    }
    return NULL;
}

uint64_t sub_144eda750(struct s_140004b40_0 *a1, uint8_t a2)
{
    if (a1 == NULL) {
        return 0;
    }
    if (a2 == 3) {
        return ((uint64_t)(sub_144eda780(a1, 1)));
    }
    if (a2 == 0) {
        return ((uint64_t)(sub_144eda780(a1, a2)));
    }
    return 0;
}

void *sub_144eda780(struct s_140004b40_0 *a1, uint32_t a2)
{
    void *v1;

    sub_140004b40(a1);
    v1 = *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a2 << 4) + 32);
    sub_144d9dab0(a1);
    return v1;
}

uint64_t sub_144eda7b0(uint32_t a1)
{
    struct s_144eda7b0_32 *v1;
    struct s_144eda7b0_33 *v2;
    uint64_t v3;

    v1 = (struct s_144eda7b0_32 *)sub_144eda820(a1);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x15_8 & 0x40) == 0), 1)) {
        return 0;
    }
    v2 = (struct s_144eda7b0_33 *)sub_144da10f0(a1);
    if (v2 != NULL) {
        v3 = sub_144f3ea40(((struct class_146628a10 *)(v2->f0x668_64)), 68);
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v3 = sub_144f3ea40(((struct class_146628a10 *)(v2->f0x660_64)), 68);
            if (v3 == 0) {
                return 0;
            }
        }
        return VCALL(v3, 153)(v3);
    }
    return 0;
}
