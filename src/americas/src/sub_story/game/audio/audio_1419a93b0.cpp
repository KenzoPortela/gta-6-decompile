#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419a93b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1400f36f0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/network/network_14502f040.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

int32_t sub_1419a93b0(void *a1, struct s_1419a93b0_1 *a2, uint8_t a3)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_1419a93b0_32 *v4;
    float v5;
    struct s_1419a93b0_33 *v6;
    uint8_t local_58[56];

    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_58))->ctor_55();
    if ((uint8_t)sub_144e681a0(a2->f0x9c_32, ((struct s_144e68240_1 *)(local_58))) == 0 || a2->f0xfa_8 != 0) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = sub_144eb3780(v1);
    if (v2 == 0) {
        return 0;
    }
    if (a3 == 0) {
        if (((uint64_t)(sub_14503f360(((struct s_1404e0980_0 *)(v2 + 64))))) != (uint64_t)a1) {
            return 0;
        }
    }
    if ((uint8_t)sub_144dd0a60(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f1bdb0(a2->f0x48_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f1bda0(a2->f0x68_32) != 0) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 144))(a2, 1)   != 0) {
        return 0;
    }
    if ((uint8_t)sub_14502f040(a2, 0) != 0) {
        return 0;
    }
    v3 = a2->f0x9c_32;
    v4 = (struct s_1419a93b0_32 *)sub_144dd1230(v3);
    if (v4 != NULL) {
        v5 = v4->f0x44_f32;
        if (v5 == 1.0f) {
            return 0;
        }
    }
    v6 = (struct s_1419a93b0_33 *)sub_1450572a0(v3);
    if (v6 != NULL) {
        return (uint32_t)((v6->f0x10_8 & 4) == 0);
    }
    return 0;
}

struct class_1463e2020 *class_1463e2020::ctor_55()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0xdc29aa14;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 86;
    return this;
}
