#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14314f6b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/control/control_141a1b600.h"
#include "americas/src/sub_story/game/vfx/vfx_142515710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int32_t class_14671dad0::vf2(struct s_140241ae0_1 *a2)
{
    struct s_14314f6b0_32 *v1;
    struct s_140074070_0 *v2;
    struct s_14314f6b0_33 *v3;
    uint32_t v4, v8, v12;
    struct s_14314f6b0_34 *v5;
    void *v6, *v9;
    uint64_t v7, v10, v11;
    uint64_t local_38;

    sub_140240750(((struct class_1463cd830 *)(a2->f0x18_64)), &local_38, this->f0x10_32, 1, 0);
    v1 = (struct s_14314f6b0_32 *)local_38;
    if (v1 == NULL) {
        return 0;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   != 2) {
        return 0;
    }
    v2 = (struct s_140074070_0 *)sub_1450fb340(v1->f0x110_32);
    if (v2 != NULL) {
        v3 = (struct s_14314f6b0_33 *)sub_144edcc30(v2, 0);
        if (v3 == NULL) {
            return 0;
        }
        v4 = this->f0x1c_32;
        if (v4 == 0) {
            return 0;
        }
        v5 = (struct s_14314f6b0_34 *)v3->f0x10_64;
        v6 = (void *)this->f0x20_64;
        v7 = ((uint64_t)v4 << 2) - 4;
        v8 = v5->f0x374_32;
        v9 = (void *)v5->f0x378_64;
        v10 = 0;
        for (;;) {
            v11 = sub_141a1b600(*(uint32_u *)(((char *)(v6)) + v10), v8, v9);
            v12 = v11;
            if ((uint8_t)v11 != 0) {
                return v12;
            }
            if (v7 != v10) {
                v10 = v10 + 4;
            } else {
                break;
            }
        }
        return v12;
    }
    a2->f0x33_8 = 1;
    return 0;
}
