#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591b310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_141c2f180.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"

void sub_14591b310(struct s_14591b310_0 *a1, struct s_14591b310_1 *a2)
{
    uint32_t v1;
    struct s_144dd3550_0 *v2;
    struct s_14591b310_32 *v3;
    uint8_t v4;
    uint32_t local_2c;

    if ((uint32_t)sub_144e66270(a2->f0x10_32) != 0) {
        sub_1453c08a0((void *)a1 + 104, a2->f0x10_64);
    }
    v1 = a2->f0x18_32;
    v2 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330(v1, &local_2c);
    v3 = (struct s_14591b310_32 *)sub_144dd3550(v2, local_2c, 200);
    if (v3 != NULL) {
        sub_141c2f180((void *)a1 + 16, v3->f0x4_32);
    }
    a1->f0x88_32 = a2->f0xc_8;
    a1->f0x9c_32 = a2->f0xd_8;
    a1->f0xb8_32 = a2->f0x1c_8;
    a1->f0x168_32 = a2->f0x8_32;
    v4 = a2->f0x4_32;
    a1->f0x105_8 = (v4 >> 4) & 3;
    a1->f0x196_8 = (v4 & 3) != 0;
    a1->f0x197_8 = (v4 & 0xc) != 0;
    return;
}
