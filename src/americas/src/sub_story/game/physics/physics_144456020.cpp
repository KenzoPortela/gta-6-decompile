#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144456020.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

struct s_1402c5990_0 *class_14651ccc0::vf125(struct s_1402c5990_0 *a2, uint64_t a3)
{
    uint32_t v1;
    uint32_t local_30;

    if ((uint16_t)(a3 >> 32) == 0xfffe) {
        a2->f0x0_64 = 0xffffffff00000000;
        return a2;
    }
    sub_1451986d0(((struct s_14002cd70_0 *)(this)), ((struct s_1402c5990_0 *)(&local_30)));
    if (local_30 == (uint32_t)a3) {
        a2->f0x4_16 = (uint16_t)(a3 >> 32);
        a2->f0x6_16 = 0xffff;
        v1 = this->f0x10_32;
        if (v1 == 0) {
            a2->f0x0_32 = 1;
            return a2;
        }
        a2->f0x0_32 = v1;
        return a2;
    }
    a2->f0x0_64 = 0xffffffff00000000;
    return a2;
}
