#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142840b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1416db5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"

int32_t sub_142840b90(struct s_142840b90_0 *a1, struct s_142840b90_1 *a2)
{
    struct s_142840b90_32 *v1;
    uint32_t v2, v4;
    struct s_142840b90_33 *v3;
    struct s_142840b90_34 *v5;
    struct s_142840b90_35 *v6;

    if ((uint8_t)sub_1416dbad0(a1->f0x9c_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1416db5a0(a1, a2) != 0) {
        return 0;
    }
    v1 = (struct s_142840b90_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_144f14c70(v1->f0x14_32, 1) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_1400825f0(a2) != 0) {
        if ((uint8_t)sub_1454387b0(a1->f0x9c_32) != 0) {
            return 0;
        }
    }
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_144ed25d0(v2) != 0) {
        return 0;
    }
    v3 = (struct s_142840b90_33 *)sub_144dd7540(v2);
    v4 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if (v3 == NULL) {
        return v4;
    }
    v5 = (struct s_142840b90_34 *)v3->f0x898_64;
    if (((v5 == NULL) | ((v3->f0x10_8 & 0x20) == 0)) != 0) {
        return v4;
    }
    v6 = (struct s_142840b90_35 *)sub_144e24670(v5->f0x9c_32);
    if (v6 == NULL) {
        return v4;
    }
    if (!(v6->f0x109c_f32 > 1.1920929e-7f)) {
        return v4;
    }
    return 0;
}
