#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1432c5140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/scene/scene_140ed14d0.h"
#include "americas/src/sub_story/game/network/network_14120dee0.h"
#include "americas/src/sub_story/game/network/network_1412dccd0.h"
#include "americas/src/sub_story/game/network/network_141872810.h"
#include "americas/src/sub_story/game/audio/audio_141d0d380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

struct class_1463ea060 *sub_1432c5140(void)
{
    struct class_1463ea060 *v1;

    v1 = (struct class_1463ea060 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_1463ea060 *)(v1))->ctor();
    }
    return v1;
}

void sub_1432c5170(uint64_t a1, struct class_1463ea060 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463ea060 *)(a2))->ctor(); return;
}

struct class_1463ea060 *class_1463ea060::ctor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463ea060_vtbl *)((void *)&g_1463ea060));
    ((struct class_1463e3ce0 *)((struct class_1463e3ce0 *)((uint64_t)this + 8)))->ctor();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x48_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x4c_32 = 0;
    }
    return this;
}

void class_1463e3ce0::vf6()
{
    sub_1432c5240(this->f0x8_32); return;
}

struct class_14659e650 *class_1463e3ce0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146afb7a0));
}

void sub_1432c5240(uint32_t a1)
{
    struct s_1432c5240_32 *v1;
    uint8_t v2;
    uint32_t v3, v8, v10, v11, v15, v16, v17, v22;
    void *v4, *v5, *v21;
    uint64_t v6, v7, v13, v14, v18, v19, v20;
    struct s_1432c5240_33 *v9;
    int32_t v12;

    v1 = ((struct s_140ed14d0_32 *)(*(ptr_u *)&g_148568330));
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return;
    }
    v2 = v1->f0x20_8;
    if (v2 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (v3 == 0) {
            return;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v4)) + v7);
            v9 = ((struct s_140049890_34 *)(((char *)(v5)) + v8));
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a1) {
                v10 = v3;
                break;
            }
            v7 = v7 + 4;
            if (v6 == v7) {
                return;
            }
        }
    } else {
        v11 = v1->f0x14_32;
        v12 = v11 - 1;
        if (v12 < 0) {
            return;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v12;
        for (;;) {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v15 << 2));
            v9 = ((struct s_140049890_34 *)(((char *)(v5)) + v16));
            v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
            if (v17 == a1) {
                v10 = v11;
                break;
            }
            if (v17 > a1) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
            if ((int32_t)v13 > (int32_t)v14) {
                return;
            }
        }
    }
    if (v9 == NULL || v9->f0x19_8 != 1) {
        return;
    }
    if (v10 == 0) {
        ((struct class_1466c7160 *)((struct class_1466c7160 *)v9))->dtor();
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 48); return;
    }
    v18 = (uint64_t)v10 << 2;
    v19 = v18 - 4;
    v20 = 0;
    for (;;) {
        v21 = ((char *)(v4)) + v20;
        v22 = *(uint32_u *)v21;
        if ((v22 == 0 ? (uint64_t)v22 : (uint64_t)v5 + v22) == (uint64_t)v9) break;
        v20 = v20 + 4;
        if (v18 == v20) {
            ((struct class_1466c7160 *)((struct class_1466c7160 *)v9))->dtor();
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 48); return;
        }
    }
    if (v19 != v20) {
        memmove(v21, ((char *)(v21)) + 4, v18 - v20 - 4);
        v10 = v1->f0x14_32;
    }
    v1->f0x14_32 = v10 - 1;
    v1->f0x22_8 = 1;
    v1->f0x21_8 = v2;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)v9))->dtor();
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 48); return;
}

struct class_1463e9250 *class_1463e9250::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463e9250_vtbl *)((void *)&g_1463e9250));
    if (*(uint64_u *)&g_148568330 == (uint64_t)this) {
        *(uint64_u *)&g_148568330 = 0;
    }
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void class_1463e9250::vf3()
{
    uint32_t v1, v6;
    void *v2, *v5, *v8;
    uint64_t v3, v4;
    bool v7;

    if (this->f0x24_8 != 1) {
        this->f0x24_8 = 0;
        return;
    }
    v1 = this->f0x14_32;
    if (v1 == 0) {
        this->f0x24_8 = 0;
        return;
    }
    v2 = (void *)this->f0x18_64;
    v3 = (uint64_t)v1 << 2;
    v4 = 0;
    v5 = *(ptr_u *)&g_14ab83ec0;
    do {
        v6 = *(uint32_u *)(((char *)(v2)) + v4);
        v7 = v6 == 0;
        v8 = (void *)(v7 ? (uint64_t)v6 : (uint64_t)v5 + v6);
        if (*(uint8_t *)(((char *)(v8)) + 26) == 1) {
            ((struct class_1463e6210 *)((struct class_1463e6210 *)v8))->vf4((uint64_t)(0));
            v5 = *(ptr_u *)&g_14ab83ec0;
            *(uint8_t *)((v7 ? (uint64_t)v6 : (uint64_t)v5 + v6) + 26) = 0;
        }
        v4 = v4 + 4;
    } while (v3 != v4);
    this->f0x24_8 = 0;
    return;
}

int8_t class_1463e6210__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xbfcf66bc) | (a2 == 0xb35fea08);
}

void *class_1463e6210__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xb35fea08;
    return a2;
}

void sub_1432c54c0(struct s_1432c54c0_0 *a1)
{
    struct s_1432c5520_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1432c5520_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        do {
            sub_1432c5520(v1);
            v1 = ((struct s_1432c5520_0 *)(((char *)((void *)v1)) + 32));
            v3 = v3 - 32;
        } while (v3 != 0);
        v1 = (struct s_1432c5520_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1432c5520(struct s_1432c5520_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    a1->f0x14_32 = 0;
    v2 = a1->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}

struct class_1463ea060 *class_1463ea060::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463ea060_vtbl *)((void *)&g_1463ea060));
    ((struct class_1463e3ce0 *)((struct class_1463e3ce0 *)((uint64_t)this + 8)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
