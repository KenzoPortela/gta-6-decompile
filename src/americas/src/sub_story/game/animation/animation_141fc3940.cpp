#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141fc3940.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/animation/animation_141110f60.h"
#include "americas/src/sub_story/game/animation/animation_141110fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f4d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/animation/animation_142ad7fd0.h"
#include "americas/src/sub_story/game/physics/physics_144fcd1c0.h"

void class_1463254a0::vf1(uint64_t a2)
{
    uint16_t v1, v6, v12;
    void *v2, *v7, *v13;
    uint64_t v3, v4, v8, v9, v14, v15;
    struct s_141110fc0_0 *v5;
    struct s_141fc3940_32 *v10;
    struct s_142858050_0 *v11;
    uint64_t local_58;
    uint8_t local_50[32];

    v1 = this->f0x10_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x8_64;
        v3 = (uint32_t)v1 << 2;
        v4 = 0;
        do {
            v5 = (struct s_141110fc0_0 *)sub_144fcd1c0(*(uint32_u *)(((char *)(v2)) + v4));
            if (v5 != NULL) {
                sub_141110fc0(v5, 0);
            }
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    v6 = this->f0x20_16;
    if (v6 != 0) {
        v7 = (void *)this->f0x18_64;
        v8 = (uint32_t)v6 << 2;
        v9 = 0;
        do {
            v10 = (struct s_141fc3940_32 *)sub_144fcd1c0(*(uint32_u *)(((char *)(v7)) + v9));
            if (v10 == NULL) goto continue_b11;
            if (this->f0x50_8 == 1) {
                v11 = (struct s_142858050_0 *)v10->f0x180_64;
                if (v11 != NULL) {
                    sub_142858050(v11, 0);
                }
            }
            sub_141110fc0(v10, 1);
        continue_b11:
            v9 = v9 + 4;
        } while (v8 != v9);
    }
    *(ptr_u *)local_50 = &local_58;
    *(ptr_u *)&local_50[8] = (void *)sub_142ad7fd0;
    *(ptr_u *)&local_50[16] = (void *)sub_1401167b0;
    local_58 = (uint64_t)this;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    sub_1413f4d30(this->f0x38_32, this->f0x3c_32, this->f0x30_16, ((void *)(a2)), ((uint64_t)(local_50)));
    v12 = this->f0x48_16;
    if (v12 != 0) {
        v13 = (void *)this->f0x40_64;
        v14 = (uint32_t)v12 << 2;
        v15 = 0;
        for (;;) {
            sub_141110f60(*(uint32_u *)(((char *)(v13)) + v15));
            v15 = v15 + 4;
            if (v14 == v15) break;
        }
    }
    return;
}
