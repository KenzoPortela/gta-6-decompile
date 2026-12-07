#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1421267f0.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/audio/audio_1448b6580.h"
#include "americas/src/sub_story/game/physics/physics_1448b68f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4eea0.h"
#include "americas/src/sub_story/game/animation/animation_144e4ef50.h"

int8_t class_146678c90::vf2()
{
    uint64_t rdx;
    uint8_t v1;
    uint32_t v2;
    struct s_1421267f0_33 *v3;
    uint8_t local_30[12];
    uint8_t local_20[16];

    sub_144e4eea0(((struct s_140311890_0 *)(((char *)((void *)this)) + 64)), rdx);
    v1 = this->f0xc8_8;
    if (v1 == 2) {
        v2 = this->f0x124_32;
        *(uint64_u *)local_30 = this->f0x128_64;
        *(uint32_u *)&local_30[8] = v2;
        sub_1448b6580(this, ((struct s_140004ce0_1 *)(local_30)));
    } else if (v1 == 1) {
        v3 = ((struct s_1421267f0_33 *)(*(ptr_u *)(this->f0x40_64 + 152)));
        sub_144e4ef50(((struct s_1400076c0_35 *)(v3->f0x80_64)), v3->f0xa8_64, ((struct s_140007b80_0 *)(local_20)));
        sub_1448b68f0(((struct s_1448b67a0_0 *)(((char *)((void *)this)) + 240)), ((struct s_140003fc0_36 *)(this->f0x58_64)), local_20, ((struct s_14001a000_35 *)(*(uint64_u *)(*(uint64_u *)(this->f0x38_64 + 152) + 168))));
    }
    return 1;
}
