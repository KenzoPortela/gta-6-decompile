#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db0350.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/scene/scene_141558d80.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/physics/physics_142c8a0f0.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1443144f0.h"
#include "americas/src/sub_story/game/peds/peds_144fde3f0.h"

int32_t sub_142db0350(struct s_142db0350_0 *a1, struct s_142c8afd0_2 *a2, struct s_142c8afd0_2 *a3)
{
    struct s_142db0350_32 *v1;
    uint16_t v2;
    struct s_1400ff260_0 *v3;
    struct s_144318fb0_3 *v4;
    struct s_144318fb0_3 *v5;
    uint64_t v6, v9;
    void *v7, *v8;
    uint8_t local_89;
    uint8_t local_88[72];

    v1 = *(ptr_u *)&g_149dc62c0;
    v2 = v1->f0x1c0_16;
    v3 = (struct s_1400ff260_0 *)v1->f0x1b8_64;
    v4 = (struct s_144318fb0_3 *)sub_142c8afd0(v3, v2, a2);
    v5 = (struct s_144318fb0_3 *)sub_142c8afd0(v3, v2, a3);
    v6 = sub_144fde3f0((void *)a1 + 3008);
    if (v5 == NULL || v4 == NULL) {
        return 0;
    }
    if ((uint8_t)v6 == 0) {
        return 0;
    }
    sub_142daf0e0(a1, local_88);
    v7 = (void *)a1 + 6304;
    v8 = (void *)a1 + 6736;
    local_89 = (uint8_t)(a1->f0x10_32 >> 12) & 1;
    if ((uint8_t)sub_1443193e0(v7) == 0) {
        v9 = 0;
    } else if ((uint8_t)sub_1443193e0(v8) == 0) {
        v9 = 0;
    } else {
        if ((uint8_t)sub_144319440(v7) == 0) {
            v9 = 1;
        } else if ((uint8_t)sub_144319440(v8) == 0) {
            v9 = 1;
        } else {
            v9 = 0;
        }
        sub_144319f60(v7, 1);
        sub_144319f60(v8, 1);
    }
    if ((uint8_t)sub_144318fb0(a1->f0x8_64 & 0xfffffffffffffff0, local_88, a2, v4, &local_89, v7) != 0) {
        if ((uint8_t)sub_144318fb0(a1->f0x8_64 & 0xfffffffffffffff0, local_88, a3, v5, &local_89, v8) != 0) {
            return v9;
        }
    }
    return (v9 & 0xffffffffffffff00) | 1;
}
