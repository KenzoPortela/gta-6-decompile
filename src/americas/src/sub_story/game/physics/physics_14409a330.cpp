#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14409a330.h"
#include "americas/src/sub_story/game/audio/audio_1400f5270.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_140825ed0.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"

uint64_t class_1465a2bb0::vf4(struct s_1400f5270_32 *a2)
{
    uint64_t v1;
    uint32_t v2;

    if ((uint8_t)((struct class_1465a28e0 *)((struct class_1465a28e0 *)this))->vf4(a2) == 0) {
        v1 = 0;
    } else {
        v2 = movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)((void *)a2)) + 64), *(uint128_u *)(((char *)((void *)this)) + 64)) & v_fcmp_oeq32x4(*(uint128_t *)(((char *)((void *)a2)) + 80), *(uint128_u *)(((char *)((void *)this)) + 80)) & (v_fcmp_oeq32x4(*(uint128_t *)(((char *)((void *)a2)) + 48), *(uint128_u *)(((char *)((void *)this)) + 48)) & v_fcmp_oeq32x4(*(uint128_t *)(((char *)((void *)a2)) + 32), *(uint128_u *)(((char *)((void *)this)) + 32))));
        v1 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v2 & 7) == 0);
    }
    return v1;
}
