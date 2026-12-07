#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144887670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_14388d410.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"

void sub_144887670(struct s_144887670_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    struct s_144887670_32 *v1;
    struct s_144887670_33 *v2;
    uint32_t v3;

    if (a4 == 0) {
        v1 = (struct s_144887670_32 *)sub_144eae890(a1->f0x110_32);
        if (v1 != NULL) {
            v2 = (struct s_144887670_33 *)sub_144e726b0(v1->f0x9c_32);
            if (v2 != NULL) {
                v3 = ((((uint32_t)a3 << 4) - 33) & a1->f0x438_32) | (a2 != 0 ? ((uint32_t)(a3 ^ 1) << 4) + 16 : 0);
                a1->f0x438_32 = v3;
                v2->f0x123_8 = ((uint8_t)v3 & 0x30) != 0;
            }
        }
    } else {
        a1->f0x438_8 = a1->f0x438_8 & 0xcf;
    }
    return;
}
