#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1408b7c00.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_14055dce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794690.h"
#include "americas/src/sub_story/game/physics/physics_140c16c60.h"
#include "americas/src/sub_story/game/physics/physics_14101b450.h"
#include "americas/src/sub_story/game/physics/physics_14211ae50.h"
#include "americas/src/sub_story/game/physics/physics_14269db10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f7c3c0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/physics/physics_1453e11f0.h"

struct class_14618cd18 *class_14618cd18::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_14618cd18::dtor()
{
    uint64_t v1, v8, v9, v11, v15, v16, v19, v20, v21;
    void *v2, *v6, *v7;
    struct s_1453e1660_0 *v3;
    struct class_146209110 *v4;
    uint16_t v5;
    struct s_1408b7c30_32 *v10;
    struct s_140c16c60_0 *v12;
    struct s_14211ae50_0 *v13;
    struct s_1408b7c30_33 *v14;
    uint8_t v17, v18;

    this->vt = ((struct class_14618cd18_vtbl *)((void *)&g_14618cd18));
    v1 = this->f0x38_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    }
    v2 = (void *)this->f0x40_64;
    if (v2 != NULL) {
        v3 = ((struct s_140256540_0 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            sub_1453e1660(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 32);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 16);
    }
    this->f0x40_64 = 0;
    v4 = (struct class_146209110 *)this->f0x48_64;
    if (v4 != NULL) {
        v4->vt->vf0_deleting_dtor(v4, 1);
    }
    v5 = this->f0x30_16;
    v6 = (void *)this->f0x18_64;
    if (v5 >= 2) {
        v7 = ((char *)(v6)) + 288;
        v8 = (uint64_t)v5 * 272 - 272;
        v9 = 0;
        do {
            *(uint128_u *)(((char *)(v7)) + v9) = 0;
            v9 = v9 + 272;
        } while (v8 != v9);
    }
    sub_14055dce0(v6, v5);
    sub_14269db10(this->f0x20_64);
    sub_144f7c3c0(((void *)(this->f0x28_64)), this->f0x36_16);
    v10 = (struct s_1408b7c30_32 *)this->f0x58_64;
    if (v10 != NULL) {
        v10->f0x4_32 = 0;
        v11 = v10->f0x8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 16);
    }
    v12 = (struct s_140c16c60_0 *)this->f0xa0_64;
    if (v12 != NULL) {
        sub_140c16c60(v12);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 80);
    }
    v13 = (struct s_14211ae50_0 *)this->f0xe8_64;
    if (v13 != NULL) {
        sub_14211ae50(v13);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 208);
    }
    v14 = (struct s_1408b7c30_33 *)this->f0x10_64;
    if (v14 != NULL) {
        sub_14017dc60(((struct s_14002eb40_35 *)(v14->f0x20_64)), 0);
        ((void (*)(FD_ANYARGS))sub_1451f3820)(this->f0x10_64, 1,   &v14);
    }
    v15 = this->f0x90_64;
    if (v15 != 0) {
        ((void (*)(FD_ANYARGS))sub_14101b450)(v15,   &v14);
    }
    v16 = this->f0xa8_64;
    if (v16 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v16,   &v14);
    }
    v17 = this->f0xda_8;
    v18 = v17;
    if (v17 != 0) {
        v19 = 0;
        do {
            v20 = *(uint64_u *)(this->f0x98_64 + (v19 << 3));
            if (v20 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 160);
                v18 = this->f0xda_8;
            }
            v19 = v19 + 1;
        } while (v19 < v18);
    }
    v21 = this->f0x98_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    this->vt = ((struct class_14618cd18_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this))); return;
}
