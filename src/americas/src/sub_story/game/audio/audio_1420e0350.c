#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420e0350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1465fdc80__vf4_off1(struct s_1420e0350_0 *a1, struct s_14004dc20_0 *a2)
{
    struct s_1420e0350_32 *v1;
    struct s_1420e0350_33 *v2;
    uint32_t v3;
    uint8_t v4;

    v1 = (struct s_1420e0350_32 *)sub_144e6ea00(a2, a1->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1420e0350_33 *)sub_144e59150(v1->f0x9c_32);
        if (v2 != NULL) {
            v2 = (struct s_1420e0350_33 *)v2->f0x88_64;
            if (v2 != NULL) {
                v3 = v2->f0x4c_32;
                v2 = (struct s_1420e0350_33 *)sub_1402f4220(v3, v2->f0x50_64, a1->f0x14_32);
                v4 = 1;
                return (uint8_t)(uint64_t)v2 & v4;
            }
        }
        v4 = 0;
        return (uint8_t)(uint64_t)v2 & v4;
    }
    return 0;
}
