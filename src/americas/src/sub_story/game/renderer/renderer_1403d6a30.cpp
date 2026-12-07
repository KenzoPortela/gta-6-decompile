#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d6a30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_14008fe30.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/stats/stats_14026adf0.h"
#include "americas/src/sub_story/game/task/ai_1403d88b0.h"
#include "americas/src/sub_story/game/animation/animation_142222aa0.h"
#include "americas/src/sub_story/game/animation/animation_142222ad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4a0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4f0.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/renderer/renderer_145237d80.h"

void sub_1403d6a30(struct s_1403d6f60_0 *a1)
{
    sub_1403d6f60(a1); return;
}

struct class_14618c280 *class_14618c280::vf0(uint32_t a2)
{
    struct s_1403d6a40_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498f84a0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_14618c280::ctor()
{
    this->vt = ((struct class_14618c280_vtbl *)((void *)&g_14618c280));
    this->sub_142222aa0();
    if (this->f0x8_64 == 0) {
        return;
    }
    sub_142222ad0(((struct s_1404372d0_0 *)(((char *)((void *)this)) + 8))); return;
}

struct class_14659d380 *class_14659d380::vf0(uint32_t a2)
{
    struct s_1403d6b60_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b100));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_14659d380::ctor_2()
{
    void *v1;

    this->vt = ((struct class_14659d380_vtbl *)((void *)&g_14659d380));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 14)(v1, 1);
        this->f0x8_64 = 0;
    }
    return;
}

struct class_14646d060 *class_14646d060::deleting_dtor(uint32_t a2)
{
    *(v256_u *)(((char *)((void *)this)) + 736) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14646d060_vtbl *)((void *)&g_14646d530));
    sub_144fb0750(((void *)(this->f0x268_64)));
    ((struct class_14646d8b0 *)((struct class_14646d8b0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

struct class_14659e650 *class_14655c3a0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c72fd0));
}

void sub_1403d6cf0(struct s_1403d6cf0_0 *a1)
{
    uint32_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_148fc7258)));
    v1 = a1->f0x1d4_32;
    if (__builtin_expect(!!(v1 != -1), 0)) {
        sub_1403d88b0(v1);
        a1->f0x1d4_32 = 0xffffffff;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fc7258))); return;
}

void sub_1403d6d40(struct s_144e4f4f0_0 *a1, uint32_t a2, struct s_1403d6d40_2 *a3)
{
    uint32_t v1, v2, v4, v8, v10, v12, v17, v20, v24, v26, v30, v31;
    bool v3;
    void *v5, *v6, *v11, *v13, *v14, *v16, *v18, *v21, *v25, *v27, *v29, *v32;
    uint64_t v7, v9, v15, v19, v22, v23, v28, v33;
    uint8_t local_4c[12];

    v1 = a2 & 0xfffffff;
    v2 = ((uint64_t)v1 * 0x104949cd) >> 37;
    v3 = v1 != 0xfffffff;
    v4 = v3 ? v2 : 0x824a4e;
    v5 = ((char *)((void *)a1)) + (uint64_t)(v3 ? v1 - v2 * 503 : 189) * 160;
    v6 = ((char *)(v5)) + 120;
    v7 = (uint64_t)(v4 >> 5) << 2;
    if (!((*(uint32_u *)(*(uint64_u *)v6 + v7) >> (v4 & 0x1f)) & 1) && a3->f0x8_32 == 0) {
        return;
    }
    v8 = (uint32_t)1 << ((uint8_t)v4 & 0x1f);
    sub_1400e8f70(((struct s_1400e8c30_0 *)(local_4c)), 8);
    if (__builtin_expect(!!(sub_144e4f4a0(a1, a2) != 0), 1)) {
        __trap("bp");
    }
    v9 = *(uint64_u *)v6 + v7;
    v10 = *(uint32_u *)v9;
    if ((v10 & v8) == 0) {
        if (a3->f0x8_32 != 0) {
            *(uint32_u *)v9 = v10 | v8;
        }
    } else {
        v11 = ((char *)(v5)) + 140;
        v12 = *(uint32_u *)v11;
        if (v12 != 0) {
            v13 = ((char *)(v5)) + 144;
            v14 = *(ptr_u *)v13;
            v15 = v12;
            v16 = v14;
            do {
                v17 = *(uint32_u *)v14 & 0xfffffff;
                if ((uint8_t)(v17 == 0xfffffff ? (uint32_t)(v1 == 0xfffffff) : (uint32_t)((v1 == v17) & v3)) != 1) {
                    v14 = ((char *)(v14)) + 8;
                } else {
                    v15 = (uint32_t)v15 - 1;
                    v18 = ((char *)(v16)) + (v15 << 3);
                    if (v18 != v14) {
                        v15 = *(uint32_u *)v11 - 1;
                        v16 = *(ptr_u *)v13;
                        *(uint64_u *)v14 = *(uint64_u *)v18;
                    }
                    *(uint32_u *)v11 = v15;
                }
            } while ((uint64_t)v14 != (uint64_t)v16 + ((uint64_t)(uint32_t)v15 << 3));
        }
        if (a3->f0x8_32 == 0) {
            v19 = *(uint64_u *)v6 + v7;
            *(uint32_u *)v19 = *(uint32_u *)v19 & ~v8;
        }
    }
    v20 = a3->f0x8_32;
    if (v20 == 0) {
        sub_1400e8c30(((struct s_1400e8c30_0 *)(local_4c)));
        return;
    }
    v21 = (void *)a3->f0x0_64;
    v22 = (uint64_t)v20 << 2;
    v23 = 0;
    do {
        v24 = *(uint32_u *)(((char *)(v21)) + v23);
        v25 = ((char *)(v5)) + 140;
        v26 = *(uint32_u *)v25;
        v27 = ((char *)(v5)) + 136;
        if (v26 != *(uint32_u *)v27) {
            v28 = v26;
            v29 = *(ptr_u *)(((char *)(v5)) + 144);
        } else {
            v30 = (v26 < 2 ? 1 : v26 >> 1) + v26;
            v29 = (void *)sub_144d9c140(4, (uint64_t)v30 << 3);
            v31 = *(uint32_u *)v25;
            if (v31 != 0) {
                memcpy(v29, ((void *)(*(uint64_u *)(((char *)(v5)) + 144))), (uint64_t)v31 << 3);
            }
            v32 = ((char *)(v5)) + 144;
            v33 = *(uint64_u *)v32;
            if (v33 != 0) {
                sub_144d9c130(v33);
            }
            *(ptr_u *)v32 = v29;
            *(uint32_u *)v27 = v30;
            v28 = *(uint32_u *)v25;
        }
        v23 = v23 + 4;
        *(uint32_u *)v25 = v28 + 1;
        *(uint32_u *)(((char *)(v29)) + ((uint64_t)(uint32_t)v28 << 3)) = a2;
        *(uint32_u *)(((char *)(v29)) + ((uint64_t)(uint32_t)v28 << 3) + 4) = v24;
    } while (v22 != v23);
    sub_1400e8c30(((struct s_1400e8c30_0 *)(local_4c)));
    return;
}

void sub_1403d6f60(struct s_1403d6f60_0 *a1)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    uint32_t v4, v6, v7;
    struct s_1403d6f60_32 *v5;

    a1->f0x20_32 = 0;
    v1 = a1->f0x14_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = 0;
    v4 = 0;
    do {
        v5 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v5 == NULL) goto continue_b5;
        v6 = v5->f0x8_32;
        if (v6 <= 3) {
            v7 = v4 | ((uint32_t)1 << (v6 & 0x1f));
            a1->f0x20_32 = v7;
            v4 = v7;
        }
    continue_b5:
        v3 = v3 + 1;
    } while ((uint64_t)v1 != v3);
    return;
}
