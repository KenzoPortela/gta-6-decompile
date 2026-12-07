#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144677f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/renderer/renderer_140765c80.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7a310.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"

int32_t sub_144677f30(struct class_14665a9a0 *a1, struct s_144677f30_1 *a2)
{
    uint64_t v1;
    uint16_t v2;
    uint32_t v3;

    sub_144ecf9d0(a1);
    v1 = sub_1453e5f20(a1, 18);
    v2 = a1->f0x128_32;
    if ((uint8_t)v1 != 0 && (v2 >> 14) & 1) {
        if (a1->f0xd4_f32 > 2.0f) {
            v3 = 1;
            sub_144ecf9b0();
            return v3;
        }
    }
    if (((uint8_t)v2 & 0x20) == 0) {
        sub_140b7a310(a1, a2);
    }
    sub_140765c80(a1, a2->f0x9c_32);
    v3 = 0;
    sub_144ecf9b0();
    return v3;
}
