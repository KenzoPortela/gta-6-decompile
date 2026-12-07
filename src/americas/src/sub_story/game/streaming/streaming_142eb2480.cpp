#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb2480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_140a790c0.h"
#include "americas/src/sub_story/game/scene/scene_140ed14d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb2170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146396620 *sub_142eb2480(void)
{
    struct class_146396620 *v1;

    v1 = (struct class_146396620 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_146396620_vtbl *)((void *)&g_146396620));
        v1->f0x8_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
    }
    return v1;
}

void sub_142eb24c0(uint64_t a1, struct class_146396620 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146396620_vtbl *)((void *)&g_146396620));
        a2->f0x8_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
    }
    return;
}

int8_t class_146396620__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xe7f6de0d) | (a2 == 0xb77c2c73);
}

void *class_146396620__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xb77c2c73;
    return a2;
}

struct class_146396620 *class_146396620::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

int32_t class_146396620__vf4(uint32_t a1)
{
    struct s_142eb2540_32 *v1;
    struct class_146397ab0 *v2;
    uint32_t v3, v6, v7, v9, v10, v13, v14;
    uint64_t v4, v8, v11, v12, v16, v17;
    void *v5, *v15, *v18;

    v1 = ((struct s_140a79160_32 *)(*(ptr_u *)&g_147ed56d8));
    if (v1 == NULL) {
        v2 = (struct class_146397ab0 *)sub_144f97130(48);
        if (v2 != NULL) {
            v2->f0x8_32 = 0xb77c2c73;
            v2->vt = ((struct class_146397ab0_vtbl *)((void *)&g_146397ab0));
            *(uint128_u *)(((char *)((void *)v2)) + 16) = 0;
            v2->f0x28_64 = 0;
            v2->f0x21_32 = 0x10000;
            *(ptr_u *)&g_147ed56d8 = v2;
            v2->f0x20_8 = 1;
        }
        v3 = *(uint32_u *)&g_14a9e892c;
        if (v3 != *(uint32_u *)&g_14a9e8928) {
            v4 = v3;
            v5 = *(ptr_u *)&g_14a9e8930;
        } else {
            v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
            v5 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
            v7 = *(uint32_u *)&g_14a9e892c;
            if (v7 != 0) {
                memcpy(v5, ((void *)(*(uint64_u *)&g_14a9e8930)), (uint64_t)v7 << 3);
            }
            v8 = *(uint64_u *)&g_14a9e8930;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(ptr_u *)&g_14a9e8930 = v5;
            *(uint32_u *)&g_14a9e8928 = v6;
            v4 = *(uint32_u *)&g_14a9e892c;
        }
        *(uint32_u *)&g_14a9e892c = v4 + 1;
        *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 3)) = v2;
        v1 = ((struct s_140a79160_32 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e8930 + ((uint64_t)(*(uint32_u *)&g_14a9e892c - 1) << 3))));
        *(ptr_u *)&g_147ed56d8 = v1;
    }
    v9 = a1 - *(uint32_u *)&g_14ab83ec0;
    v10 = v1->f0x14_32;
    if (v10 != v1->f0x10_32) {
        v11 = v10;
        v12 = v1->f0x18_64;
    } else {
        v13 = (v10 > 1 ? v10 >> 1 : 1) + v10;
        v12 = sub_144d9c140(4, (uint64_t)v13 << 2);
        v14 = v1->f0x14_32;
        v15 = (void *)v1->f0x18_64;
        if (v14 != 0) {
            v16 = (uint64_t)v14 << 2;
            v17 = 0;
            do {
                v18 = (void *)(v12 + v17);
                if (v18 != NULL) {
                    *(uint32_u *)v18 = *(uint32_u *)(((char *)(v15)) + v17);
                }
                v17 = v17 + 4;
            } while (v16 != v17);
        }
        if (v15 != NULL) {
            sub_144d9c130(((uint64_t)(v15)));
        }
        v1->f0x18_64 = v12;
        v1->f0x10_32 = v13;
        v11 = v1->f0x14_32;
    }
    v1->f0x14_32 = v11 + 1;
    if (v12 != 0) {
        *(uint32_u *)(v12 + ((uint64_t)(uint32_t)v11 << 2)) = v9;
    }
    v1->f0x22_8 = 1;
    v1->f0x21_8 = v1->f0x20_8;
    v1->f0x24_8 = 1;
    return 0;
}

void class_146396620::vf6()
{
    struct s_142eb2700_32 *v1;
    uint32_t v2, v9, v10;
    void *v3, *v8;
    uint64_t v4, v5, v6, v7;

    v1 = ((struct s_140ed14d0_32 *)(*(ptr_u *)&g_147ed56d8));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x14_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x18_64;
    v4 = *(uint64_u *)&g_14ab83ec0;
    v5 = (uint64_t)v2 << 2;
    v6 = v5 - 4;
    v7 = 0;
    for (;;) {
        v8 = ((char *)(v3)) + v7;
        v9 = *(uint32_u *)v8;
        if (v9 != 0 && v9 + v4 == (uint64_t)this) break;
        v7 = v7 + 4;
        if (v5 == v7) {
            return;
        }
    }
    if (v6 == v7) {
        v10 = v2;
    } else {
        memmove(v8, ((char *)(v8)) + 4, v5 - v7 - 4);
        v10 = v1->f0x14_32;
    }
    v1->f0x14_32 = v10 - 1;
    v1->f0x22_8 = 1;
    v1->f0x21_8 = v1->f0x20_8;
    return;
}

struct class_14659e650 *class_146396620__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a55340));
}

struct class_146397ab0 *class_146397ab0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146397ab0_vtbl *)((void *)&g_146397ab0));
    if (*(uint64_u *)&g_147ed56d8 == (uint64_t)this) {
        *(uint64_u *)&g_147ed56d8 = 0;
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

void class_146396620::dtor()
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_146396620_vtbl *)((void *)&g_146396620));
    v1 = (void *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 3)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}
