#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bd5c0.h"

int32_t sub_1455bd5c0(struct s_1455bd5c0_0 *a1)
{
    v256_t v1;
    uint128_t v2, v3;

    v1 = and256(v_ashr32x8(v_shl32x8(v_zext8to32x8(a1->f0xbd_64), 31), 31), *(v256_u *)&g_14616f4e0);
    v2 = trunc128_256(v1) | extract128_256(v1, 128);
    v3 = v2 | v_shuffle32x4(v2, v2, 2, 3, 2, 3);
    return (uint32_t)(v3 | v_shuffle32x4(v3, v3, 1, 1, 1, 1)) | (((uint32_t)a1->f0xbc_8 << 24) | ((uint32_t)a1->f0xc5_8 << 31));
}
