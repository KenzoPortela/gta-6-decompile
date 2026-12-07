#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144e4eda0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/camera/camera_1401feed0.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/animation/animation_144e4eea0.h"

int8_t class_14668bea0::vf2()
{
    int32_t v1, v5;
    uint64_t v2, v3, v4;
    void *v6, *v8;
    uint16_t v7, v9, v11;
    uint32_t v10, v12;

    ((struct class_14668b6e0 *)((struct class_14668b6e0 *)this))->vf2();
    v1 = this->f0x18_32;
    v2 = *(uint64_u *)&g_149fe5f78;
    v3 = *(uint64_u *)&g_149fe64f0;
    v4 = (v1 < 0 ? v3 : v2) + ((uint32_t)v1 & 0x7fffffff);
    v5 = *(uint32_u *)(v4 + 28);
    v6 = (void *)(v4 + 8);
    v7 = *(uint16_u *)v6;
    v8 = (void *)((v5 < 0 ? v3 : v2) + ((uint32_t)v5 & 0x7fffffff) + 8);
    v9 = *(uint16_u *)v8;
    if (__builtin_expect(!!(((uint8_t)v7 & 8) == 0), 0)) {
        if (((uint8_t)v9 & 8) == 0) {
            v10 = (uint32_t)this->f0x8_16 & 0xfffffff7;
            v11 = v10 & 0xffef;
            this->f0x8_16 = v11;
            return 1;
        }
        v12 = v9;
        v6 = v8;
    } else {
        if (__builtin_expect(!!(((uint8_t)v9 & 8) != 0), 0)) {
            v10 = this->f0x8_32 | 8;
            v11 = v10 & 0xffef;
            this->f0x8_16 = v11;
            return 1;
        }
        if (__builtin_expect(!!((uint8_t)sub_144e4ee70(((struct s_140311890_0 *)(((char *)((void *)this)) + 64))) != 0), 0)) {
            v10 = (uint32_t)this->f0x8_16 & 0xfffffff7;
            v11 = v10 & 0xffef;
            this->f0x8_16 = v11;
            return 1;
        }
        v12 = v7;
    }
    *(uint16_u *)v6 = v12 | 0x20;
    v11 = (this->f0x8_32 & 0xffffffe7) | 0x10;
    this->f0x8_16 = v11;
    return 1;
}

int8_t class_14668b6e0::vf2()
{
    uint64_t rdx;

    sub_144e4eea0(((struct s_140311890_0 *)(((char *)((void *)this)) + 64)), rdx);
    return 1;
}

int32_t sub_144e4ee70(struct s_144e4ee70_0 *a1)
{
    uint8_t v1;
    bool v2;

    v1 = a1->f0x88_8;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        v2 = a1->f0x18_64 == 0;
    } else {
        if (v1 != 2) {
            return 0;
        }
        v2 = a1->f0x20_64 == 0;
    }
    return !v2;
}
