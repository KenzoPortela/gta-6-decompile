#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143605ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_143605dd0.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

uint64_t class_14647a0d0::vf5(struct s_14004dc20_0 *a2, struct s_140007b80_0 *a3)
{
    struct s_143605ea0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6;
    uint8_t local_38[20];
    uint32_t local_24;

    v1 = (struct s_143605ea0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    *(uint64_u *)local_38 = 0x300000003;
    *(uint64_u *)&local_38[12] = 0;
    sub_14461c0b0(&local_24, v1);
    v2 = local_24;
    *(uint32_u *)&local_38[8] = v2 != 0 ? v2 : 0x74d02303;
    v3 = a3->f0x0_64;
    v4 = a3->f0x8_64;
    if (v3 == 0) {
        ((fn_t)v4)(local_38);
    } else {
        ((fn_t)v4)(v3, local_38);
    }
    v1 = (struct s_143605ea0_32 *)sub_144f3a1d0(v1->f0x9c_32);
    if (v1 != NULL && *(uint8_t *)(((char *)((void *)v1)) + 6080) == 1) {
        *(uint32_u *)&local_38[8] = this->f0x48_32;
        v5 = a3->f0x0_64;
        v6 = a3->f0x8_64;
        if (v5 == 0) {
            v1 = (struct s_143605ea0_32 *)((fn_t)v6)(local_38);
        } else {
            v1 = (struct s_143605ea0_32 *)((fn_t)v6)(v5, local_38);
        }
    }
    return (uint64_t)v1;
}
