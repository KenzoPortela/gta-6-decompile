#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14129ae30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/text/text_140b5f990.h"
#include "americas/src/sub_story/game/peds/peds_140fca020.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"
#include "americas/src/sub_story/game/task/ai_14162c060.h"
#include "americas/src/sub_story/game/system/system_143789890.h"
#include "americas/src/sub_story/game/animation/animation_14378cf30.h"
#include "americas/src/sub_story/game/weapons/weapons_1437a17b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vfx/vfx_14574b480.h"

void class_146505a00::vf1()
{
    uint16_t v1;
    uint64_t v2;

    ((struct class_1465065a0 *)((struct class_1465065a0 *)this))->vf1();
    v1 = this->f0x58_16;
    if (v1 != 0) {
        v2 = 0;
        do {
            sub_14129b0b0(((struct s_14129b0b0_0 *)(*(uint64_u *)(this->f0x50_64 + (v2 << 3)))));
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    return;
}

uint64_t class_1465065a0::vf1()
{
    struct class_1465096e0 *v1;

    ((struct class_1465064f0 *)((struct class_1465064f0 *)this))->vf1();
    v1 = (struct class_1465096e0 *)this->f0x30_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct class_1465096e0 *)sub_144f97130(16);
        if (v1 != NULL) {
            ((struct class_1465096e0 *)(v1))->ctor();
        }
        this->f0x30_64 = (uint64_t)v1;
    }
    return v1->vt->vf4(v1);
}

void class_1465064f0::vf1()
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->sub_14129aed0(); return;
}

void class_1466c7160::sub_14129aed0()
{
    this->f0x8_16 = 0xffff;
    return;
}

void class_146506400::vf1()
{
    void *v1;

    this->f0x8_16 = 0xffff;
    v1 = (void *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 6)(v1); return;
}

void class_14650a610::vf1()
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v6;
    uint32_t v5;

    ((struct class_1465064f0 *)((struct class_1465064f0 *)this))->vf1();
    v1 = this->f0x40_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x38_64;
    v3 = (uint32_t)v1 << 2;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(((char *)(v2)) + v4);
        if (v5 == 0) goto continue_b5;
        v6 = ((uint64_t)(sub_1437a17b0(((struct s_1437a17b0_0 *)(*(uint64_u *)&g_14abb6490)), v5)));
        if (v6 != 0) {
            sub_140b5f990(this, v6);
        }
    continue_b5:
        v4 = v4 + 4;
    } while (v3 != v4);
    return;
}

void class_1466c7160::class_1465059e0__vf1_off1()
{
    uint32_t v1, v2, v3, v4, v5, v6, v7;

    this->f0x8_16 = 0xffff;
    v1 = this->f0x84_32;
    if (v1 != 0) {
        this->f0x18_64 = ((uint64_t)(sub_1413d7dc0(((struct s_1413d7dc0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 64))), v1)));
    }
    v2 = this->f0x88_32;
    if (v2 != 0) {
        this->f0x20_64 = ((uint64_t)(sub_1413d7dc0(((struct s_1413d7dc0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 72))), v2)));
    }
    v3 = this->f0x94_32;
    if (v3 != 0) {
        this->f0x28_64 = ((uint64_t)(sub_1437a17b0(((struct s_1437a17b0_0 *)(*(uint64_u *)&g_14abb6490)), v3)));
    }
    v4 = this->f0x8c_32;
    if (v4 != 0) {
        this->f0x30_64 = ((uint64_t)(sub_1413d7dc0(((struct s_1413d7dc0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 8))), v4)));
    }
    v5 = this->f0x98_32;
    if (v5 != 0) {
        this->f0x38_64 = ((uint64_t)(sub_1413d7dc0(((struct s_1413d7dc0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 128))), v5)));
    }
    v6 = this->f0x9c_32;
    if (v6 != 0) {
        this->f0x40_64 = ((uint64_t)(sub_14162c060(((struct s_14162c060_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 144))), v6)));
    }
    v7 = this->f0xa0_32;
    if (v7 != 0) {
        this->f0x48_64 = ((uint64_t)(sub_14162c060(((struct s_14162c060_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 152))), v7)));
    }
    return;
}

uint64_t class_1465066c0::vf1()
{
    uint64_t v1;
    struct s_14129b050_32 *v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((struct class_146506680 *)((struct class_146506680 *)this))->vf1();
    v1 = this->vt->vf4__purecall(this, &local_1c);
    if (__builtin_expect(!!(local_1c != 0), 0)) {
        v2 = ((struct s_14129b050_32 *)(*(ptr_u *)&g_14abb6490));
        this->vt->vf4__purecall(this, &local_20);
        v1 = ((uint64_t)(sub_1413d7dc0(((struct s_1413d7dc0_0 *)(v2->f0x10_64)), local_20)));
        this->f0x80_64 = v1;
    }
    return v1;
}

void sub_14129b0b0(struct s_14129b0b0_0 *a1)
{
    uint16_t v1, v2, v3, v4, v5, v13;
    void *v6, *v7, *v8, *v14, *v16;
    uint64_t v9, v10, v12, v15, v17;
    struct s_14129b0b0_32 *v11;
    uint32_t v18;

    v1 = a1->f0xa_16;
    v2 = a1->f0x20_16;
    if (v1 >= v2) {
        v3 = v2;
        v4 = v1;
    } else {
        v5 = a1->f0x8_16;
        v6 = (void *)a1->f0x0_64;
        v7 = (void *)sub_144d9c140(8, (uint32_t)v2 << 3);
        if (__builtin_expect(!!(v5 != 0), 0)) {
            memcpy(v7, v6, (uint32_t)v5 << 3);
        }
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        a1->f0xa_16 = v2;
        a1->f0x0_64 = (uint64_t)v7;
        v3 = a1->f0x20_16;
        v4 = v2;
    }
    if (v3 == 0) {
        return;
    }
    v8 = (void *)a1->f0x18_64;
    v9 = (uint32_t)v3 << 2;
    v10 = 0;
    v11 = ((struct s_1403131c0_33 *)(*(ptr_u *)&g_14abb6490));
    do {
        v12 = ((uint64_t)(sub_1413d7dc0(((struct s_1413d7dc0_0 *)(v11->f0x8_64)), *(uint32_u *)(((char *)(v8)) + v10))));
        if (v12 == 0) goto continue_b13;
        v13 = a1->f0x8_16;
        v14 = (void *)a1->f0x0_64;
        if (__builtin_expect(!!(v13 != v4), 0)) {
            v15 = v13;
            v16 = v14;
        } else {
            v17 = (uint64_t)v4 << 3;
            v16 = (void *)sub_144d9c140(8, v17 + 128);
            if (v4 != 0) {
                memcpy(v16, v14, v17);
            }
            if (v14 != NULL) {
                sub_144d9c130(((uint64_t)(v14)));
            }
            v18 = (uint32_t)v4 + 16;
            a1->f0xa_16 = v18;
            a1->f0x0_64 = (uint64_t)v16;
            v15 = a1->f0x8_16;
            v11 = ((struct s_1403131c0_33 *)(*(ptr_u *)&g_14abb6490));
            v4 = v18;
        }
        a1->f0x8_16 = v15 + 1;
        *(uint64_u *)(((char *)(v16)) + ((uint64_t)(uint16_t)v15 << 3)) = v12;
    continue_b13:
        v10 = v10 + 4;
    } while (v9 != v10);
    return;
}

void class_146509520::vf1()
{
    uint16_t v1;
    uint64_t v2;

    ((struct class_1465065a0 *)((struct class_1465065a0 *)this))->vf1();
    v1 = this->f0x58_16;
    if (v1 != 0) {
        v2 = 0;
        do {
            sub_14129b260(((struct s_1400682f0_33 *)(*(uint64_u *)(this->f0x50_64 + (v2 << 3)))));
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    return;
}

void sub_14129b260(struct s_14129b260_0 *a1)
{
    uint16_t v1;
    uint64_t v2;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = 0;
        do {
            sub_14129b0b0(((struct s_14129b0b0_0 *)(*(uint64_u *)(a1->f0x8_64 + (v2 << 3)))));
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    return;
}

uint64_t class_146509640::vf1()
{
    uint64_t v1, v2, v3, v5;
    uint8_t v4;

    this->f0x8_16 = 0xffff;
    ((void (*)(FD_ANYARGS))sub_143789890)(((char *)((void *)this)) + 32,   &v1);
    v2 = this->f0x80_64;
    v3 = this->f0x88_64;
    v4 = v2 == 0;
    if (__builtin_expect(!!(((v3 == 0) | v4) != 1), 0)) {
        return (v1 & 0xffffffffffffff00) | v4;
    }
    v5 = ((uint64_t)(sub_1413d7dc0(((struct s_1413d7dc0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 160))), 0xd13bba93)));
    if (v2 == 0) {
        this->f0x80_64 = v5;
    }
    if (v3 == 0) {
        this->f0x88_64 = v5;
    }
    return v5;
}

uint64_t class_146506680::vf1()
{
    uint32_t v1, v4, v12, v13, v14, v15, v17, v20, v27, v28, v29;
    uint16_t v2, v3, v6, v18, v19, v22;
    uint64_t v5, v8, v10, v21, v24, v26;
    struct s_14129b320_34 *v7;
    void *v9, *v11, *v16, *v25;
    struct s_14129b320_37 *v23;
    uint32_t local_48;
    uint32_t local_44;

    this->f0x8_16 = 0xffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = this->f0x78_32;
    if ((((v1 & 0xfffffc3f) != 0) | ((v1 & 0x3c0) == 0)) == 0) {
        this->f0x78_32 = v1 | 0x400;
    }
    v2 = this->f0x58_16;
    if (v2 != 0) {
        v3 = v2;
        v4 = 0;
        v5 = this->f0x38_16;
        v6 = this->f0x3a_16;
        do {
            v7 = ((struct s_14129b320_34 *)(*(ptr_u *)&g_14abb6490));
            sub_14378cf30(((void *)(this->f0x50_64)), v3, &local_48, v4);
            v8 = ((uint64_t)(sub_1413d7dc0(((struct s_1413d7dc0_0 *)(v7->f0x18_64)), local_48)));
            v9 = (void *)this->f0x30_64;
            if ((uint16_t)v5 != v6) goto continue_b9;
            v10 = (uint64_t)v6 << 3;
            v11 = (void *)sub_144d9c140(8, v10 + 128);
            memcpy(v11, v9, v10);
            if (__builtin_expect(!!(v9 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v9)));
            }
            v12 = (uint32_t)v6 + 16;
            this->f0x3a_16 = v12;
            this->f0x30_64 = (uint64_t)v11;
            v5 = this->f0x38_16;
            v3 = this->f0x58_16;
            v9 = v11;
            v6 = v12;
        continue_b9:
            v13 = v5 + 1;
            v14 = v4 + 1;
            this->f0x38_16 = v13;
            *(uint64_u *)(((char *)(v9)) + ((uint64_t)(uint16_t)v5 << 3)) = v8;
            v4 = v14;
            v5 = v13;
        } while (v4 < v3);
    }
    v15 = this->f0x60_32;
    if (v15 == 0) {
        v16 = NULL;
    } else {
        v16 = (void *)sub_1413d7dc0(((struct s_1413d7dc0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 24))), v15);
    }
    this->f0x40_64 = (uint64_t)v16;
    v17 = this->f0x64_32;
    if (v17 != 0) {
        v16 = (void *)sub_1413d7dc0(((struct s_1413d7dc0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 56))), v17);
        this->f0x18_64 = (uint64_t)v16;
    }
    v18 = this->f0x70_16;
    if (v18 == 0) {
        return (uint64_t)v16;
    }
    v19 = v18;
    v20 = 0;
    v21 = this->f0x28_16;
    v22 = this->f0x2a_16;
    do {
        v23 = ((struct s_1406d4ca0_34 *)(*(ptr_u *)&g_14abb6490));
        sub_14378cf30(((void *)(this->f0x68_64)), v19, &local_44, v20);
        v24 = ((uint64_t)(sub_1413d7dc0(((struct s_1413d7dc0_0 *)(v23->f0x28_64)), local_44)));
        v25 = (void *)this->f0x20_64;
        if (__builtin_expect(!!((uint16_t)v21 != v22), 0)) {
            v16 = v25;
        } else {
            v26 = (uint64_t)v22 << 3;
            v16 = (void *)sub_144d9c140(8, v26 + 128);
            if (__builtin_expect(!!(v22 != 0), 0)) {
                memcpy(v16, v25, v26);
            }
            if (v25 != NULL) {
                sub_144d9c130(((uint64_t)(v25)));
            }
            v27 = (uint32_t)v22 + 16;
            this->f0x2a_16 = v27;
            v21 = this->f0x28_16;
            this->f0x20_64 = (uint64_t)v16;
            v19 = this->f0x70_16;
            v22 = v27;
        }
        v28 = v21 + 1;
        v29 = v20 + 1;
        this->f0x28_16 = v28;
        *(uint64_u *)(((char *)(v16)) + ((uint64_t)(uint16_t)v21 << 3)) = v24;
        v20 = v29;
        v21 = v28;
    } while (v20 < v19);
    return (uint64_t)v16;
}
