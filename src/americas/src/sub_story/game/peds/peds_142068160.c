#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142068160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

int32_t sub_142068160(struct s_142068160_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v4;
    struct s_142068160_32 *v2;
    uint64_t v3, v6;
    struct s_142068160_33 *v5;

    v1 = a1->f0x9c_32;
    v2 = (struct s_142068160_32 *)sub_144ef6110(v1);
    if (v2 != NULL) {
        v3 = (rsi & 0xffffffffffffff00) | (uint8_t)(sub_144f81f90(v2->f0x128_32) != 0);
        v4 = a1->f0x9c_32;
    } else {
        v4 = v1;
        v3 = 0;
    }
    v5 = (struct s_142068160_33 *)sub_144fab120(v4);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = sub_14062de20(*(uint32_u *)v5->f0x1a0_64);
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)v6);
}
