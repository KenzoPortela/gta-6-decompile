#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a65640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/task/ai_140062d40.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/task/ai_140062f20.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/peds/peds_1401bc740.h"
#include "americas/src/sub_story/game/streaming/streaming_14030c4c0.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/scene/scene_140527c60.h"
#include "americas/src/sub_story/game/vfx/vfx_140efa960.h"
#include "americas/src/sub_story/game/system/system_141ba8980.h"
#include "americas/src/sub_story/game/physics/physics_1448b5cf0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/audio/audio_144edefa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff3770.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c3500.h"
#include "americas/src/sub_story/game/task/ai_145721b20.h"
#include "americas/src/sub_story/game/network/network_1458631d0.h"
#include "americas/src/sub_story/game/script/script_14594da40.h"
#include "americas/src/sub_story/game/stats/stats_145961490.h"
#include "americas/src/sub_story/game/audio/audio_1459d5a00.h"

uint64_t sub_145a65640(struct s_145a65650_0 *a1, struct s_145a65650_1 *a2)
{
    return ((uint64_t)(sub_145a65650(a1, a2)));
}

struct class_1466788e0 *sub_145a65650(struct s_145a65650_0 *a1, struct s_145a65650_1 *a2)
{
    struct s_145a65650_32 *v1;
    struct class_1466788e0 *v2;
    uint32_t v3, v9, v16, v17, v18, v19;
    uint64_t v4, v6, v7, v10, v11, v12, v13;
    struct s_144e28fc0_0 *v5;
    void *v8;
    struct s_145a65650_33 *v14;
    struct s_145a65650_34 *v15;
    struct s_145721cd0_1 *v20;
    struct class_146677d50 *v21;
    uint64_t local_48;
    uint64_t local_40;

    v1 = (struct s_145a65650_32 *)a2->f0x0_64;
    v2 = (struct class_1466788e0 *)sub_145a65830(((struct s_140062d40_0 *)(v1->f0xa0_64)));
    if (v2 != NULL) {
        ((struct class_14668bca0 *)((struct class_14668bca0 *)v2))->ctor_2(v1);
        v2->vt = ((struct class_1466788e0_vtbl *)((void *)&g_1466788e0));
    }
    sub_144ff2000(((struct class_146676580 *)(v2)), ((void *)(a2->f0x8_64)));
    v3 = a1->f0x8_32;
    v4 = a2->f0x8_64;
    v5 = (struct s_144e28fc0_0 *)a2->f0x88_64;
    v6 = sub_1456c3500(v3);
    v7 = sub_1458631d0(v3);
    if ((uint32_t)v6 != 2) {
        if ((uint32_t)v6 != 1) {
            v8 = ((char *)((void *)a1)) + 12;
        } else {
            v9 = a1->f0xc_32;
            v10 = a1->f0x10_32;
            if (v9 != 3) {
                v11 = a1->f0x14_32;
                local_48 = v4;
                v12 = (uint64_t)&g_149e461b0;
                v13 = v9;
                v8 = ((char *)((void *)a1)) + 24;
            } else {
                local_48 = v4;
                v12 = (uint64_t)&g_149e461b0;
                v13 = 3;
                v11 = 0;
                v8 = ((char *)((void *)a1)) + 20;
            }
            v14 = (struct s_145a65650_33 *)((fn_t)*(uint64_u *)&g_149e461c8)(v12, v13, v10, v11);
            sub_145a65820(v2, v14);
            if (v14 != NULL) {
                v15 = (struct s_145a65650_34 *)v14->f0x18_64;
                v16 = atomic_add32((uint64_t)&v14->f0x10_32, 0xffffffff);
                if (v16 == 1) {
                    VCALL(v14, 0)(v14, 1);
                }
                if (v15 != NULL) {
                    v17 = atomic_add32((uint64_t)&v15->f0x10_32, 0xffffffff);
                    if (v17 == 1) {
                        VCALL(v15, 0)(v15, 1);
                    }
                }
            }
        }
    } else {
        v18 = a1->f0xc_32;
        v8 = ((char *)((void *)a1)) + 16;
        local_40 = 0;
        sub_145a65840(v5, v18, &local_40);
        sub_145a65820(v2, ((struct s_1459617f0_1 *)(local_40)));
    }
    if ((uint32_t)v7 == 2) {
        v19 = *(uint32_u *)v8;
        local_40 = 0;
        sub_145a65870(v5, v19, &local_40);
        v20 = (struct s_145721cd0_1 *)local_40;
        if (v20 != NULL) {
            sub_145721cd0(((struct s_145721cd0_0 *)(((char *)((void *)v2)) + 64)), v20);
        }
    }
    v21 = (struct class_146677d50 *)sub_1401379f0(72);
    ((struct class_14668b200 *)((struct class_14668b200 *)v21))->ctor();
    v21->vt = ((struct class_146677d50_vtbl *)((void *)&g_146677d50));
    v21->f0x28_8 = 0;
    v21->f0x20_64 = a2->f0x8_64;
    sub_144ea3190(((struct class_146675d60 *)(v21)), ((struct class_146676680 *)(v2)));
    return v2;
}

void sub_145a65820(void *a1, struct s_1459617f0_1 *a2)
{
    sub_1459616b0(((struct s_141c746a0_0 *)(((char *)(a1)) + 64)), a2); return;
}

uint64_t sub_145a65830(struct s_144edefa0_0 *a1)
{
    return sub_144ff1ff0(a1, 552);
}

void sub_145a65840(struct s_144e28fc0_0 *a1, uint32_t a2, void *a3)
{
    struct s_145a65840_32 *v1;

    v1 = (struct s_145a65840_32 *)sub_144e28fc0(a1, a2, 32);
    if (v1 != NULL) {
        *(uint64_u *)a3 = v1->f0x10_64;
    }
    return;
}

void sub_145a65870(struct s_144e28fc0_0 *a1, uint32_t a2, void *a3)
{
    struct s_145a65870_32 *v1;

    v1 = (struct s_145a65870_32 *)sub_144e28fc0(a1, a2, 34);
    if (v1 != NULL) {
        *(uint64_u *)a3 = v1->f0x10_64;
    }
    return;
}

struct class_14668bca0 *class_14668bca0::ctor_2(void *a2)
{
    struct class_14668bca0 *self = this;
    v256_t v1;
    void *v2;

    ((struct class_14668b4c0 *)((struct class_14668b4c0 *)self))->ctor_2(((uint64_t)(a2)), 44, 2);
    self->vt = ((struct class_14668bca0_vtbl *)((void *)&g_14668bca0));
    *(v256_u *)(((char *)((void *)self)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 88) = v256(0, 0, 0, 0);
    ((struct class_146209118 *)((struct class_146209118 *)&self->f0x78_64))->ctor_14();
    self->f0x88_32 = 1;
    *(v256_u *)(((char *)((void *)self)) + 144) = v256(0, 0, 0, 0);
    self->f0x78_64 = (uint64_t)&g_14668c160;
    ((struct class_146209118 *)((struct class_146209118 *)&self->f0xb0_64))->ctor_14();
    v1 = *(v256_t *)&g_146181c20;
    v2 = ((char *)((void *)self)) + 296;
    self->f0xc0_32 = 1;
    *(v256_u *)(((char *)((void *)self)) + 200) = v256(0, 0, 0, 0);
    self->f0xb0_64 = (uint64_t)&g_14668c160;
    self->f0xe8_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)self)) + 240) = v1;
    self->f0x110_16 = 257;
    sub_1405283a0(((struct s_1405283a0_0 *)(((char *)((void *)self)) + 280)), v2, 32);
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 328) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 360) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 392) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 424) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 456) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 488) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 520) = v256(0, 0, 0, 0);
    return self;
}
