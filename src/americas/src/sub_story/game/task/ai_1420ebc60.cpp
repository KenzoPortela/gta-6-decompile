#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420ebc60.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140c09eb0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"

int8_t class_146604a90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ebc60_32 *v1;
    uint128_t v2;

    if (!(0.0f >= this->f0x14_f32)) {
        v1 = (struct s_1420ebc60_32 *)sub_144e6ea20(a2, this->f0x10_32);
        if (v1 != NULL && ((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1) {
            v2 = sub_1451e9e50(v1->f0xf8_16, 0.0f, 1.0f, *(uint32_u *)(this->f0x1c_8 != 0 ? (uint64_t)&g_14abbef44 : (uint64_t)this + 24));
            return this->f0x14_f32 >= as_f32((uint32_t)v2);
        }
    }
    return 0;
}
