#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14078c280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1402ea320.h"
#include "americas/src/sub_story/game/task/ai_14078c340.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/audio/audio_144e589b0.h"
#include "americas/src/sub_story/game/task/ai_144ed28b0.h"

int32_t sub_14078c280(uint64_t a1, struct s_14078c280_1 *a2, void *a3)
{
    uint32_t v1;
    struct s_14078c280_32 *v2;
    bool v3;
    uint64_t v4, v5;

    v1 = a2->f0x9c_32;
    v2 = (struct s_14078c280_32 *)sub_144ed28b0(v1);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    v2 = (struct s_14078c280_32 *)sub_144dd7540(v1);
    v3 = v2 != NULL;
    if (v3) {
        v4 = sub_144e589b0(v2);
    } else {
        v4 = 0;
    }
    if (a2 == a3) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    v5 = a1 & 0xfffffffffffffff0;
    if (v4 == v5 || (a3 != NULL && v4 == (uint64_t)a3)) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    if (v3 && v2->f0x8f8_64 == v5) {
        v2 = (struct s_14078c280_32 *)sub_144dc06c0(v2->f0x900_32);
        if ((uint32_t)(uint64_t)v2 <= 4999) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
    }
    v2 = (struct s_14078c280_32 *)sub_144de6230(v1);
    if ((uint64_t)v2 != v5) {
        return sub_14078c340(*(uint32_u *)(v5 + 156), a2);
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
}
