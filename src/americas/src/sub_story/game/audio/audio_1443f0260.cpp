#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443f0260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140656760.h"
#include "americas/src/sub_story/game/audio/audio_1443f0070.h"
#include "americas/src/sub_story/game/audio/audio_1443f01d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbce0.h"

int32_t class_14661bf70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f0260_32 *v1;
    struct s_1443f0260_33 *v2;
    struct s_1451dbce0_0 *v3;
    struct s_1443f0260_34 *v4;
    uint64_t v5;

    v1 = (struct s_1443f0260_32 *)sub_1443f0070(((struct s_140001440_32 *)(sub_144e6ea00(a2, this->f0x10_32))));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443f0260_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1451dbce0_0 *)v2->f0x1db0_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1443f0260_34 *)sub_1451dbce0(v3);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = v4->f0x48_32;
    }
    return (v5 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v5 == this->f0x14_32);
}
