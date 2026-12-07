#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14172bde0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/renderer/renderer_1401377e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/vfx/vfx_1414a7d20.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0f0f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vfx/vfx_14525ad80.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"

void *sub_14172bde0(struct s_14172bde0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v8, v10;
    struct s_14172bde0_35 *v2;
    void *v4;
    struct s_14172bde0_32 *v5;
    struct s_14172bde0_34 *v6;
    struct class_146472740 *v7;
    uint64_t v9, v11, v12, v13;
    struct s_14172bde0_33 *v14;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = ((struct s_14172bde0_35 *)(*(ptr_u *)(a1->f0x0_64 + ((uint64_t)(a2 % v1) << 3))));
        while (v2 != NULL) {
            if (v2->f0x0_32 == a2) {
                return NULL;
            }
            v2 = (struct s_14172bde0_35 *)v2->f0xc8_64;
        }
    }
    v3 = a1->f0x78_32;
    if (v3 != 0) {
        v4 = (void *)(a1->f0x70_64 + ((uint64_t)(a2 % v3) << 3));
        v5 = ((struct s_14172bde0_32 *)(*(ptr_u *)v4));
        if (v5 != NULL) {
            for (;;) {
                if (v5->f0x0_32 == a2) {
                    do {
                        v6 = ((struct s_140057970_32 *)(*(ptr_u *)v4));
                        v4 = ((char *)((void *)v6)) + 16;
                    } while (v6->f0x0_32 != a2);
                    return (void *)v6->f0x8_64;
                }
                v5 = (struct s_14172bde0_32 *)v5->f0x10_64;
                if (v5 == NULL) break;
            }
        }
    }
    if (a1->f0x50_64 == 0) {
        return NULL;
    }
    v7 = (struct class_146472740 *)sub_1401377e0(((struct class_14618dfd0 *)(((char *)((void *)a1)) + 48)), 192);
    if (v7 != NULL) {
        ((struct class_146472740 *)(v7))->ctor();
    }
    v8 = a1->f0x78_32;
    if (v8 == 0) {
        sub_145810bd0(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 112)));
        v9 = a1->f0x78_32;
    } else {
        v9 = v8;
    }
    v10 = a1->f0x80_32 + 1;
    a1->f0x80_32 = v10;
    if (v10 == (uint32_t)v9 && a1->f0x87_8 != 0) {
        v11 = sub_1400f6200(v9);
        sub_141b0f0f0(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 112)), (uint32_t)v11);
        v9 = a1->f0x78_32;
    }
    v12 = a1->f0x70_64 + ((uint64_t)(a2 % (uint32_t)v9) << 3);
    v13 = *(uint64_u *)v12;
    v14 = (struct s_14172bde0_33 *)sub_144f97130(24);
    if (v14 != NULL) {
        v14->f0x0_32 = a2;
        v14->f0x8_64 = (uint64_t)v7;
        v14->f0x10_64 = v13;
    }
    *(ptr_u *)v12 = v14;
    return (void *)v7;
}

struct class_146472740 *class_146472740::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146472740_vtbl *)((void *)&g_146472740));
    sub_14525b3b0(((char *)((void *)this)) + 16);
    sub_14525b3b0(((char *)((void *)this)) + 32);
    sub_14525b3b0(((char *)((void *)this)) + 48);
    sub_14525b3b0(((char *)((void *)this)) + 64);
    sub_14525b3b0(((char *)((void *)this)) + 80);
    sub_14525b3b0(((char *)((void *)this)) + 96);
    sub_14525b3b0(((char *)((void *)this)) + 112);
    sub_14525b3b0(((char *)((void *)this)) + 128);
    sub_14525b3b0(((char *)((void *)this)) + 144);
    sub_14525b3b0(((char *)((void *)this)) + 160);
    this->f0xb8_32 = 0;
    this->f0xb0_64 = 0;
    return this;
}
