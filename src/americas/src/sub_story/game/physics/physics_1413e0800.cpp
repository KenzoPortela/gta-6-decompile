#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1413e0800.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140048260.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/audio/audio_1411b5960.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/network/network_1412dd070.h"
#include "americas/src/sub_story/game/physics/physics_141a11260.h"
#include "americas/src/sub_story/game/physics/physics_142107020.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"

uint64_t class_1466546c0::vf193()
{
    struct s_1413e0800_32 *v1;
    struct s_140004b40_0 *v2;
    uint32_t v3, v4;
    struct s_1413e0800_34 *v5;
    struct s_1413e0800_35 *v6;
    uint64_t v7;

    v1 = (struct s_1413e0800_32 *)this->f0x10_64;
    v2 = (struct s_140004b40_0 *)sub_141223540(v1->f0x9c_32, 1);
    v3 = *(uint32_u *)(v1->f0x20_64 + 556);
    if (v3 != 0) {
        v4 = *(uint32_u *)&g_14a9e88f8;
        if (v4 != 0) {
            v5 = ((struct s_1413e0800_34 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88f0 + ((uint64_t)(v3 % v4) << 3))));
            for (;;) {
                if (v5 == NULL) break;
                if (v5->f0x0_32 != v3) goto continue_1413e0853;
                v6 = (struct s_1413e0800_35 *)v5->f0x8_64;
                if (v6 == NULL || v6->f0xc_8 != 4) break;
                sub_1412dd3d0(v2, 13, 0);
                break;
            continue_1413e0853:
                v5 = (struct s_1413e0800_34 *)v5->f0x10_64;
            }
        }
    }
    v7 = sub_144e71070(v1->f0x9c_32);
    if ((uint8_t)v7 != 0) {
        return sub_1412dd3d0(v2, 10, 1);
    }
    if (this->f0x6c1_8 == 0 && (this->f0x658_8 & 2) == 0) {
        v7 = this->vf165();
        if ((uint8_t)v7 == 0) {
            return sub_141a11410(this);
        }
    }
    return v7;
}
