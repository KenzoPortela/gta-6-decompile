#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/UpdateInstruments.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/physics/physics_1409e4390.h"
#include "americas/src/sub_story/game/audio/audio_1409e43b0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4590.h"
#include "americas/src/sub_story/game/audio/audio_1409e4610.h"
#include "americas/src/sub_story/game/frontend/frontend_14102d320.h"
#include "americas/src/sub_story/game/task/ai_141f6bdd0.h"
#include "americas/src/sub_story/game/control/control_14233c340.h"
#include "americas/src/sub_story/game/control/control_14233d570.h"

void class_1461b6ca0::vf8(struct s_14102d320_1 *a2)
{
    uint32_t v1, v11;
    struct s_1409e43b0_0 *v2, *v10;
    void *v3, *v4, *v7;
    uint64_t v5, v6, v12;
    float v8, v9;
    uint8_t local_30[4];
    uint8_t local_2c[4];

    sub_140591570(local_30);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_30)   == 0) {
        sub_14233d570(local_2c);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, local_2c)   == 0) {
            ((struct class_1461b5af0 *)((struct class_1461b5af0 *)this))->vf8(a2);
            return;
        }
        v1 = this->f0x194_32;
        if (v1 != 0) {
            v2 = (struct s_1409e43b0_0 *)a2->f0x10_64;
            v3 = (void *)this->f0x188_64;
            v4 = (void *)this->f0x198_64;
            v5 = 0;
            do {
                v6 = v5 << 2;
                v7 = ((char *)(v3)) + v6;
                v8 = *(float_u *)(((char *)((void *)v2)) + ((int64_t)*(int32_u *)(((char *)(v4)) + v6) << 2));
                v9 = *(float_u *)v7 - v8;
                if (!(0.01f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000))), v9))) {
                    this->f0x1a0_8 = 1;
                    *(float_u *)v7 = v8;
                }
                v5 = v5 + 1;
            } while (v1 != v5);
        }
        sub_141f6bdd0(((struct class_1461b5c70 *)(this)), ((struct s_1400016d0_33 *)(a2->f0x8_64)));
    } else {
        if (this->f0x1a0_8 != 1) {
            ((struct class_1461b5af0 *)((struct class_1461b5af0 *)this))->vf8(a2);
            return;
        }
        v10 = (struct s_1409e43b0_0 *)a2->f0x10_64;
        if ((uint8_t)sub_1409e4610(v10, ((uint64_t)("UpdateInstruments"))) == 0) {
            ((struct class_1461b5af0 *)((struct class_1461b5af0 *)this))->vf8(a2);
            return;
        }
        v11 = this->f0x194_32;
        if (v11 != 0) {
            v12 = 0;
            do {
                sub_1409e4390(v10, *(uint32_u *)(this->f0x188_64 + (v12 << 2)));
                v12 = v12 + 1;
            } while (v11 != v12);
        }
        sub_1409e4590(v10, 0);
        this->f0x1a0_8 = 0;
    }
    ((struct class_1461b5af0 *)((struct class_1461b5af0 *)this))->vf8(a2);
    return;
}
