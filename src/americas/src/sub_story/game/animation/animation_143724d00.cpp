#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143724d00.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a41a0.h"
#include "americas/src/sub_story/game/animation/animation_143724c70.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1464f35f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143724d00_32 *v1;
    struct s_143724d00_33 *v2;
    uint8_t v3, v4;
    struct s_143724d00_34 *v5;
    uint64_t v6;
    uint32_t v7, v8, v10;
    struct s_143724d00_35 *v9;
    bool v11;

    v1 = (struct s_143724d00_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 != NULL && v1->f0x30_8 == 4) {
        v2 = (struct s_143724d00_33 *)sub_1401b01d0(v1->f0x9c_32);
        if (v2 == NULL) {
            v3 = __clobbered_r8;
            v4 = 0;
            return v4 & v3;
        }
        v5 = (struct s_143724d00_34 *)v2->f0x10_64;
        if (v5 == NULL) {
            v3 = __clobbered_r8;
            v4 = 0;
            return v4 & v3;
        }
        v6 = VCALL(v5, 0)(v5, 1);
        if ((uint8_t)v6 == 0) {
            v3 = __clobbered_r8;
            v4 = 0;
            return v4 & v3;
        }
        v7 = this->f0x14_32;
        v8 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v7 == 0);
        if (v7 != 0) {
            v3 = __clobbered_r8;
        } else {
            v3 = 1;
            if (v5->f0xf0_32 == 3) {
                v4 = 1;
                return v4 & v3;
            }
        }
        v9 = (struct s_143724d00_35 *)v5->f0x10_64;
        if (v9 == NULL) {
            v4 = 0;
            return v4 & v3;
        }
        v10 = v9->f0x298_32;
        v4 = 1;
        if (v10 - 1 > 1) {
            if (v10 == 0) {
                v3 = v8;
                return v4 & v3;
            }
            v11 = v7 == 2;
        } else {
            v11 = v7 == 1;
        }
        v3 = v11;
        return v4 & v3;
    }
    return 0;
}
