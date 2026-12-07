#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14267efd0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/audio/audio_14043b290.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"

void class_146186388::sub_14267efd0(uint32_t a2, uint8_t a3, uint64_t a4)
{
    uint32_t v1, v5;
    uint8_t v2;
    uint64_t v3, v6, v7, v8;
    struct s_14267efd0_32 *v4;
    struct s_14267efd0_33 *v9;

    v1 = this->f0x10_32;
    if (v1 == 0) {
        v2 = ((uint8_t)a4 << 7) | (a3 & 0x7f);
        sub_145810bd0(((struct s_1400f1680_0 *)(((char *)((void *)this)) + 8)));
        v3 = this->f0x10_32;
    } else {
        v4 = ((struct s_14267efd0_32 *)(*(ptr_u *)(this->f0x8_64 + ((uint64_t)(a2 % v1) << 3))));
        for (; v4 != NULL; v4 = ((struct s_14267efd0_32 *)(v4->f0x8_64))) {
            if (v4->f0x0_32 == a2) {
                return;
            }
        }
        v3 = v1;
        v2 = ((uint8_t)a4 << 7) | (a3 & 0x7f);
    }
    v5 = this->f0x18_32 + 1;
    this->f0x18_32 = v5;
    if (v5 == (uint32_t)v3 && this->f0x1f_8 != 0) {
        v6 = sub_1400f6200(v3);
        sub_14043b290(((struct s_1400f1680_0 *)(((char *)((void *)this)) + 8)), (uint32_t)v6);
        v3 = this->f0x10_32;
    }
    v7 = this->f0x8_64 + ((uint64_t)(a2 % (uint32_t)v3) << 3);
    v8 = *(uint64_u *)v7;
    v9 = (struct s_14267efd0_33 *)sub_144f97130(16);
    if (v9 != NULL) {
        v9->f0x0_32 = a2;
        v9->f0x4_8 = v2;
        v9->f0x8_64 = v8;
    }
    *(ptr_u *)v7 = v9;
    return;
}
