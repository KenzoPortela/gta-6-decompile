#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452244d0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3ee0.h"
#include "americas/src/sub_story/game/system/system_140324ef0.h"
#include "americas/src/sub_story/game/network/network_14037c860.h"
#include "americas/src/sub_story/game/physics/physics_14037c890.h"
#include "americas/src/sub_story/game/audio/audio_14037caa0.h"
#include "americas/src/sub_story/game/vfx/vfx_14480ed50.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8cb0.h"
#include "americas/src/sub_story/game/physics/physics_144e774d0.h"

struct class_14667ed10 *class_14667ed10::ctor_3(void *a2)
{
    uint64_t v1, v2, v3, v4;

    ((struct class_14667eb80 *)((struct class_14667eb80 *)this))->ctor_4(a2);
    this->vt = ((struct class_14667ed10_vtbl *)((void *)&g_14667ed10));
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 288);
    if (this->f0x128_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_14037c860(((void *)(this->f0x120_64 + v1)));
            v2 = v2 + 1;
            v1 = v1 + 56;
        } while (v2 < this->f0x128_16);
    }
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 304);
    if (this->f0x138_16 != 0) {
        v3 = 0;
        v4 = 0;
        do {
            sub_14037c890(((void *)(this->f0x130_64 + v3)));
            v4 = v4 + 1;
            v3 = v3 + 8;
        } while (v4 < this->f0x138_16);
    }
    return this;
}

struct class_14667eb80 *class_14667eb80::ctor_4(void *a2)
{
    uint64_t v1, v2, v3, v4, v5, v8, v9, v12, v13;
    void *v6, *v7, *v11;
    uint32_t v10;

    ((struct class_14667e7c0 *)((struct class_14667e7c0 *)this))->ctor(a2);
    this->vt = ((struct class_14667eb80_vtbl *)((void *)&g_14667eb80));
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 96);
    if (this->f0x68_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_144db8cb0(((void *)(this->f0x60_64 + v1)));
            v2 = v2 + 1;
            v1 = v1 + 16;
        } while (v2 < this->f0x68_16);
    }
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 112);
    if (this->f0x78_16 != 0) {
        v3 = 0;
        v4 = 0;
        do {
            sub_145224760(((void *)(this->f0x70_64 + v3)), a2);
            v4 = v4 + 1;
            v3 = v3 + 40;
        } while (v4 < this->f0x78_16);
    }
    sub_140324ef0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 128);
    if (this->f0x88_16 != 0) {
        v5 = 0;
        do {
            v6 = (void *)(this->f0x80_64 + (v5 << 4));
            sub_140038160(((void *)(*(uint64_u *)a2)), v6);
            v7 = ((char *)(v6)) + 8;
            if (*(uint16_u *)v7 == 0) goto continue_145224675;
            v8 = 0;
            v9 = 0;
            do {
                sub_145224750(((void *)(*(uint64_u *)v6 + v8)), ((void *)(*(uint64_u *)a2)));
                v9 = v9 + 1;
                v8 = v8 + 32;
            } while (v9 < *(uint16_u *)v7);
        continue_145224675:
            v5 = v5 + 1;
        } while (v5 < this->f0x88_16);
    }
    sub_145224790(((struct s_14002aae0_0 *)(((char *)((void *)this)) + 144)), a2);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 160);
    sub_140324ef0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 176);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 192);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 208);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 232);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 248);
    v10 = this->f0xf4_32;
    if (v10 != 0) {
        v11 = (void *)(this->f0xf8_64 + 8);
        v12 = (uint64_t)v10 << 4;
        for (;;) {
            sub_144da62a0(((void *)(*(uint64_u *)a2)), v11);
            v11 = ((char *)(v11)) + 16;
            v13 = v12 - 16;
            if (v12 == 16) break;
            v12 = v13;
        }
    }
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 264);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 280);
    return this;
}

void sub_145224750(void *a1, void *a2)
{
    sub_144e774d0(a1, a2); return;
}

void *sub_145224760(void *a1, void *a2)
{
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 8);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)(a1)) + 24);
    return a1;
}

struct s_145224790_0 *sub_145224790(struct s_145224790_0 *a1, void *a2)
{
    uint64_t v1, v2;

    sub_140038160(((void *)(*(uint64_u *)a2)), a1);
    if (a1->f0x8_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_144da62a0(((void *)(*(uint64_u *)a2)), ((void *)(a1->f0x0_64 + v1)));
            v2 = v2 + 1;
            v1 = v1 + 16;
        } while (v2 < a1->f0x8_16);
    }
    return a1;
}
