#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420481c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"

int32_t class_1464f6110::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420481c0_32 *v1;
    struct s_1420481c0_33 *v2;
    uint32_t v3, v5, v6;
    uint8_t v4;

    v1 = (struct s_1420481c0_32 *)sub_144e587b0(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420481c0_33 *)sub_144db7a10(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x14_32;
    v4 = this->f0x1c_8;
    v5 = v2->f0x220_32 & v3;
    if (v4 == 1) {
        v6 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        if (v5 != 0 || (this->f0x18_32 & v2->f0x224_32) != 0) {
            return v6;
        }
    } else if (v5 != v3 || (~v2->f0x224_32 & this->f0x18_32) != 0) {
        return 0;
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | (v4 ^ 1);
}
