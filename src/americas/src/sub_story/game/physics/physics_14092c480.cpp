#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14092c480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/peds/peds_14031ed60.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cb100.h"
#include "americas/src/sub_story/game/camera/camera_14089ba40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_1451d8c80.h"
#include "americas/src/sub_story/game/audio/audio_145220e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

struct s_1401a8010_52 *class_1465b6020::vf7()
{
    void *v1;
    struct s_14092c480_16 *v2;

    v1 = (void *)this->f0x910_64;
    if (v1 != NULL) {
        VCALL(v1, 14)(v1);
    }
    if (*(uint8_t *)(this->f0x270_64 + 24) != 1) {
        sub_14092c570(this);
    } else if ((uint8_t)sub_1451d8c80() == 0) {
        sub_14092c570(this);
    }
    this->f0xb8e_8 = 0;
    this->f0xc2a_8 = 0;
    v2 = (struct s_14092c480_16 *)sub_145220e30();
    if (v2->f0x60_f32 > 1e-6f) {
        this->f0x2e8_8 = 0;
    }
    return v2;
}

uint64_t class_1465b60b0::vf14()
{
    sub_14092c610(((struct s_1405cb100_0 *)(((char *)((void *)this)) + 408)));
    return sub_14092c520(((struct class_1466e1910 *)(((char *)((void *)this)) + 0x5c10)));
}

uint64_t sub_14092c520(struct s_14092c560_0 *a1)
{
    return sub_14092c530(a1);
}

uint64_t sub_14092c530(struct s_14092c560_0 *a1)
{
    sub_14092c560(a1);
    sub_14092c6a0(a1);
    return sub_14092cdc0(((struct s_14092cdc0_0 *)(a1)));
}

void sub_14092c560(struct s_14092c560_0 *a1)
{
    a1->f0x12e1_8 = a1->f0x12e1_8 & 0xfc;
    return;
}

void sub_14092c570(struct class_1465b6020 *a1)
{
    uint8_t v1, v2, v3;

    v1 = a1->f0xb89_8;
    v2 = a1->f0xb88_8;
    a1->f0xb89_8 = v1 == 0 ? 0 : (uint32_t)(uint8_t)(v1 - 1);
    v3 = a1->f0xb8a_8;
    a1->f0xb88_8 = v2 == 0 ? 0 : (uint32_t)(uint8_t)(v2 - 1);
    a1->f0xb8a_8 = v3 == 0 ? 0 : (uint32_t)(uint8_t)(v3 - 1);
    if (__builtin_expect(!!(v2 <= 1 && v1 <= 1 && v3 <= 1), 1)) {
        a1->f0xb78_64 = 0;
    }
    return;
}

void class_1465b7b40__vf7(struct class_1465b7b40 *self)
{
    self->f0x80_8 = self->f0x80_8 & 0xfe;
    return;
}

void class_1465b7af0__vf7(struct class_1465b7af0 *self)
{
    self->f0x338_8 = self->f0x338_8 & 0x9f;
    self->f0x324_32 = 0xffffffff;
    return;
}

void sub_14092c610(struct s_14092c610_0 *a1)
{
    uint32_t v1, v6, v11;
    void *v2, *v5, *v7, *v10, *v12, *v15;
    uint64_t v3, v4, v8, v9, v13, v14;

    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            VCALL(v5, 5)(v5);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = a1->f0x1c_32;
    if (v6 != 0) {
        v7 = (void *)a1->f0x20_64;
        v8 = (uint64_t)v6 << 3;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(((char *)(v7)) + v9);
            VCALL(v10, 5)(v10);
            v9 = v9 + 8;
        } while (v8 != v9);
    }
    v11 = a1->f0x2c_32;
    if (v11 != 0) {
        v12 = (void *)a1->f0x30_64;
        v13 = (uint64_t)v11 << 3;
        v14 = 0;
        do {
            v15 = *(ptr_u *)(((char *)(v12)) + v14);
            VCALL(v15, 5)(v15);
            v14 = v14 + 8;
        } while (v13 != v14);
    }
    return;
}

void sub_14092c6a0(void *a1)
{
    sub_14092c8f0(((struct s_14092c8f0_0 *)(((char *)(a1)) + 688)));
    sub_14092c740(((struct s_14003eee0_32 *)(((char *)(a1)) + 4464)));
    sub_14092cee0(((struct s_14092cee0_0 *)(((char *)(a1)) + 2208)));
    sub_14092c9b0(((struct s_14092c9b0_0 *)(((char *)(a1)) + 800)));
    sub_14092cab0(((struct s_14092cab0_0 *)(((char *)(a1)) + 928)));
    sub_14092c790(((struct s_14004cb50_0 *)(((char *)(a1)) + 1712)));
    sub_14092ccb0(((struct s_14092ccb0_0 *)(((char *)(a1)) + 3472)));
    sub_14092d210(((struct s_14092d210_0 *)(((char *)(a1)) + 2672)));
    sub_14092c7e0(((struct s_14092c7e0_0 *)(((char *)(a1)) + 3216)));
    sub_14092c860(((struct s_14092c7e0_0 *)(((char *)(a1)) + 4416)));
    sub_14092cbb0(((struct s_14092cbb0_0 *)(((char *)(a1)) + 48))); return;
}

void sub_14092c740(struct s_14092c740_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x18_64;
        v3 = (uint64_t)v1 << 4;
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 16;
            v4 = v3 - 16;
            if (v3 == 16) break;
            v3 = v4;
        }
    }
    a1->f0x14_32 = 0;
    return;
}

void sub_14092c790(struct s_14092c790_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x10_64;
        v3 = (uint64_t)v1 << 4;
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 16;
            v4 = v3 - 16;
            if (v3 == 16) break;
            v3 = v4;
        }
    }
    a1->f0xc_32 = 0;
    return;
}

void sub_14092c7e0(struct s_14092c7e0_0 *a1)
{
    uint32_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4, v7, v8;

    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x10_64;
        v3 = (uint64_t)v1 << 4;
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 16;
            v4 = v3 - 16;
            if (v3 == 16) break;
            v3 = v4;
        }
    }
    a1->f0xc_32 = 0;
    v5 = a1->f0x1c_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x20_64;
        v7 = (uint64_t)v5 << 4;
        for (;;) {
            VCALL(v6, 0)(v6, 0);
            v6 = ((char *)(v6)) + 16;
            v8 = v7 - 16;
            if (v7 == 16) break;
            v7 = v8;
        }
    }
    a1->f0x1c_32 = 0;
    return;
}

void sub_14092c860(struct s_14092c860_0 *a1)
{
    uint32_t v1, v5;
    void *v2, *v6;
    uint64_t v3, v4, v7, v9;
    struct s_1450cb0e0_0 *v8;

    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x10_64;
        v3 = (uint64_t)v1 << 4;
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 16;
            v4 = v3 - 16;
            if (v3 == 16) break;
            v3 = v4;
        }
    }
    a1->f0xc_32 = 0;
    v5 = a1->f0x1c_32;
    if (__builtin_expect(!!(v5 == 0), 1)) {
        a1->f0x1c_32 = 0;
        return;
    }
    v6 = (void *)a1->f0x20_64;
    v7 = (uint64_t)v5 << 4;
    for (;;) {
        v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)v6));
        if (v8 != NULL) {
            sub_1450cb0e0(v8, v6);
        }
        *(uint64_u *)v6 = 0;
        v6 = ((char *)(v6)) + 16;
        v9 = v7 - 16;
        if (v7 == 16) break;
        v7 = v9;
    }
    a1->f0x1c_32 = 0;
    return;
}

void sub_14092c8f0(struct s_14092c8f0_0 *a1)
{
    uint32_t v1, v5, v9;
    void *v2, *v6, *v10;
    uint64_t v3, v4, v7, v8, v11, v12;

    v1 = a1->f0x1c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x20_64;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 24;
            v4 = v3 - 24;
            if (v3 == 24) break;
            v3 = v4;
        }
    }
    a1->f0x1c_32 = 0;
    v5 = a1->f0x3c_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = (void *)a1->f0x40_64;
        v7 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
        for (;;) {
            VCALL(v6, 0)(v6, 0);
            v6 = ((char *)(v6)) + 24;
            v8 = v7 - 24;
            if (v7 == 24) break;
            v7 = v8;
        }
    }
    a1->f0x3c_32 = 0;
    v9 = a1->f0x2c_32;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v10 = (void *)a1->f0x30_64;
        v11 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4);
        for (;;) {
            VCALL(v10, 0)(v10, 0);
            v10 = ((char *)(v10)) + 24;
            v12 = v11 - 24;
            if (v11 == 24) break;
            v11 = v12;
        }
    }
    a1->f0x2c_32 = 0;
    return;
}

void sub_14092c9b0(struct s_14092c9b0_0 *a1)
{
    uint32_t v1, v5, v9, v13;
    void *v2, *v6, *v10, *v14;
    uint64_t v3, v4, v7, v8, v11, v12, v15, v16;

    v1 = a1->f0x3c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x40_64;
        v3 = (uint64_t)v1 << 6;
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 64;
            v4 = v3 - 64;
            if (v3 == 64) break;
            v3 = v4;
        }
    }
    a1->f0x3c_32 = 0;
    v5 = a1->f0x4c_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x50_64;
        v7 = (uint64_t)v5 << 6;
        for (;;) {
            VCALL(v6, 0)(v6, 0);
            v6 = ((char *)(v6)) + 64;
            v8 = v7 - 64;
            if (v7 == 64) break;
            v7 = v8;
        }
    }
    v9 = a1->f0x5c_32;
    a1->f0x4c_32 = 0;
    if (v9 != 0) {
        v10 = (void *)a1->f0x60_64;
        v11 = (uint64_t)v9 << 4;
        for (;;) {
            VCALL(v10, 0)(v10, 0);
            v10 = ((char *)(v10)) + 16;
            v12 = v11 - 16;
            if (v11 == 16) break;
            v11 = v12;
        }
    }
    v13 = a1->f0x6c_32;
    a1->f0x5c_32 = 0;
    if (v13 != 0) {
        v14 = (void *)a1->f0x70_64;
        v15 = (uint64_t)v13 << 4;
        for (;;) {
            VCALL(v14, 0)(v14, 0);
            v14 = ((char *)(v14)) + 16;
            v16 = v15 - 16;
            if (v15 == 16) break;
            v15 = v16;
        }
    }
    a1->f0x6c_32 = 0;
    return;
}

uint64_t sub_14092ca80(uint64_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 64);
    }
    return a1;
}

void sub_14092cab0(struct s_14092cab0_0 *a1)
{
    uint32_t v1, v4, v8, v11;
    void *v2, *v5, *v9, *v12;
    uint64_t v3, v6, v7, v10, v13, v14;

    v1 = a1->f0x184_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x188_64;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
    }
    a1->f0x184_32 = 0;
    v4 = a1->f0x194_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = (void *)a1->f0x198_64;
        v6 = ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4);
        for (;;) {
            VCALL(v5, 0)(v5, 0);
            v5 = ((char *)(v5)) + 24;
            v7 = v6 - 24;
            if (v6 == 24) break;
            v6 = v7;
        }
    }
    a1->f0x194_32 = 0;
    v8 = a1->f0x1a4_32;
    if (v8 != 0) {
        v9 = (void *)a1->f0x1a8_64;
        v10 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
        do {
            VCALL(v9, 0)(v9, 0);
            v9 = ((char *)(v9)) + 24;
            v10 = v10 - 24;
        } while (v10 != 0);
    }
    v11 = a1->f0x1b4_32;
    a1->f0x1a4_32 = 0;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v12 = (void *)a1->f0x1b8_64;
        v13 = (uint64_t)v11 << 4;
        for (;;) {
            VCALL(v12, 0)(v12, 0);
            v12 = ((char *)(v12)) + 16;
            v14 = v13 - 16;
            if (v13 == 16) break;
            v13 = v14;
        }
    }
    a1->f0x1b4_32 = 0;
    return;
}

void sub_14092cbb0(struct s_14092cbb0_0 *a1)
{
    uint32_t v1, v5, v9, v13;
    void *v2, *v6, *v10, *v14;
    uint64_t v3, v4, v7, v8, v11, v12, v15, v16;

    a1->f0x270_8 = a1->f0x270_8 & 0xf8;
    a1->f0x271_8 = a1->f0x271_8 & 0x7f;
    v1 = a1->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = (uint64_t)v1 << 4;
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 16;
            v4 = v3 - 16;
            if (v3 == 16) break;
            v3 = v4;
        }
    }
    a1->f0x1c_32 = 0;
    v5 = a1->f0xc_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x10_64;
        v7 = (uint64_t)v5 << 4;
        for (;;) {
            VCALL(v6, 0)(v6, 0);
            v6 = ((char *)(v6)) + 16;
            v8 = v7 - 16;
            if (v7 == 16) break;
            v7 = v8;
        }
    }
    a1->f0xc_32 = 0;
    v9 = a1->f0x2c_32;
    if (v9 != 0) {
        v10 = (void *)a1->f0x30_64;
        v11 = (uint64_t)v9 << 4;
        for (;;) {
            VCALL(v10, 0)(v10, 0);
            v10 = ((char *)(v10)) + 16;
            v12 = v11 - 16;
            if (v11 == 16) break;
            v11 = v12;
        }
    }
    a1->f0x2c_32 = 0;
    v13 = a1->f0x3c_32;
    if (v13 != 0) {
        v14 = (void *)a1->f0x40_64;
        v15 = (uint64_t)v13 << 4;
        for (;;) {
            VCALL(v14, 0)(v14, 0);
            v14 = ((char *)(v14)) + 16;
            v16 = v15 - 16;
            if (v15 == 16) break;
            v15 = v16;
        }
    }
    a1->f0x3c_32 = 0;
    return;
}

void sub_14092ccb0(struct s_14092ccb0_0 *a1)
{
    uint32_t v1, v5, v9, v13;
    void *v2, *v6, *v10, *v14;
    uint64_t v3, v4, v7, v8, v11, v12, v15, v16;

    v1 = a1->f0x94_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x98_64;
        v3 = (uint64_t)v1 << 4;
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 16;
            v4 = v3 - 16;
            if (v3 == 16) break;
            v3 = v4;
        }
    }
    a1->f0x94_32 = 0;
    v5 = a1->f0xa4_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0xa8_64;
        v7 = (uint64_t)v5 << 4;
        for (;;) {
            VCALL(v6, 0)(v6, 0);
            v6 = ((char *)(v6)) + 16;
            v8 = v7 - 16;
            if (v7 == 16) break;
            v7 = v8;
        }
    }
    a1->f0xa4_32 = 0;
    v9 = a1->f0xb4_32;
    if (v9 != 0) {
        v10 = (void *)a1->f0xb8_64;
        v11 = (uint64_t)v9 << 4;
        for (;;) {
            VCALL(v10, 0)(v10, 0);
            v10 = ((char *)(v10)) + 16;
            v12 = v11 - 16;
            if (v11 == 16) break;
            v11 = v12;
        }
    }
    a1->f0xb4_32 = 0;
    v13 = a1->f0xc4_32;
    if (v13 != 0) {
        v14 = (void *)a1->f0xc8_64;
        v15 = (uint64_t)v13 << 4;
        for (;;) {
            VCALL(v14, 0)(v14, 0);
            v14 = ((char *)(v14)) + 16;
            v16 = v15 - 16;
            if (v15 == 16) break;
            v15 = v16;
        }
    }
    a1->f0xc4_32 = 0;
    return;
}

uint64_t sub_14092cdc0(struct s_14092cdc0_0 *a1)
{
    uint32_t v1, v5, v9, v13;
    void *v2, *v6, *v10, *v14;
    uint64_t v3, v4, v7, v8, v11, v12, v15, v16;

    v1 = a1->f0x1234_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x1238_64;
        v3 = (uint64_t)v1 << 4;
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 16;
            v4 = v3 - 16;
            if (v3 == 16) break;
            v3 = v4;
        }
    }
    a1->f0x1234_32 = 0;
    v5 = a1->f0x1254_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x1258_64;
        v7 = (uint64_t)v5 << 4;
        for (;;) {
            VCALL(v6, 0)(v6, 0);
            v6 = ((char *)(v6)) + 16;
            v8 = v7 - 16;
            if (v7 == 16) break;
            v7 = v8;
        }
    }
    a1->f0x1254_32 = 0;
    v9 = a1->f0x1264_32;
    if (v9 != 0) {
        v10 = (void *)a1->f0x1268_64;
        v11 = (uint64_t)v9 << 4;
        for (;;) {
            VCALL(v10, 0)(v10, 0);
            v10 = ((char *)(v10)) + 16;
            v12 = v11 - 16;
            if (v11 == 16) break;
            v11 = v12;
        }
    }
    a1->f0x1264_32 = 0;
    v13 = a1->f0x1274_32;
    if (v13 != 0) {
        v14 = (void *)a1->f0x1278_64;
        v15 = (uint64_t)v13 << 4;
        for (;;) {
            VCALL(v14, 0)(v14, 0);
            v14 = ((char *)(v14)) + 16;
            v16 = v15 - 16;
            if (v15 == 16) break;
            v15 = v16;
        }
    }
    a1->f0x1274_32 = 0;
    return sub_14092d030();
}

void sub_14092cee0(struct s_14092cee0_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v6, *v10;
    uint32_t v5, v9;
    uint64_t v7, v8, v11, v12;
    struct s_1452dfd90_0 *v13;

    v1 = ((char *)((void *)a1)) + 200;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    a1->f0xbc_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    v2 = ((char *)((void *)a1)) + 248;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    a1->f0xec_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
    v3 = ((char *)((void *)a1)) + 296;
    sub_140004b40(((struct s_140004b40_0 *)(v3)));
    a1->f0x11c_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
    v4 = ((char *)((void *)a1)) + 344;
    sub_140004b40(((struct s_140004b40_0 *)(v4)));
    a1->f0x14c_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v4)));
    v5 = a1->f0x8c_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = (void *)a1->f0x90_64;
        v7 = (uint64_t)v5 << 4;
        for (;;) {
            VCALL(v6, 0)(v6, 0);
            v6 = ((char *)(v6)) + 16;
            v8 = v7 - 16;
            if (v7 == 16) break;
            v7 = v8;
        }
    }
    a1->f0x8c_32 = 0;
    v9 = a1->f0x9c_32;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v10 = (void *)a1->f0xa0_64;
        v11 = (uint64_t)v9 << 4;
        for (;;) {
            VCALL(v10, 0)(v10, 0);
            v10 = ((char *)(v10)) + 16;
            v12 = v11 - 16;
            if (v11 == 16) break;
            v11 = v12;
        }
    }
    a1->f0x9c_32 = 0;
    a1->f0x1c4_8 = a1->f0x1c4_8 & 0xfb;
    if (__builtin_expect(!!(a1->f0x178_64 == 0), 0)) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v13 = (struct s_1452dfd90_0 *)a1->f0x178_64;
    if (v13 != NULL) {
        sub_1452dfd90(v13, ((char *)((void *)a1)) + 376);
    }
    a1->f0x178_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
}

uint64_t sub_14092d030(void)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a958318)));
    *(uint32_u *)&g_14a95834c = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a958318)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9582f8)));
    v1 = *(uint32_u *)&g_14a958338;
    if (v1 == 0) {
        *(uint32_u *)&g_14a95833c = 0;
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9582f8)))));
    }
    v2 = *(ptr_u *)&g_14a958340;
    v3 = (uint64_t)v1 * 912;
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
        v4 = v4 + 912;
    } while (v3 != v4);
    *(uint32_u *)&g_14a95833c = 0;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9582f8)))));
}

void sub_14092d210(struct s_14092d210_0 *a1)
{
    uint32_t v1, v5, v9, v13, v16, v20, v24, v28, v32, v36;
    void *v2, *v6, *v10, *v14, *v17, *v21, *v25, *v29, *v33, *v37;
    uint64_t v3, v4, v7, v8, v11, v12, v15, v18, v19, v22, v23, v26, v27, v30, v31, v34, v35, v38, v39;

    v1 = a1->f0xac_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xb0_64;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 24;
            v4 = v3 - 24;
            if (v3 == 24) break;
            v3 = v4;
        }
    }
    a1->f0xac_32 = 0;
    v5 = a1->f0xbc_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0xc0_64;
        v7 = (uint64_t)v5 << 4;
        for (;;) {
            VCALL(v6, 0)(v6, 0);
            v6 = ((char *)(v6)) + 16;
            v8 = v7 - 16;
            if (v7 == 16) break;
            v7 = v8;
        }
    }
    a1->f0xbc_32 = 0;
    v9 = a1->f0xcc_32;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v10 = (void *)a1->f0xd0_64;
        v11 = (uint64_t)v9 << 4;
        for (;;) {
            VCALL(v10, 0)(v10, 0);
            v10 = ((char *)(v10)) + 16;
            v12 = v11 - 16;
            if (v11 == 16) break;
            v11 = v12;
        }
    }
    a1->f0xcc_32 = 0;
    v13 = a1->f0xdc_32;
    if (v13 != 0) {
        v14 = (void *)a1->f0xe0_64;
        v15 = (uint64_t)v13 << 4;
        do {
            VCALL(v14, 0)(v14, 0);
            v14 = ((char *)(v14)) + 16;
            v15 = v15 - 16;
        } while (v15 != 0);
    }
    a1->f0xdc_32 = 0;
    v16 = a1->f0xec_32;
    if (__builtin_expect(!!(v16 != 0), 0)) {
        v17 = (void *)a1->f0xf0_64;
        v18 = (uint64_t)v16 << 4;
        for (;;) {
            VCALL(v17, 0)(v17, 0);
            v17 = ((char *)(v17)) + 16;
            v19 = v18 - 16;
            if (v18 == 16) break;
            v18 = v19;
        }
    }
    v20 = a1->f0xfc_32;
    a1->f0xec_32 = 0;
    if (__builtin_expect(!!(v20 != 0), 0)) {
        v21 = (void *)a1->f0x100_64;
        v22 = (uint64_t)v20 << 4;
        for (;;) {
            VCALL(v21, 0)(v21, 0);
            v21 = ((char *)(v21)) + 16;
            v23 = v22 - 16;
            if (v22 == 16) break;
            v22 = v23;
        }
    }
    v24 = a1->f0x10c_32;
    a1->f0xfc_32 = 0;
    if (__builtin_expect(!!(v24 != 0), 0)) {
        v25 = (void *)a1->f0x110_64;
        v26 = (uint64_t)v24 << 4;
        for (;;) {
            VCALL(v25, 0)(v25, 0);
            v25 = ((char *)(v25)) + 16;
            v27 = v26 - 16;
            if (v26 == 16) break;
            v26 = v27;
        }
    }
    v28 = a1->f0x11c_32;
    a1->f0x10c_32 = 0;
    if (__builtin_expect(!!(v28 != 0), 0)) {
        v29 = (void *)a1->f0x120_64;
        v30 = (uint64_t)v28 << 4;
        for (;;) {
            VCALL(v29, 0)(v29, 0);
            v29 = ((char *)(v29)) + 16;
            v31 = v30 - 16;
            if (v30 == 16) break;
            v30 = v31;
        }
    }
    v32 = a1->f0x12c_32;
    a1->f0x11c_32 = 0;
    if (__builtin_expect(!!(v32 != 0), 0)) {
        v33 = (void *)a1->f0x130_64;
        v34 = (uint64_t)v32 << 4;
        for (;;) {
            VCALL(v33, 0)(v33, 0);
            v33 = ((char *)(v33)) + 16;
            v35 = v34 - 16;
            if (v34 == 16) break;
            v34 = v35;
        }
    }
    v36 = a1->f0x13c_32;
    a1->f0x12c_32 = 0;
    if (__builtin_expect(!!(v36 != 0), 0)) {
        v37 = (void *)a1->f0x140_64;
        v38 = (uint64_t)v36 << 4;
        for (;;) {
            VCALL(v37, 0)(v37, 0);
            v37 = ((char *)(v37)) + 16;
            v39 = v38 - 16;
            if (v38 == 16) break;
            v38 = v39;
        }
    }
    a1->f0x13c_32 = 0;
    return;
}
