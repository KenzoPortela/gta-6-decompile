#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c2af90.h"

int32_t sub_140c2af90(struct s_140c2af90_0 *a1)
{
    uint128_t v1, v2;

    v1 = v_ashr32x4(v_shl32x4(v_zext8to32x4(a1->f0x13_32), 31), 31) & u128(0x2000000010, 0x800000004);
    v2 = v1 | v_shuffle32x4(v1, v1, 2, 3, 2, 3);
    return (uint32_t)((uint32_t)(v2 | v_shuffle32x4(v2, v2, 1, 1, 1, 1)) + ((uint64_t)a1->f0x11_8 << 1)) | (((uint32_t)a1->f0x17_8 << 6) | a1->f0x10_8);
}
