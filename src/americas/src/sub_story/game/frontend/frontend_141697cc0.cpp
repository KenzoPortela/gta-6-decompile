#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141697cc0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/peds/peds_14023c450.h"
#include "americas/src/sub_story/game/system/system_140324ef0.h"
#include "americas/src/sub_story/game/animation/animation_1406c0780.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c08f0.h"
#include "americas/src/sub_story/game/animation/animation_14088aba0.h"
#include "americas/src/sub_story/game/network/network_140b58c40.h"
#include "americas/src/sub_story/game/audio/audio_14155a0b0.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/scene/scene_144db8180.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e774f0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/audio/audio_1450f7570.h"
#include "americas/src/sub_story/game/audio/audio_1450f75c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f7620.h"

struct s_1450f7570_16 *class_1461d1380__vf3(uint64_t a1, uint64_t a2, struct s_141697cc0_2 *a3)
{
    struct s_141697cc0_32 *v1;
    struct class_1466801c8 *v2;
    uint8_t local_38[24];

    v1 = (struct s_141697cc0_32 *)a3->f0x0_64;
    v2 = (struct class_1466801c8 *)v1->f0x8_64;
    sub_1450f7620(((struct s_1401cbc20_1 *)(local_38)), v1, a3->f0x10_64, a3->f0x8_32);
    sub_141697d20(v2, local_38);
    sub_1450f75c0(((void *)(a3->f0x0_64)));
    *(uint64_u *)a3->f0x0_64 = 0;
    return (struct s_1450f7570_16 *)sub_1450f7570(*(uint64_u *)&local_38[16]);
}

void sub_141697d20(struct class_1466801c8 *a1, void *a2)
{
    if (a1 != NULL) {
        ((struct class_1466801c8 *)(a1))->ctor(a2); return;
    }
    return;
}

struct class_1466801c8 *class_1466801c8::ctor(void *a2)
{
    struct class_1466801c8 *self = this;
    uint64_t v1, v2, v5, v6, v8, v9, v11, v12, v14, v15;
    struct s_141697d30_32 *v3;
    struct s_140008d40_0 *v4;
    void *v7, *v13;
    struct s_141697d30_33 *v10;
    struct s_141697d30_34 *v16;

    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->vt = ((struct class_1466801c8_vtbl *)((void *)&g_14667fa38));
    sub_140008d40(((struct s_140008d40_0 *)(((char *)((void *)self)) + 56)), ((void *)(*(uint64_u *)a2)));
    self->f0x54_32 = 0;
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)self)) + 72);
    if (self->f0x50_32 != 0) {
        v1 = 0;
        do {
            v2 = v1 << 3;
            sub_140324ef0(((void *)(*(uint64_u *)a2)), ((void *)(v2 + self->f0x48_64)));
            v3 = ((struct s_141697d30_32 *)(*(ptr_u *)(self->f0x48_64 + v2)));
            while (v3 != NULL) {
                sub_140324ef0(((void *)(*(uint64_u *)a2)), ((char *)((void *)v3)) + 16);
                sub_14155a0b0(((char *)((void *)v3)) + 8);
                v3 = (struct s_141697d30_32 *)v3->f0x10_64;
            }
            v1 = v1 + 1;
        } while (v1 < self->f0x50_32);
    }
    sub_144e774f0(((char *)((void *)self)) + 96);
    self->f0x6c_8 = self->f0x6c_8 | 4;
    if (self->f0x68_32 == 0) {
        v4 = (struct s_140008d40_0 *)self->f0x38_64;
        self->f0x68_32 = (uint32_t)sub_144fc21d0(((void *)((int8_t)self->f0x47_8 < 0 ? (uint64_t)&self->f0x38_64 : (v4 != NULL ? (uint64_t)v4 : (uint64_t)&g_14678d1bb))), 0);
    }
    self->vt = ((struct class_1466801c8_vtbl *)((void *)&g_1466801c8));
    sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)self)) + 112);
    if (self->f0x78_16 != 0) {
        v5 = 0;
        v6 = 0;
        do {
            v7 = (void *)(self->f0x70_64 + v5);
            sub_144db8cb0(v7);
            if (*(uint8_t *)(((char *)(v7)) + 12) == 1) {
                sub_14023c450(((struct class_14655f370 *)(*(uint64_u *)v7)), a2);
            }
            v6 = v6 + 1;
            v5 = v5 + 16;
        } while (v6 < self->f0x78_16);
    }
    self->f0x8c_32 = 0;
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)self)) + 128);
    if (self->f0x88_32 != 0) {
        v8 = 0;
        do {
            v9 = v8 << 3;
            sub_144db82a0(((void *)(*(uint64_u *)a2)), ((void *)(v9 + self->f0x80_64)));
            v10 = ((struct s_141697d30_33 *)(*(ptr_u *)(self->f0x80_64 + v9)));
            while (v10 != NULL) {
                sub_144db82a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)v10)) + 8);
                v10 = (struct s_141697d30_33 *)v10->f0x8_64;
            }
            v8 = v8 + 1;
        } while (v8 < self->f0x88_32);
    }
    sub_140324ef0(((void *)(*(uint64_u *)a2)), ((char *)((void *)self)) + 160);
    if (self->f0xa8_16 != 0) {
        v11 = 0;
        v12 = 0;
        do {
            v13 = (void *)(self->f0xa0_64 + v11);
            sub_140b59340(v13);
            if (*(uint8_t *)(((char *)(v13)) + 12) == 1) {
                sub_14088ac00(((struct class_14667ecf8 *)(*(uint64_u *)v13)), a2);
            }
            v12 = v12 + 1;
            v11 = v11 + 16;
        } while (v12 < self->f0xa8_16);
    }
    self->f0xbc_32 = 0;
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)self)) + 176);
    if (self->f0xb8_32 == 0) {
        return self;
    }
    v14 = 0;
    do {
        v15 = v14 << 3;
        sub_144db82a0(((void *)(*(uint64_u *)a2)), ((void *)(v15 + self->f0xb0_64)));
        v16 = ((struct s_141697d30_34 *)(*(ptr_u *)(self->f0xb0_64 + v15)));
        while (v16 != NULL) {
            sub_144db82a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)v16)) + 8);
            v16 = (struct s_141697d30_34 *)v16->f0x8_64;
        }
        v14 = v14 + 1;
    } while (v14 < self->f0xb8_32);
    return self;
}
