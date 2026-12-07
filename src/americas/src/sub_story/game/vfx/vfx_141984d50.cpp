#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141984d50.h"
#include "americas/src/sub_story/game/scene/scene_141984f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463851e0 *class_1463851e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 240);
    }
    return this;
}

void class_1463851e0::dtor()
{
    this->vt = ((struct class_1463851e0_vtbl *)((void *)&g_1463851e0));
    this->f0x2a4d0_64 = (uint64_t)&g_146385ec8;
    this->f0x2a4f0_64 = 20;
    this->f0x13870_64 = 32;
    ((struct class_146385158 *)((struct class_146385158 *)((uint64_t)this + 16)))->dtor(); return;
}

void class_146385158::dtor()
{
    uint64_t v1, v3, v13, v14, v16, v17, v19;
    void *v2;
    uint32_t v4, v5, v6, v8, v9, v10, v11;
    struct s_141984f30_0 *v7, *v12;
    struct s_141984f30_0 *v15;
    struct s_141984f30_0 *v18;

    this->vt = ((struct class_146385158_vtbl *)((void *)&g_146385158));
    v1 = this->f0x10818_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
        this->f0x10818_64 = 0;
    }
    v2 = (void *)this->f0x10820_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        this->f0x10820_64 = 0;
    }
    v3 = this->f0x10828_64;
    if (v3 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 48);
        this->f0x10828_64 = 0;
    }
    this->f0x12050_64 = 64;
    this->f0x10840_64 = 64;
    v4 = this->f0x14_32;
    if (v4 != 0) {
        v5 = this->f0x18_32;
        v6 = this->f0x10_32;
        v7 = ((struct s_141984f30_0 *)(((char *)((void *)this)) + 32));
        v8 = v4 + v5;
        if (v8 > v6) {
            v9 = this->f0x1c_32;
            if (v9 == 0) {
                v10 = v5;
                v11 = v6;
            } else {
                v12 = v7;
                v13 = (uint64_t)v9 * 3376;
                do {
                    sub_141984f30(v12);
                    v12 = ((struct s_141984f30_0 *)(((char *)((void *)v12)) + 3376));
                    v13 = v13 - 3376;
                } while (v13 != 0);
                v10 = this->f0x18_32;
                v11 = this->f0x10_32;
            }
            if (v10 != v11) {
                v14 = (uint64_t)v10 * 3376;
                v15 = ((struct s_141984f30_0 *)(((char *)((void *)v7)) + v14));
                v16 = (uint64_t)v11 * 3376 - v14;
                do {
                    sub_141984f30(v15);
                    v15 = ((struct s_141984f30_0 *)(((char *)((void *)v15)) + 3376));
                    v16 = v16 - 3376;
                } while (v16 != 0);
            }
        } else {
            v17 = (uint64_t)v5 * 3376;
            v18 = ((struct s_141984f30_0 *)(((char *)((void *)v7)) + v17));
            v19 = (uint64_t)v8 * 3376 - v17;
            do {
                sub_141984f30(v18);
                v18 = ((struct s_141984f30_0 *)(((char *)((void *)v18)) + 3376));
                v19 = v19 - 3376;
            } while (v19 != 0);
        }
        this->f0x14_32 = 0;
    }
    this->f0x18_64 = 0;
    this->f0x10_32 = 20;
    return;
}
