#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140194cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_141fb1d20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286e6b0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

uint128_t sub_140194cd0(struct s_140194cd0_0 *a1)
{
    struct s_140194cd0_32 *v1;
    uint64_t v2;
    uint32_t v3, v5;
    struct s_140194cd0_33 *v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_140194cd0_32 *)sub_14504fd10(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144f3a020(a1->f0x9c_32, 1);
    v3 = a1->f0x9c_32;
    if ((uint8_t)v2 == 0) {
        if ((uint8_t)sub_1450aa1a0(v3, 1) == 0) {
            return ((uint64_t (*)(FD_ANYARGS))sub_141fb1d20)(v1->f0x108_64);
        }
        return sub_14286e9f0();
    }
    if ((uint8_t)sub_144e238f0(v3) == 0) {
        return sub_14286e9e0();
    }
    v4 = (struct s_140194cd0_33 *)sub_144edcc30(a1, 0);
    if (v4 != NULL) {
        v5 = *(uint32_u *)(v4->f0x10_64 + 44);
        if (v5 == 0x992827f7 || v5 == 0xa27a4f9f || v5 == 0x33431399) {
            return 0x3f800000;
        }
    }
    return sub_14286e9e0();
}
