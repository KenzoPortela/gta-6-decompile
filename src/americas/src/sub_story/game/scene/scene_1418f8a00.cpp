#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418f8a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_140055560.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/script/script_14154b810.h"
#include "americas/src/sub_story/game/renderer/renderer_1457902a0.h"

void class_1461d94a0::vf69()
{
    sub_1418f8a30(((struct s_1400016d0_33 *)(this->f0x3e8_64)), this->f0x3d8_8);
    ((struct class_1461d9250 *)((struct class_1461d9250 *)this))->vf69(__noarg, __noarg); return;
}

void sub_1418f8a30(struct s_14004b3f0_0 *a1, uint8_t a2)
{
    sub_14004b3f0(a1, 25, 2 - (uint32_t)a2); return;
}

void class_1461d9250::vf69(uint64_t a2, uint64_t a3)
{
    sub_1418f8a70(((struct s_14154b810_0 *)(*(uint64_u *)&g_14ab5cdf8)), this->f0x3e8_64, (a3 & 0xffffffffffffff00) | this->f0x3d8_8); return;
}

void sub_1418f8a70(struct s_1418f8a70_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v3, v5, v9, v10;
    uint64_t v2, v6, v7;
    struct s_1418f8a70_32 *v4;
    struct s_1418f8a70_33 *v8;

    v1 = a1->f0xf24_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = 0;
    v3 = v1;
    for (;;) {
        v4 = ((struct s_140014c20_0 *)(*(ptr_u *)(a1->f0xf28_64 + (v2 << 3))));
        v5 = v4->f0x8_32;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) {
            v7 = 0;
        } else {
            v8 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v8 == NULL) {
                v7 = 0;
            } else {
                v9 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
                v10 = v8->f0x30_32;
                v7 = (((v5 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v10) ^ v10)) != 0 ? 0 : v8->f0x8_32 * (uint32_t)v6 + v8->f0x0_64;
            }
        }
        if (v7 == a2) {
            sub_1457902a0(((struct s_14003eee0_32 *)(v4)), 4, a3);
            v3 = a1->f0xf24_32;
            a3 = (uint32_t)a3;
        }
        v2 = v2 + 1;
        if (v2 >= v3) break;
    }
    return;
}
