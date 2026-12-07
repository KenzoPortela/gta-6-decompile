#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142cd55f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14100f6a0.h"
#include "americas/src/sub_story/game/camera/camera_142cd5580.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_14635ff50::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cd55f0_32 *v1;
    float v2, v3, v4, v5, v6;

    v1 = (struct s_142cd55f0_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142cd55f0_32 *)sub_14100fa50(v1->f0x9c_32);
    if (v1 == NULL || *(uint8_t *)(((char *)((void *)v1)) + 148) != 1) {
        return (uint64_t)v1;
    }
    v2 = this->f0xc_f32;
    if (v2 != -999.0f) {
        v3 = *(float_u *)(((char *)((void *)v1)) + 128);
        *(uint32_u *)(((char *)((void *)v1)) + 136) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < v3), (uint128_t)as_u32(v3), (uint128_t)as_u32(f32_min_x86(*(float_u *)(((char *)((void *)v1)) + 132), v2)));
    }
    v4 = this->f0x10_f32;
    if (v4 != -999.0f) {
        v5 = v4 + *(float_u *)(((char *)((void *)v1)) + 136);
        v6 = *(float_u *)(((char *)((void *)v1)) + 128);
        *(uint32_u *)(((char *)((void *)v1)) + 136) = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < v6), (uint128_t)as_u32(v6), (uint128_t)as_u32(f32_min_x86(*(float_u *)(((char *)((void *)v1)) + 132), v5)));
    }
    return (uint64_t)v1;
}
