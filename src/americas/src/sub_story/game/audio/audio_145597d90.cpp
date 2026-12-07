#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145597d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1420e4550.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"

int32_t class_146612110::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rdi;
    void *v1;
    uint64_t v2, v6;
    uint32_t v3, v5, v7, v8, v9;
    struct s_145597d90_32 *v4;

    v1 = *(ptr_u *)&g_149e40e48;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = this->f0x18_32;
        v2 = (rdi & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(((char *)(v1)) + ((uint64_t)(v3 >> 5) << 2) + 8) >> (v3 & 0x1f)) & 1);
    }
    v4 = (struct s_145597d90_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = ((uint64_t)(sub_144eda820(v4->f0x9c_32)));
        if (v6 == 0) {
            v5 = 0;
        } else {
            v7 = this->f0x18_32;
            v8 = *(uint32_u *)(v6 + ((uint64_t)(v7 >> 5) << 2) + 872);
            v5 = ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)((v8 >> (v7 & 0x1f)) & 1);
        }
    }
    v9 = this->f0x14_32;
    if (v9 == 1) {
        return v5;
    }
    if (v9 != 0) {
        if (v9 != 2) {
            return 0;
        }
        v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)v5);
    }
    return v2;
}
