#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142003040.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/peds/peds_140f169d0.h"
#include "americas/src/sub_story/game/peds/peds_14156d3f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_1463d5f60::vf1()
{
    uint64_t v1;
    struct s_14017c310_0 *v2;
    float v3;
    uint32_t local_c;

    sub_140f16d90(((char *)((void *)this)) + 32, ((struct class_1462e6510 *)(this->f0x10_64)), *(uint32_u *)&g_14abbef4c, ((struct s_140f16d90_3 *)(&g_148011fa0)));
    v1 = sub_144e6ea40(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != 0) {
        v2 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v1)));
        v3 = this->f0x44_f32 - this->f0x24_f32;
        local_c = as_u32(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000))), v3));
        v1 = sub_14017c310(v2, 0x4b1faada, &local_c, 0x8000);
    }
    return v1;
}
