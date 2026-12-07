#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144621cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/script/script_141f939f0.h"

uint64_t class_146205bb0::vf2(struct s_140001440_32 *a2)
{
    return ((uint64_t)(sub_144621ce0(a2->f0x9c_32, this->f0x8_32)));
}

struct s_144621ce0_16 *sub_144621ce0(uint32_t a1, uint32_t a2)
{
    struct s_144621ce0_16 *v1;

    v1 = (struct s_144621ce0_16 *)sub_141223540(a1, 1);
    if (v1 != NULL) {
        v1->f0x1bc_32 = a2;
        v1->f0x1b8_32 = *(uint32_u *)&g_14abbef40;
    }
    return v1;
}
