#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cfbc00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_140bb89c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266d3d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_1452efd90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_142cfbc00(struct s_142cfbc00_0 *a1, struct s_142cfbc00_1 *a2)
{
    uint64_t rsi;
    struct s_142cfbc00_33 *v1;
    uint8_t v2;
    struct s_142cfbc00_34 *v3;
    uint32_t v4;
    struct s_142cfbc00_35 *v5;
    uint32_t local_24;

    v1 = (struct s_142cfbc00_33 *)a1->f0x58_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((int32_t)sub_140bb89c0(a1) < 1) {
        return 0;
    }
    v2 = a2->f0x30_8;
    v3 = (struct s_142cfbc00_34 *)sub_144e23c00(v1->f0x9c_32);
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if (v3 == NULL) {
        return v4;
    }
    v5 = (struct s_142cfbc00_35 *)sub_1452efd90(v3->f0x48_32);
    if (v5 == NULL || *(uint8_t *)(v5->f0x50_64 + 96) != 1) {
        return v4;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_24 = 2;
    if (v2 == 3) {
        if ((uint8_t)sub_14266e010(v1, a2, &local_24, __noarg) != 0) {
            return v4;
        }
    }
    return 0;
}
