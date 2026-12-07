#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1436092f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/audio/audio_1451e0c90.h"
#include "americas/src/sub_story/game/audio/audio_1451e0ce0.h"

void *class_146479d60__vf1(uint64_t a1, void *a2, struct s_14004dc20_0 *a3)
{
    struct s_1450e18b0_0 *v1;
    uint32_t v2;
    struct s_1436092f0_32 *v3;
    uint64_t v4;

    v1 = (struct s_1450e18b0_0 *)sub_144e6ea00(a3, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1436092f0_32 *)sub_1451e0c90(v1);
        if (v3 == NULL) {
            v4 = sub_1450e18b0(v1);
            v3 = (struct s_1436092f0_32 *)sub_1451e0ce0(v1, (uint32_t)v4, 0);
            if (v3 == NULL) {
                v2 = 0;
                *(uint32_u *)a2 = v2;
                return a2;
            }
        }
        v2 = v3->f0x8_32;
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
