#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad4aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_140162850.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_14032fc90.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad4f60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

void class_146544c70::ctor_2()
{
    struct s_140ad4aa0_32 *v1;
    struct s_140ad4aa0_35 *v2;
    struct s_140ad4aa0_33 *v3;
    struct s_140ad4aa0_36 *v4;
    struct s_140ad4aa0_34 *v5;
    uint64_t v6, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28,
        v29;
    uint32_t v7;
    void *v8, *v11, *v20;

    this->vt = ((struct class_146544c70_vtbl *)((void *)&g_146544c70));
    v1 = (struct s_140ad4aa0_32 *)this->f0x288_64;
    if (v1 != NULL) {
        v1->f0x8_64 = 256;
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e1398));
        sub_1455060a0(v2, v1);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1);
        }
        this->f0x288_64 = 0;
    }
    v3 = (struct s_140ad4aa0_33 *)this->f0x290_64;
    if (v3 != NULL) {
        v3->f0x8_64 = 256;
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e1398));
        sub_1455060a0(v4, v3);
        if (v4->f0x18_64 != 0) {
            sub_140189080(v4, v3);
        }
        this->f0x290_64 = 0;
    }
    v5 = (struct s_140ad4aa0_34 *)this->f0x2a0_64;
    if (v5 != NULL) {
        v5->f0x1014_32 = 0;
        v6 = v5->f0x1018_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 40);
        this->f0x2a0_64 = 0;
    }
    v7 = this->f0x47c_32;
    if (v7 != 0) {
        v8 = (void *)this->f0x480_64;
        v9 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4);
        v10 = 0;
        for (;;) {
            v11 = *(ptr_u *)(((char *)(v8)) + v10);
            if (v11 != NULL) {
                VCALL(v11, 3)(v11, 1);
            }
            v10 = v10 + 24;
            if (v9 == v10) break;
        }
    }
    this->f0x4cc_32 = 0;
    v12 = this->f0x4d0_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x4c8_32 = 0;
    this->f0x4d0_64 = 0;
    if (this->f0x4a2_16 != 0) {
        v13 = this->f0x498_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    this->f0x48c_32 = 0;
    v14 = this->f0x490_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    this->f0x488_32 = 0;
    this->f0x490_64 = 0;
    this->f0x47c_32 = 0;
    v15 = this->f0x480_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0x478_32 = 0;
    this->f0x480_64 = 0;
    this->f0x46c_32 = 0;
    v16 = this->f0x470_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0x468_32 = 0;
    this->f0x470_64 = 0;
    this->f0x45c_32 = 0;
    v17 = this->f0x460_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    this->f0x458_32 = 0;
    this->f0x460_64 = 0;
    this->f0x3c4_32 = 0;
    v18 = this->f0x3c8_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    this->f0x3c0_32 = 0;
    this->f0x3c8_64 = 0;
    this->f0x3b4_32 = 0;
    v19 = this->f0x3b8_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    this->f0x3b0_32 = 0;
    this->f0x3b8_64 = 0;
    this->f0x35c_32 = 0;
    v20 = (void *)this->f0x360_64;
    if (((v20 == NULL) | ((uint64_t)this + 872 == (uint64_t)v20)) == 0) {
        sub_144d9c130(((uint64_t)(v20)));
    }
    this->f0x358_32 = 16;
    this->f0x360_64 = 0;
    this->f0x344_32 = 0;
    v21 = this->f0x348_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    this->f0x340_32 = 0;
    this->f0x348_64 = 0;
    this->f0x334_32 = 0;
    v22 = this->f0x338_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    this->f0x330_32 = 0;
    this->f0x338_64 = 0;
    this->f0x324_32 = 0;
    v23 = this->f0x328_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    this->f0x320_32 = 0;
    this->f0x328_64 = 0;
    this->f0x314_32 = 0;
    v24 = this->f0x318_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    this->f0x310_32 = 0;
    this->f0x318_64 = 0;
    this->f0x304_32 = 0;
    v25 = this->f0x308_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    this->f0x300_32 = 0;
    this->f0x308_64 = 0;
    this->f0x2cc_32 = 0;
    v26 = this->f0x2d0_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    this->f0x2c8_32 = 0;
    this->f0x2d0_64 = 0;
    this->f0x2bc_32 = 0;
    v27 = this->f0x2c0_64;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    this->f0x2b8_32 = 0;
    this->f0x2c0_64 = 0;
    this->f0x2ac_32 = 0;
    v28 = this->f0x2b0_64;
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    this->f0x2a8_32 = 0;
    this->f0x2b0_64 = 0;
    this->f0x27c_32 = 0;
    v29 = this->f0x280_64;
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    this->f0x278_32 = 0;
    this->f0x280_64 = 0;
    sub_140ad4f60(((char *)((void *)this)) + 16); return;
}
