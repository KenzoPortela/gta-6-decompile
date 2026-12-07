#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14332cb00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_140f0c770.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7ff00.h"
#include "americas/src/sub_story/game/peds/peds_144e72d10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/script/script_144fc0db0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"

struct class_1463ec5c0 *class_1463ec5c0::ctor(struct s_1400016d0_33 *a2)
{
    struct s_14332cb00_32 *v1;
    struct s_144fc0db0_0 *v2;
    uint8_t v3, v4, v5, v6, v7, v8, v10, v11, v12, v13;
    uint64_t v9;
    uint8_t local_32;
    uint8_t local_31;
    uint32_t local_30;
    uint32_t local_2c;

    this->f0x8_8 = 0;
    this->vt = ((struct class_1463ec5c0_vtbl *)((void *)&g_1463ec5c0));
    this->f0x10_64 = 0;
    this->f0x18_8 = this->f0x18_8 & 3;
    if (a2 == NULL) {
        return this;
    }
    sub_140f0ddb0(a2->f0x9c_32, &local_2c);
    this->f0x10_32 = local_2c;
    v1 = (struct s_14332cb00_32 *)a2->f0x20_64;
    if (v1 != NULL) {
        sub_140f0dd30(&local_30, (uint32_t)v1->f0x3da_8 & 0x1f);
        this->f0x14_32 = local_30;
    }
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    local_31 = 0;
    local_32 = 0;
    sub_140f0dee0(a2, v2, &local_31, &local_32);
    v3 = (local_32 << 6) | ((this->f0x18_8 & 0x3f) | (local_31 << 7));
    this->f0x18_8 = v3;
    v4 = (uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(a2->f0x20_64)), a2->f0x9c_32);
    v5 = (v3 & 0xfe) | v4;
    this->f0x18_8 = v5;
    if (v4 == 0) {
        v6 = 0;
    } else {
        v6 = (a2->f0xfa_8 == 0) << 1;
    }
    v7 = (v5 & 0xfd) | v6;
    this->f0x18_8 = v7;
    v8 = a2->f0xfa_8;
    if (v8 > 14) {
        v9 = 0;
    } else {
        v9 = *(uint8_t *)(g_1463f815f + v8);
    }
    v10 = (v7 & 0xef) | (uint8_t)v9;
    this->f0x18_8 = v10;
    v11 = (v10 & 0xf7) | (((uint8_t)(a2->f0xfa_8 - 9) < 3) << 3);
    this->f0x18_8 = v11;
    v12 = a2->f0xfa_8;
    v13 = (v11 & 0xfb) | (((v12 == 1) | ((uint8_t)(((v9 & 0xffffffffffffff00) | v12) - 5) < 2)) << 2);
    this->f0x18_8 = v13;
    this->f0x18_8 = (v13 & 0xdf) | ((uint8_t)sub_144e72d10(((struct s_14006bfa0_0 *)(a2->f0x20_64))) << 5);
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ec5c0__vf0(void)
{
    return *(uint32_u *)&g_148569bd4;
}

struct class_1463ec620 *class_1463ec620::ctor(struct s_141f7ff00_0 *a2, uint64_t a3)
{
    uint8_t v1, v6, v8, v9, v10, v11, v12, v13, v14;
    uint64_t v2, v4, v5, v7;
    void *v3;

    this->f0x8_8 = 0;
    this->vt = ((struct class_1463ec620_vtbl *)((void *)&g_1463ec620));
    this->f0x10_64 = 0xffffffff003fffff;
    v1 = this->f0x18_8 & 0xa0;
    this->f0x18_8 = v1;
    v2 = *(uint64_u *)&g_14ab56e38;
    v3 = (void *)sub_144eb3780(a2->f0x9c_32);
    if (((v3 == NULL) | (v2 == 0)) == 0) {
        v4 = sub_1450e1d70(v3, ((void *)(v2)));
        if (v2 != a3 && (uint32_t)v4 != -1) {
            return this;
        }
    }
    this->f0x8_8 = 1;
    this->f0x10_32 = *(uint32_u *)(a2->f0x20_64 + 92);
    this->f0x14_32 = a2->f0xfa_8;
    v5 = sub_14506c670(((struct s_14006bfa0_0 *)(a2->f0x20_64)), a2->f0x9c_32);
    v6 = v1 | (uint8_t)v5;
    this->f0x18_8 = v6;
    if ((uint8_t)v5 == 0) {
        v7 = 0;
    } else {
        v7 = (v5 & 0xffffffffffffff00) | (uint8_t)((a2->f0xfa_8 == 0) << 1);
    }
    v8 = (uint8_t)v7 | v6;
    this->f0x18_8 = v8;
    v9 = a2->f0xfa_8;
    if (v9 > 14) {
        v10 = 0;
    } else {
        v10 = *(uint8_t *)(g_1463f815f + v9);
    }
    v11 = v10 | v8;
    this->f0x18_8 = v11;
    v12 = (v11 & 0xf7) | (((uint8_t)(a2->f0xfa_8 - 9) < 3) << 3);
    this->f0x18_8 = v12;
    v13 = a2->f0xfa_8;
    v14 = (v12 & 0xfb) | (((v13 == 1) | ((uint8_t)(((v7 & 0xffffffffffffff00) | v13) - 5) < 2)) << 2);
    this->f0x18_8 = v14;
    this->f0x18_8 = (v14 & 0xbf) | ((uint8_t)sub_144e72d10(((struct s_14006bfa0_0 *)(a2->f0x20_64))) << 6);
    return this;
}

int32_t class_1463ec620__vf0(void)
{
    return *(uint32_u *)&g_148569c0c;
}

struct class_1463ec680 *class_1463ec680::ctor(uint16_t a2)
{
    this->vt = ((struct class_1463ec680_vtbl *)((void *)&g_1463ec680));
    this->f0x10_16 = a2;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ec680__vf0(void)
{
    return *(uint32_u *)&g_148569c44;
}

struct class_1463ec6e0 *class_1463ec6e0::ctor(struct s_1400016d0_33 *a2)
{
    struct s_14332ce00_32 *v1;
    uint32_t v2, v8;
    uint64_t v3;
    uint8_t v4, v5, v6;
    struct s_14332ce00_33 *v7;
    uint32_t local_28;
    uint32_t local_24;

    this->f0x8_8 = 0;
    this->vt = ((struct class_1463ec6e0_vtbl *)((void *)&g_1463ec6e0));
    this->f0x10_64 = 0x1ffff;
    this->f0x1c_32 = 0;
    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    this->f0x10_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    this->f0x20_16 = a2->f0xf8_16;
    this->f0x18_32 = a2->f0xfa_8;
    v3 = sub_14506c670(((struct s_14006bfa0_0 *)(a2->f0x20_64)), a2->f0x9c_32);
    v4 = (this->f0x22_8 & 0xfe) | (uint8_t)v3;
    this->f0x22_8 = v4;
    v5 = a2->f0xfa_8;
    if (v5 > 14) {
        v6 = 0;
    } else {
        v6 = *(uint8_t *)(g_1463f816e + v5);
    }
    this->f0x22_8 = (v4 & 0xfd) | v6;
    sub_140f0ddb0(a2->f0x9c_32, &local_24);
    this->f0x14_32 = local_24;
    v7 = (struct s_14332ce00_33 *)a2->f0x20_64;
    if (v7 == NULL) {
        v8 = 0;
    } else {
        sub_140f0dd30(&local_28, (uint32_t)v7->f0x3da_8 & 0x1f);
        v8 = local_28;
    }
    this->f0x1c_32 = v8;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ec6e0__vf0(void)
{
    return *(uint32_u *)&g_148569c7c;
}

struct class_1463ec740 *class_1463ec740::ctor(struct s_14332cf10_1 *a2)
{
    uint8_t v1;

    this->f0x8_8 = 0;
    this->vt = ((struct class_1463ec740_vtbl *)((void *)&g_1463ec740));
    this->f0x10_8 = 0;
    this->f0x12_16 = 0;
    if (a2 != NULL) {
        v1 = a2->f0x30_8;
        this->f0x10_8 = v1 == 2;
        if (v1 == 2) {
            this->f0x12_16 = a2->f0xf8_16;
        }
        this->f0x8_8 = 1;
    }
    return this;
}

int32_t class_1463ec740__vf0(void)
{
    return *(uint32_u *)&g_148569cb4;
}

struct class_1463ec7a0 *class_1463ec7a0::ctor(uint16_t a2)
{
    this->vt = ((struct class_1463ec7a0_vtbl *)((void *)&g_1463ec7a0));
    this->f0x10_16 = a2;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ec7a0__vf0(void)
{
    return *(uint32_u *)&g_148569cec;
}

struct class_1463ec800 *class_1463ec800::ctor(uint16_t a2)
{
    this->vt = ((struct class_1463ec800_vtbl *)((void *)&g_1463ec800));
    this->f0x10_16 = a2;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ec800__vf0(void)
{
    return *(uint32_u *)&g_148569d24;
}

struct class_1463ec860 *class_1463ec860::ctor()
{
    this->vt = ((struct class_1463ec860_vtbl *)((void *)&g_1463ec860));
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ec860__vf0(void)
{
    return *(uint32_u *)&g_148569d5c;
}

struct class_1463ec8c0 *class_1463ec8c0::ctor(struct s_1400016d0_33 *a2, uint32_t a3)
{
    uint32_t local_1c;

    this->f0x8_8 = 0;
    this->vt = ((struct class_1463ec8c0_vtbl *)((void *)&g_1463ec8c0));
    this->f0x10_64 = 0;
    sub_140f0ddb0(a2->f0x9c_32, &local_1c);
    this->f0x10_32 = local_1c;
    this->f0x14_32 = a3;
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ec8c0__vf0(void)
{
    return *(uint32_u *)&g_148569d94;
}
