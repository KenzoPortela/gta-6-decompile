#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14383aef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/task/ai_140ac45a0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2e850.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"

uint64_t sub_14383aef0(uint32_t a1, uint32_t a2, void *a3, uint8_t a4)
{
    struct s_14383aef0_32 *v1;
    struct s_14383aef0_33 *v2;
    struct s_14383aef0_35 *v3;
    struct s_14383aef0_36 *v4;
    struct s_14383aef0_37 *v5;
    uint32_t v6, v8;
    struct s_14383aef0_34 *v7;

    v1 = (struct s_14383aef0_32 *)sub_144eb3780(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1451edeb0(v1->f0x8_64, a2) == 0) {
        return 0;
    }
    v2 = (struct s_14383aef0_33 *)sub_144db6390((void *)v1 + 64, a2);
    if (v2 == NULL) {
        v3 = (struct s_14383aef0_35 *)sub_14528e870((void *)v1 + 280, a2);
        if (v3 == NULL) {
            return v2 != a3 ? (uint64_t)v2 : 0;
        }
        v4 = (struct s_14383aef0_36 *)v3->f0x10_64;
        if (v4 == NULL) {
            return v2 != a3 ? (uint64_t)v2 : 0;
        }
        v5 = (struct s_14383aef0_37 *)sub_144dd7540(v4->f0x9c_32);
        if (v5 != NULL && v5->f0x5f8_32 == a2) {
            v6 = v5->f0x4e4_32;
            if ((uint8_t)sub_144e2e850(v6) == 0) {
                if ((uint8_t)sub_140ac45a0(v6) == 0) {
                    return v2 != a3 ? (uint64_t)v2 : 0;
                }
            }
            return v4 != a3 ? (uint64_t)v4 : 0;
        }
    } else if (a4 != 0) {
        v7 = (struct s_14383aef0_34 *)sub_144dd7540(v2->f0x9c_32);
        if (v7 != NULL && (v8 = v7->f0x5f8_32, ((v8 != -1) & (v8 != a2)) != 0)) {
            return 0;
        }
    }
    return v2 != a3 ? (uint64_t)v2 : 0;
}
