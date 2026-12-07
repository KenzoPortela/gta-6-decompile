#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fed7f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/task/ai_140bccd00.h"
#include "americas/src/sub_story/game/camera/camera_1410142c0.h"
#include "americas/src/sub_story/game/camera/camera_141290530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1418b48c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a290c0.h"
#include "americas/src/sub_story/game/network/network_141a29150.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

void sub_141fed7f0(struct class_1463b57f0 *a1, struct s_1410142f0_0 *a2, struct s_141fed7f0_2 *a3)
{
    uint32_t v1, v3;
    struct s_141a290c0_0 *v2;
    uint64_t v4, v6;
    struct s_141a29150_0 *v5;

    if (a2 != NULL) {
        if ((uint8_t)sub_141290530(a2) != 0) {
            sub_1410142f0(a2); return;
        }
    }
    if (a3 == NULL || a3->f0x30_8 != 3) {
        return;
    }
    v1 = a3->f0x9c_32;
    v2 = (struct s_141a290c0_0 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = sub_1406151a0(a1);
        sub_141a290c0(v2, 3, 1, (uint32_t)v4);
        v3 = a3->f0x9c_32;
    }
    v5 = (struct s_141a29150_0 *)sub_1451cada0(v3);
    if (v5 != NULL) {
        v6 = sub_1406151a0(a1);
        sub_141a29150(v5, 1, 0, (uint32_t)v6); return;
    }
    return;
}
