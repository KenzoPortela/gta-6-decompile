#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f18a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140090860.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/script/script_143646d10.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_14647d870::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144f18a50_32 *v1;
    struct s_144f18a50_33 *v2;
    struct s_144f18a50_34 *v3;
    uint32_t v4;
    uint64_t v5;

    v1 = (struct s_144f18a50_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144f18a50_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144f18a50_34 *)v2->f0x6e68_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = this->f0x14_32;
    if (this->f0x10_32 == 0) {
        if (v4 != 0) {
            if ((uint8_t)sub_1406d3bd0(v3->f0x24_32, v4) == 0) {
                v5 = 0;
                return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)v5 >> 5) << 2) + 24) >> ((uint32_t)v5 & 0x1f)) & 1);
            }
        }
        v5 = v3->f0x1c_32;
        return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)v5 >> 5) << 2) + 24) >> ((uint32_t)v5 & 0x1f)) & 1);
    }
    if (v4 != 0) {
        v5 = sub_140090860(v3->f0x44_32, ((void *)(v3->f0x48_64)), v4);
        return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)v5 >> 5) << 2) + 24) >> ((uint32_t)v5 & 0x1f)) & 1);
    }
    v5 = 0;
    return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)v5 >> 5) << 2) + 24) >> ((uint32_t)v5 & 0x1f)) & 1);
}
