#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143728040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_143727fd0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/camera/camera_14513b8b0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae730.h"

int8_t class_1464f1f70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1451ae730_0 *v1;
    struct s_143728040_32 *v2;
    uint64_t v3;
    uint8_t v4;

    v1 = (struct s_1451ae730_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_143728040_32 *)sub_1451ae730(v1, ((void *)(__noarg)), ((void *)(__noarg)), __noarg);
        if (v2 != NULL) {
            v2 = (struct s_143728040_32 *)sub_144ef6310(v2->f0x9c_32);
            if (v2 != NULL) {
                v3 = ((uint64_t)(sub_14513b8b0(v2->f0x18_32)));
                v2 = (struct s_143728040_32 *)((v3 & 0xffffffffffffff00) | (uint8_t)(v3 != 0));
                v4 = 1;
                return (uint8_t)(uint64_t)v2 & v4;
            }
        }
        v4 = 0;
        return (uint8_t)(uint64_t)v2 & v4;
    }
    return 0;
}
