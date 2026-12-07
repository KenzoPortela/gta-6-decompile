#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140d75d80.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140900fb0.h"
#include "americas/src/sub_story/game/system/system_140b205c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14558bf40.h"

void sub_140d75d80(struct s_140d75d80_0 *a1, struct s_140d75d80_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    ((struct class_146545030 *)((struct class_146545030 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void class_146545030::vf2()
{
    this->sub_140d75df0();
    this->sub_140d76030(); return;
}

void class_146545030::sub_140d75df0()
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;

    this->sub_140b20a80();
    v1 = this->f0x170_32;
    if (v1 != 0) {
        v2 = (int64_t)v1 << 3;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)((void *)this)) + v3 + 112);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    this->f0x170_32 = 0;
    this->f0x178_32 = 0;
    return;
}

struct class_146514390 *class_146514390::deleting_dtor(uint64_t a2)
{
    struct s_140d75e50_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_146514390_vtbl *)((void *)&g_146514390));
    v1 = (struct s_140d75e50_32 *)this->f0x108_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v2 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
            a2 = (uint32_t)a2;
        }
    }
    this->vt = ((struct class_146514390_vtbl *)((void *)&g_146514310));
    this->f0x18_64 = 0;
    v3 = this->f0xe8_64;
    if (v3 != 0) {
        ((fn_t)v3)(((uint64_t)this + 151) & 0xfffffffffffffff0);
        a2 = (uint32_t)a2;
    }
    v4 = this->f0x80_64;
    if (v4 != 0) {
        ((fn_t)v4)(((uint64_t)this + 47) & 0xfffffffffffffff0);
        a2 = (uint32_t)a2;
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

struct class_1465144d0 *class_1465144d0::deleting_dtor(uint64_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_1465144d0_vtbl *)((void *)&g_146514310));
    this->f0x18_64 = 0;
    v1 = this->f0xe8_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)this + 151) & 0xfffffffffffffff0);
        a2 = (uint32_t)a2;
    }
    v2 = this->f0x80_64;
    if (v2 != 0) {
        ((fn_t)v2)(((char *)((void *)this)) + 32);
        a2 = (uint32_t)a2;
    }
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void sub_140d75f70(struct s_140d75f70_0 *a1, uint64_t a2)
{
    struct s_140d75f70_33 *v1;
    struct s_140d75f70_34 *v2;
    struct s_140d75f70_35 *v3;
    uint32_t v4, v9, v11;
    uint64_t v5, v7, v8, v10;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 208) {
        return;
    }
    v1 = ((struct s_140d75f70_33 *)(*(ptr_u *)(a1->f0x8_64 + 1656)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140d75f70_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab300));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (v1->f0x8_16 != 0) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_140d75f70_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v6 = (uint8_t)v4 & 0x1f;
    v7 = (v4 >> 3) & 0x1ffc;
    v8 = v2->f0x10_64 + v7;
    v9 = atomic_or32(v8, shl32(1, v6));
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v10 = v2->f0x10_64 + v7;
    v11 = atomic_and32(v10, rol32(0xfffffffe, v6));
    return;
}

void class_146545030::sub_140d76030()
{
    void *v1, *v4;
    uint32_t v2, v5;
    uint64_t v3, v6;

    v1 = (void *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 88;
        do {
            VCALL(v1, 33)(v1, 0);
            v1 = ((char *)(v1)) + 88;
            v3 = v3 - 88;
        } while (v3 != 0);
        v1 = (void *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x18_64 = 0;
    this->f0x10_32 = 0;
    v4 = (void *)this->f0x28_64;
    v5 = this->f0x24_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 * 88;
        do {
            VCALL(v4, 33)(v4, 0);
            v4 = ((char *)(v4)) + 88;
            v6 = v6 - 88;
        } while (v6 != 0);
        v4 = (void *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x28_64 = 0;
    this->f0x20_32 = 0;
    return;
}
