#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1430c5450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/network/network_141e00480.h"
#include "americas/src/sub_story/game/script/script_1421c2490.h"
#include "americas/src/sub_story/game/peds/peds_142dc5df0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9dfd0.h"

struct class_14653f558 *class_14653f558::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

void class_14653f558::dtor()
{
    struct class_14653f558 *self = this;
    struct s_1430c5480_32 *v1, *v6, *v10;
    uint64_t v2, v4, v12;
    bool v3;
    struct s_1421c2490_0 *v5;
    struct s_1430c5480_34 *v7, *v9;
    struct s_1430c5480_36 *v8;
    struct s_1450cb0e0_0 *v11;
    struct s_1452e2b10_0 *v13;
    struct s_1450cb0e0_0 *v14;
    struct s_1430c5480_33 *v15;
    struct s_1430c5480_35 *v16;
    uint32_t v17, v18;
    struct s_145a9dfd0_0 *v19;
    uint64_t local_28;

    self->vt = ((struct class_14653f558_vtbl *)((void *)&g_14653f558));
    if (self->f0x6b0_64 != 0) {
        for (;;) {
            sub_142dc5df0(((struct s_140cacb50_0 *)(((char *)((void *)self)) + 1696)), ((struct s_141befb50_41 *)(self->f0x6a0_64)));
            if (self->f0x6b0_64 == 0) break;
        }
    }
    if (self->f0x690_64 != 0) {
        for (;;) {
            v1 = (struct s_1430c5480_32 *)self->f0x680_64;
            local_28 = (uint64_t)v1;
            if (v1 == NULL) continue;
            v2 = atomic_cas64((uint64_t)&v1->f0x20_64, (uint64_t)&self->f0x680_64, 0);
            v3 = (uint64_t)&self->f0x680_64 == v2;
            if ((uint64_t)&self->f0x680_64 != (v3 ? (uint64_t)&self->f0x680_64 : v2)) {
                v4 = self->f0x690_64;
            } else {
                v5 = (struct s_1421c2490_0 *)self->f0x698_64;
                if (v5 != NULL) {
                    sub_1421c2490(v5, &local_28);
                }
                v6 = (struct s_1430c5480_32 *)self->f0x680_64;
                if (v6 != v1) {
                    v7 = (struct s_1430c5480_34 *)self->f0x688_64;
                    if ((void *)v7 != v1) {
                        v8 = (struct s_1430c5480_36 *)v1->f0x10_64;
                        *(ptr_u *)(v1->f0x18_64 + 16) = v8;
                        v8->f0x18_64 = v1->f0x18_64;
                        *(uint128_u *)&v1->f0x10_64 = 0;
                    } else {
                        self->f0x688_64 = v7->f0x18_64;
                        v1->f0x18_64 = 0;
                        v9 = (struct s_1430c5480_34 *)self->f0x688_64;
                        if (v9 != NULL) {
                            v9->f0x10_64 = 0;
                        }
                    }
                } else {
                    self->f0x680_64 = v6->f0x10_64;
                    v1->f0x10_64 = 0;
                    v10 = (struct s_1430c5480_32 *)self->f0x680_64;
                    if (v10 != NULL) {
                        v10->f0x18_64 = 0;
                    } else {
                        self->f0x688_64 = 0;
                    }
                }
                v4 = self->f0x690_64 - 1;
                self->f0x690_64 = v4;
            }
            if (v4 == 0) break;
        }
    }
    v11 = (struct s_1450cb0e0_0 *)self->f0x540_64;
    if (v11 != NULL) {
        sub_1450cb0e0(v11, ((char *)((void *)self)) + 1344);
    }
    self->f0x540_64 = 0;
    self->f0x420_64 = (uint64_t)&g_1466e4b68;
    self->f0x51c_32 = 0;
    v12 = self->f0x520_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    self->f0x518_32 = 0;
    self->f0x520_64 = 0;
    v13 = (struct s_1452e2b10_0 *)self->f0x510_64;
    if (v13 != NULL) {
        sub_1452e2b10(v13, self->f0x508_16);
    }
    self->f0x510_64 = 0;
    v14 = (struct s_1450cb0e0_0 *)self->f0x418_64;
    if (v14 != NULL) {
        sub_1450cb0e0(v14, ((char *)((void *)self)) + 1048);
    }
    self->f0x418_64 = 0;
    v15 = (struct s_1430c5480_33 *)self->f0x410_64;
    if (v15 != NULL) {
        v16 = (struct s_1430c5480_35 *)v15->f0x18_64;
        v17 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
        if (v17 == 1) {
            VCALL(v15, 0)(v15, 1);
        }
        if (v16 != NULL) {
            v18 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
            if (v18 == 1) {
                VCALL(v16, 0)(v16, 1);
            }
        }
    }
    self->f0x138_64 = 3;
    self->f0x118_64 = 3;
    self->f0xf8_64 = 3;
    v19 = (struct s_145a9dfd0_0 *)self->f0x30_64;
    if (v19 != NULL) {
        sub_145a9dfd0(v19, ((struct s_141c8ed20_35 *)(((char *)((void *)self)) + 16))); return;
    }
    return;
}
