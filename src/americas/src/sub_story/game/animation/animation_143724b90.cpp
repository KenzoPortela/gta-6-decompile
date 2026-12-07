#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143724b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/animation/animation_143724b40.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1464f3650::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143724b90_32 *v1;
    struct s_143724b90_33 *v2;
    uint32_t v3, v5, v6, v9, v10;
    struct s_143724b90_34 *v4;
    uint64_t v7;
    struct s_143724b90_35 *v8;

    v1 = (struct s_143724b90_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x30_8 != 4) {
        return 0;
    }
    v2 = (struct s_143724b90_33 *)sub_1401b01d0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x18_32;
    if (this->f0x14_8 == 1) {
        if (v3 != 0x1ffff) {
            v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
            v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
            if ((~v5 & v4->f0x30_32) == 0) {
                v6 = v3 & 0xfffe0000;
                if ((v5 & 0x7fe0000) == v6) {
                    v7 = ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(v4->f0x0_64 != 0);
                    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & v2->f0x1c_8);
                }
            }
        }
        v7 = 0;
        return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & v2->f0x1c_8);
    }
    if (v3 != 0x1ffff) {
        v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
        v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
        if ((~v9 & v8->f0x30_32) == 0) {
            v10 = v3 & 0xfffe0000;
            if ((v9 & 0x7fe0000) == v10) {
                return ((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)(v8->f0x0_64 != 0);
            }
        }
    }
    return 0;
}
