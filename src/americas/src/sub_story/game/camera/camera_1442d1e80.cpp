#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1442d1e80.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/text/text_140bdc940.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2f1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/frontend/frontend_1442d1b70.h"
#include "americas/src/sub_story/game/peds/peds_1442d2020.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"

void class_1465ccc40::vf4()
{
    void *v1, *v4, *v14;
    struct s_1442d1e80_32 *v2;
    uint32_t v3, v10, v11, v12;
    uint64_t v5, v6, v20;
    struct s_1442d1e80_33 *v7;
    struct s_1442d1e80_34 *v8;
    struct s_1442d1e80_35 *v9;
    struct s_1442d1e80_36 *v13;
    float v15, v16, v17;
    struct s_1442d1e80_37 *v18;
    uint128_t v19;
    uint8_t local_88[12];
    uint8_t local_78[32];
    uint8_t local_50[32];

    sub_140bdc940(this);
    v1 = (void *)(this->f0x10_64 + 32);
    for (;;) {
        v2 = ((struct s_14004cb50_0 *)(*(ptr_u *)v1));
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b6;
        v4 = (void *)v2->f0x10_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_1442d1e80_33 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            if (v7 == NULL) goto continue_b5;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0xc5a55dbb)   == 0) goto continue_b5;
            this->f0x48_64 = (uint64_t)v7;
            v8 = (struct s_1442d1e80_34 *)v7->f0x38_64;
            v9 = (struct s_1442d1e80_35 *)v7->f0x40_64;
            if (v9 == NULL) {
                this->f0x50_64 = (uint64_t)v8;
            } else {
                v10 = atomic_add32((uint64_t)&v9->f0x8_32, 1);
                this->f0x50_64 = (uint64_t)v8;
                v11 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
                if (v11 == 1) {
                    VCALL(v9, 1)(v9);
                    v12 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
                    if (v12 == 1) {
                        VCALL(v9, 2)(v9);
                    }
                }
                v8 = (struct s_1442d1e80_34 *)this->f0x50_64;
            }
            if (v8 != NULL) {
                v13 = (struct s_1442d1e80_36 *)this->f0x8_64;
                v14 = (void *)this->f0x10_64;
                v15 = v13->f0x34_f32;
                v16 = (v8->f0x304_f32 - v15) / (v13->f0x38_f32 - v15);
                v17 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v16 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v16)), 0, 32)));
                this->f0x70_f32 = v17;
                this->f0x74_f32 = v17 * v13->f0x30_f32;
                v18 = (struct s_1442d1e80_37 *)sub_14523f890(v14);
                *(ptr_u *)local_88 = (void *)sub_1442d2020;
                *(uint32_u *)&local_88[8] = 0;
                sub_144dd57c0(((struct s_1401850f0_32 *)(local_50)), this, 0, local_88, 16);
                *(ptr_u *)&local_50[24] = (void *)sub_1403b5120;
                v19 = *(uint128_u *)local_50;
                v20 = *(uint64_u *)&local_50[24];
                *(uint64_u *)&local_78[16] = *(uint64_u *)&local_50[16];
                *(uint64_u *)&local_78[24] = v20;
                *(uint128_u *)local_78 = v19;
                sub_140a53010(((struct s_14020d810_34 *)(v18->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 48)), 0x8e9971fb, local_78, 1);
            }
            return;
        continue_b5:
            v6 = v6 + 8;
        } while (v5 != v6);
    continue_b6:
        v1 = ((char *)((void *)v2)) + 40;
    }
}
