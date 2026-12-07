#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2c3a0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/task/ai_14013f690.h"
#include "americas/src/sub_story/game/system/system_1404b6c80.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/audio/audio_14092ecb0.h"
#include "americas/src/sub_story/game/scene/scene_140987450.h"
#include "americas/src/sub_story/game/renderer/renderer_141076050.h"
#include "americas/src/sub_story/game/physics/physics_1412e2bc0.h"
#include "americas/src/sub_story/game/animation/animation_1420bb740.h"
#include "americas/src/sub_story/game/system/system_14428ba90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14544f2d0.h"

struct class_146678bd0 *class_146678bd0::vf0(uint32_t a2)
{
    this->ctor_2();
    if (a2 != 0) {
        ((struct class_14668b4c0 *)(this))->sub_140062e00();
    }
    return this;
}

void class_146678bd0::ctor_2()
{
    void *v1;
    uint8_t v2;
    struct s_140a2c3d0_33 *v3;
    struct s_140a2c3d0_34 *v4;
    int32_t v5;
    struct s_14544f2d0_0 *v6;
    uint64_t v7, v8;
    struct class_14640b1a0 *v9;

    this->vt = ((struct class_146678bd0_vtbl *)((void *)&g_146678bd0));
    v1 = *(ptr_u *)(this->f0x38_64 + 152);
    v2 = *(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14abc3ac0 + 192);
    if (v2 != 255) {
        v3 = ((struct s_1400095e0_35 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v2 << 3) + 16)));
        if (v3 != NULL) {
            v4 = (struct s_140a2c3d0_34 *)sub_140a2c4c0(((struct class_14640b1a0 *)(this->f0x40_64)));
            v5 = v4->f0x4_32;
            if (v5 != 0) {
                v6 = (struct s_14544f2d0_0 *)v4->f0x8_64;
                v7 = ((int64_t)v5 << 6) + ((int64_t)v5 << 8);
                do {
                    sub_14544f2d0(v6, v3->f0x20_64);
                    v6 = ((struct s_14544f2d0_0 *)(((char *)((void *)v6)) + 320));
                    v7 = v7 - 320;
                } while (v7 != 0);
            }
        }
    }
    v8 = this->f0x48_64;
    if (v8 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 80);
    }
    v9 = (struct class_14640b1a0 *)this->f0x40_64;
    if (v9 != NULL) {
        sub_140a2c4e0(((struct s_140a2c4e0_0 *)(v9)));
        if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149fe6528)), ((uint64_t)(v9))) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(v9)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149fe6528)), v9);
        }
    }
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_3(); return;
}

uint64_t sub_140a2c4c0(struct class_14640b1a0 *a1)
{
    return ((uint64_t)(((struct class_14640b1a0 *)(a1))->vf0()));
}

void *class_14640b1a0::vf0(uint64_t x1)
{
    return ((char *)((void *)this)) + 136;
}

void sub_140a2c4e0(struct s_140a2c4e0_0 *a1)
{
    struct s_1412e34e0_0 *v1;
    struct s_140a2c4e0_32 *v2;
    struct s_140a2c4e0_33 *v3;
    uint32_t v4, v5;
    uint64_t v6, v9, v12, v13, v16, v19, v20, v21;
    struct s_1410760e0_0 *v7;
    int32_t v8, v11, v15, v18;
    struct s_14428f760_0 *v10;
    struct s_1410763b0_0 *v14;
    struct s_140987510_0 *v17;

    v1 = (struct s_1412e34e0_0 *)a1->f0x128_64;
    if (v1 != NULL) {
        sub_1412e34e0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 96);
    }
    v2 = (struct s_140a2c4e0_32 *)a1->f0xe8_64;
    if (v2 != NULL) {
        v2->f0xf0_64 = 0;
        a1->f0xe8_64 = 0;
    }
    v3 = (struct s_140a2c4e0_33 *)a1->f0xf0_64;
    if (v3 != NULL) {
        v3->f0x204_8 = v3->f0x204_8 | 0x40;
        *(uint64_u *)(a1->f0xf0_64 + 232) = 0;
        a1->f0xf0_64 = 0;
    }
    v4 = a1->f0x200_32;
    if (v4 != 0) {
        v5 = atomic_add32((uint64_t)&g_149a9be64, 1);
        *(uint32_u *)(g_149a9b0a4 + ((uint64_t)v5 << 2)) = v4;
        a1->f0x200_32 = 0;
    }
    a1->f0xdc_32 = 0;
    v6 = a1->f0xe0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0xd8_32 = 0;
    a1->f0xe0_64 = 0;
    v7 = (struct s_1410760e0_0 *)a1->f0xd0_64;
    v8 = a1->f0xcc_32;
    if (v8 != 0) {
        v9 = (int64_t)v8 * 112;
        do {
            sub_1410760e0(v7);
            v7 = ((struct s_1410760e0_0 *)(((char *)((void *)v7)) + 112));
            v9 = v9 - 112;
        } while (v9 != 0);
        v7 = (struct s_1410760e0_0 *)a1->f0xd0_64;
    }
    a1->f0xcc_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    a1->f0xc8_32 = 0;
    a1->f0xd0_64 = 0;
    v10 = (struct s_14428f760_0 *)a1->f0xc0_64;
    v11 = a1->f0xbc_32;
    if (v11 != 0) {
        v12 = (int64_t)v11 * 176;
        do {
            sub_14428f760(v10);
            v10 = ((struct s_14428f760_0 *)(((char *)((void *)v10)) + 176));
            v12 = v12 - 176;
        } while (v12 != 0);
        v10 = (struct s_14428f760_0 *)a1->f0xc0_64;
    }
    a1->f0xbc_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    a1->f0xb8_32 = 0;
    a1->f0xc0_64 = 0;
    v13 = a1->f0xb0_64;
    a1->f0xac_32 = 0;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0xa8_32 = 0;
    a1->f0xb0_64 = 0;
    v14 = (struct s_1410763b0_0 *)a1->f0xa0_64;
    v15 = a1->f0x9c_32;
    if (v15 != 0) {
        v16 = (int64_t)v15 * 464;
        do {
            sub_1410763b0(v14);
            v14 = ((struct s_1410763b0_0 *)(((char *)((void *)v14)) + 464));
            v16 = v16 - 464;
        } while (v16 != 0);
        v14 = (struct s_1410763b0_0 *)a1->f0xa0_64;
    }
    a1->f0x9c_32 = 0;
    if (v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    a1->f0x98_32 = 0;
    a1->f0xa0_64 = 0;
    v17 = (struct s_140987510_0 *)a1->f0x90_64;
    v18 = a1->f0x8c_32;
    if (v18 != 0) {
        v19 = ((int64_t)v18 << 6) + ((int64_t)v18 << 8);
        do {
            sub_140987510(v17);
            v17 = ((struct s_140987510_0 *)(((char *)((void *)v17)) + 320));
            v19 = v19 - 320;
        } while (v19 != 0);
        v17 = (struct s_140987510_0 *)a1->f0x90_64;
    }
    a1->f0x8c_32 = 0;
    if (v17 != NULL) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    a1->f0x88_32 = 0;
    a1->f0x90_64 = 0;
    sub_1420bb740(((struct s_140054850_0 *)(((char *)((void *)a1)) + 104)));
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 16)));
    v20 = a1->f0x18_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v21 = a1->f0x8_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
