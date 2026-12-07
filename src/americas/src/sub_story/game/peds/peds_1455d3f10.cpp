#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455d3f10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

int8_t class_146681240::vf6(void *a2, void *a3)
{
    uint128_t v1;

    v1 = (uint128_t)as_u32(f32_max_x86(this->f0x8_f32, this->f0xc_f32));
    *(uint128_t *)a2 = 0;
    *(uint128_t *)(((char *)(a3)) + 16) = v_shuffle32x4(v_shuffle32x4(v1, (uint128_t)this->f0x10_32, 0, 4, 2, 3), v1, 0, 1, 4, 4);
    return 1;
}
