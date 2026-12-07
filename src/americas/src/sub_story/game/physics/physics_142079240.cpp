#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142079240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/task/ai_140d72970.h"
#include "americas/src/sub_story/game/audio/audio_140f10590.h"
#include "americas/src/sub_story/game/audio/audio_14180cd50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

struct class_14652c090 *class_14652c090::ctor(struct class_1466c7160 *a2, uint64_t a3, void *a4, uint32_t a5, uint32_t a6, uint8_t a7, uint64_t a8, uint32_t a9)
{
    struct class_14652c090 *self = this;
    uint32_t v1, v2, v5, v6, v9, v17;
    uint8_t v3;
    uint64_t v4, v7, v8, v11, v12, v18;
    void *v10, *v13, *v16;
    struct s_1450caf90_0 *v14;
    struct s_1450cb0e0_0 *v15;

    v1 = a9;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a5;
    ((struct class_1465f6400 *)((struct class_1465f6400 *)self))->ctor();
    self->vt = ((struct class_14652c090_vtbl *)((void *)&g_14652c090));
    self->f0x20_64 = (uint64_t)a2;
    self->f0x28_64 = a3;
    self->f0x30_64 = 0;
    self->f0x38_32 = 0;
    *(uint128_t *)&self->f0x40_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 80) = *(uint128_t *)a4;
    self->f0x60_32 = v2;
    self->f0x7c_64 = 0;
    self->f0x84_32 = 0;
    self->f0x72_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 100) = 0;
    self->f0x8c_32 = 0xbf800000;
    self->f0x90_8 = v3;
    self->f0xac_32 = 0;
    self->f0xb0_8 = 0;
    self->f0xb4_32 = 0;
    self->f0x91_32 = 0;
    self->f0x95_8 = 0;
    self->f0xa8_8 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 152) = 0;
    self->f0xb8_32 = *(uint32_u *)&g_14926ab0c;
    self->f0xbc_16 = 0;
    self->f0xc0_32 = 0;
    self->f0xc8_64 = v4;
    self->f0xd0_32 = v1;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v7 = sub_144d9c140(16, (int64_t)(int32_t)v5 << 4);
        self->f0x3a_16 = v5;
        self->f0x30_64 = v7;
        v6 = self->f0x40_32;
    }
    if (v6 < v5) {
        v8 = sub_144d9c140(8, (uint64_t)v5 << 3);
        v9 = self->f0x44_32;
        v10 = (void *)self->f0x48_64;
        if (v9 != 0) {
            v11 = (uint64_t)v9 << 3;
            v12 = 0;
            do {
                v13 = (void *)(v8 + v12);
                if (v13 == NULL) goto continue_b17;
                v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v10)) + v12)));
                *(ptr_u *)v13 = v14;
                if (v14 != NULL) {
                    sub_1450caf90(v14, v13);
                }
            continue_b17:
                v12 = v12 + 8;
            } while (v11 != v12);
            do {
                v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)v10));
                if (v15 != NULL) {
                    sub_1450cb0e0(v15, v10);
                }
                *(uint64_u *)v10 = 0;
                v10 = ((char *)(v10)) + 8;
                v11 = v11 - 8;
            } while (v11 != 0);
            v10 = (void *)self->f0x48_64;
        }
        if (v10 != NULL) {
            sub_144d9c130(((uint64_t)(v10)));
        }
        self->f0x48_64 = v8;
        self->f0x40_32 = v5;
    }
    if (self->f0x68_32 < v5) {
        v16 = (void *)sub_144d9c140(4, (uint64_t)v5 << 2);
        v17 = self->f0x6c_32;
        if (v17 != 0) {
            memcpy(v16, ((void *)(self->f0x70_64)), (uint64_t)v17 << 2);
        }
        v18 = self->f0x70_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        self->f0x70_64 = (uint64_t)v16;
        self->f0x68_32 = v5;
    }
    self->f0x88_32 = (uint32_t)sub_140d732c0();
    return self;
}
