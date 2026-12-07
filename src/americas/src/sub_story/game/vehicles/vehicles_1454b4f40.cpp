#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1454b4f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c8050.h"
#include "americas/src/sub_story/game/physics/physics_1407cbaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145054ec0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void class_146545240::ctor_2()
{
    uint32_t v1, v3, v10;
    uint64_t v2, v6, v7, v8, v11;
    struct s_1454b4f40_32 *v4, *v5;
    struct s_1405c8050_0 *v9;
    struct s_1450cb0e0_0 *v12;
    struct s_1450cb0e0_0 *v13;

    this->vt = ((struct class_146545240_vtbl *)((void *)&g_146545240));
    v1 = this->f0x5b8_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1454b4f40_32 *)(*(ptr_u *)(this->f0x5b0_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1454b4f40_32 *)v4->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                v4 = v5;
            } while (v4 != NULL);
            v3 = this->f0x5b8_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = this->f0x5b0_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x5b0_64 = 0;
    this->f0x5c0_32 = 0;
    this->f0x5b8_32 = 0;
    this->f0x5a4_32 = 0;
    v7 = this->f0x5a8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x5a0_32 = 0;
    this->f0x5a8_64 = 0;
    this->f0x54c_32 = 0;
    v8 = this->f0x550_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    this->f0x548_32 = 0;
    this->f0x550_64 = 0;
    this->f0x530_64 = 3;
    this->f0x4b8_64 = 3;
    v9 = (struct s_1405c8050_0 *)this->f0x498_64;
    v10 = this->f0x494_32;
    if (v10 != 0) {
        v11 = (uint64_t)v10 * 1200;
        do {
            sub_1405c8050(v9);
            v9 = ((struct s_1405c8050_0 *)(((char *)((void *)v9)) + 1200));
            v11 = v11 - 1200;
        } while (v11 != 0);
        v9 = (struct s_1405c8050_0 *)this->f0x498_64;
    }
    this->f0x494_32 = 0;
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    this->f0x490_32 = 0;
    this->f0x498_64 = 0;
    v12 = (struct s_1450cb0e0_0 *)this->f0x478_64;
    if (v12 != NULL) {
        sub_1450cb0e0(v12, ((char *)((void *)this)) + 1144);
    }
    this->f0x478_64 = 0;
    v13 = (struct s_1450cb0e0_0 *)this->f0x3f0_64;
    if (v13 != NULL) {
        sub_1450cb0e0(v13, ((char *)((void *)this)) + 1008);
    }
    this->f0x3f0_64 = 0;
    sub_140ca91d0(((struct s_1400095e0_32 *)(((char *)((void *)this)) + 952)));
    sub_145054ec0(((struct s_14019ab30_1 *)(((char *)((void *)this)) + 616)));
    ((struct class_146535450 *)((struct class_146535450 *)this))->ctor(); return;
}
