#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141f9d5c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/physics/physics_140833d60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

int32_t class_146262dd0::vf86(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v9;
    uint32_t v2;
    struct s_141f9d5c0_32 *v3;
    struct s_141f9d5c0_33 *v4;
    uint8_t v5, v6, v7, v8;

    v1 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    if ((uint32_t)v1 > 7) {
        return v1;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_141f9d5c0_32 *)sub_144dd7540(v2);
    if (v3 != NULL) {
        v4 = (struct s_141f9d5c0_33 *)v3->f0x898_64;
        if (v4 == NULL) {
            v5 = 0;
            v6 = 0;
            v7 = 0;
        } else if ((v3->f0x10_32 & 0x20) == 0) {
            v5 = 0;
            v6 = 0;
            v7 = 0;
        } else {
            v8 = v4->f0xfa_8;
            v5 = v8 == 1;
            v6 = v8 == 5;
            v7 = (uint8_t)(v8 - 12) < 3;
        }
    } else {
        v5 = 0;
        v6 = 0;
        v7 = 0;
    }
    if (v5 == 0 && v6 == 0 && v7 == 0) {
        return 1;
    }
    v9 = sub_144ef6280(v2);
    if (v9 == 0) {
        v1 = 427;
    } else if ((*(uint8_t *)(v9 + 147) & 4) != 0) {
        v1 = 1;
    } else {
        v1 = (*(uint8_t *)(v9 + 287) & 4) == 0 ? (uint32_t)427 : 1;
    }
    return v1;
}
