#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d077b0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_142cbd690.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"

uint64_t class_1463693e0::vf19(struct s_14004dc20_0 *a2)
{
    struct s_145d077b0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_145d077b0_32 *)sub_144e6ea20(a2, this->f0x8_32);
    if (v1 == NULL || v1->f0x30_8 != 2) {
        return (uint64_t)v1;
    }
    v1 = (struct s_145d077b0_32 *)sub_144fe39f0(v1->f0x9c_32);
    if (v1 != NULL) {
        v1 = (struct s_145d077b0_32 *)sub_1451a56d0(((struct class_146628a10 *)(*(uint64_u *)(((char *)((void *)v1)) + 120))));
        if (v1 != NULL) {
            v2 = *(uint32_u *)(((char *)((void *)v1)) + 320);
            v3 = ~this->f0x10_32 & (this->f0xc_32 | v2);
            if (v2 != v3) {
                *(uint32_u *)(((char *)((void *)v1)) + 320) = v3;
            }
        }
    }
    return (uint64_t)v1;
}
