#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141289b00.h"
#include "americas/src/sub_story/game/scene/scene_1401288e0.h"
#include "americas/src/sub_story/game/scene/scene_140982670.h"
#include "americas/src/sub_story/game/system/system_144dece80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa0a0.h"

int32_t class_1462ea920::vf4(void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    void *v13;
    uint32_t v14;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    sub_140982ce0(((struct class_1462ea990 *)(this)), &local_78);
    v1 = local_78;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    local_68 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v4);
    sub_141289c80(&local_68);
    v6 = local_68;
    v7 = *(uint128_t *)a2;
    sub_144ffa0a0(((struct class_1462ea990 *)(this)), &local_88);
    v8 = v_fsub32x4(v7, local_88);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = ((char *)((void *)this)) + 144;
    *(uint128_t *)v13 = v_fmul32x4(v6, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8));
    *(uint128_t *)(((char *)((void *)this)) + 128) = *(uint128_t *)a2;
    *(uint128_t *)v13 = 0;
    this->f0xb0_32 = (uint32_t)sub_144fd53c0();
    local_98 = *(uint128_t *)a2;
    sub_144dece80(((struct s_1401decb0_0 *)(&local_9c)), &local_98, 0);
    v14 = local_9c;
    this->f0xbc_32 = v14;
    return v14;
}

void sub_141289c80(void *a1)
{
    *(uint128_t *)a1 = v_fmul32x4(u128(0x3f6666663f666666, 0x3f6666663f666666), *(uint128_u *)a1);
    return;
}
