#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140c90b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14031ff90.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/network/network_140c90ca0.h"
#include "americas/src/sub_story/game/scene/scene_14159b490.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/control/control_14534ad60.h"

void sub_140c90b30(struct s_140c90b30_0 *a1)
{
    uint32_t v1;
    struct s_140c90b30_33 *v2;
    struct s_140c90ba0_1 *v3;

    a1->f0xd5_8 = 0;
    v1 = *(uint32_u *)(sub_144ecff10(a1->f0x8_64) + 156);
    v2 = (struct s_140c90b30_33 *)sub_144d9f7c0(v1);
    if (v2 != NULL) {
        v3 = (struct s_140c90ba0_1 *)v2->f0x1eb0_64;
        if (v3 != NULL) {
            sub_140c90c10(a1, v3);
            sub_140c90ba0(a1, v3);
            sub_140c90ca0(a1, v3, 0); return;
        }
    }
    return;
}

void sub_140c90ba0(struct s_140c90ba0_0 *a1, struct s_140c90ba0_1 *a2)
{
    float v1, v2, v3;

    if (a1->f0xd4_8 != 1) {
        return;
    }
    v1 = a2->f0x43c_f32;
    if (v1 >= 0.0f) {
        v2 = a2->f0x3d8_f32;
        if (1.0f > v2) {
            v3 = *(float_u *)&g_14abbef4c / v1 + v2;
            a2->f0x3d8_32 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
            return;
        }
    }
    a1->f0xd4_8 = 0;
    a2->f0x3d8_32 = 0xbf800000;
    return;
}

void sub_140c90c10(struct s_140c90c10_0 *a1, struct s_140c90c10_1 *a2)
{
    struct s_140c90c10_32 *v1;
    uint64_t v2, v3;
    uint128_t local_38;

    v1 = (struct s_140c90c10_32 *)sub_144ecff10(a1->f0x8_64);
    v2 = a1->f0x38_64;
    v3 = a2->f0x78_64;
    if (((v2 != v3) | (v2 == 0)) == 0 && v3 != a2->f0x20_64) {
        local_38 = 0;
        sub_14534ae00(v1, &local_38);
        sub_140626f10(v1->f0x9c_32);
        if ((uint8_t)sub_140627050(v1, &local_38) != 0) {
            if ((uint8_t)sub_140627870(v1) != 0) {
                return;
            }
        }
        sub_14159b490(a2, a1->f0x38_64);
    }
    return;
}
