#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e6d9d0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int32_t class_1466712d0::vf29(uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_145e6d9d0_33 *v1;
    uint32_t v2;

    v1 = (struct s_145e6d9d0_33 *)sub_144dd7540(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != NULL && (v1->f0x10_8 & 0x20) != 0 && v1->f0x898_64 != 0) {
        v2 = this->f0x110_32;
        if (v2 != 0) {
            sub_1402d9100(((struct s_140003c80_0 *)(((char *)((void *)this)) + 256)), v2, 7, (a4 & 0xffffffffffffff00) | 1, 0xffff);
        }
    }
    return 0;
}
