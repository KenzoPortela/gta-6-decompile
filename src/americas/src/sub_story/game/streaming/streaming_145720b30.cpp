#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145720b30.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abd050.h"
#include "americas/src/sub_story/game/streaming/streaming_140c737e0.h"

void *class_1465b8b40::vf7(void *a2)
{
    void *v1, *v2, *v3, *v17;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v16;
    uint64_t v5;
    struct s_145720b30_32 *v14;
    uint32_t v15;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((char *)((void *)this)) + 832;
    local_58 = *(uint128_t *)a2;
    sub_140abd390(this, &local_58, v1);
    v2 = ((char *)((void *)this)) + 880;
    v3 = ((char *)((void *)this)) + 848;
    *(uint128_t *)v3 = *(uint128_t *)v1;
    v4 = *(uint128_t *)v3;
    v5 = this->f0x38_64 + 16;
    v6 = *(uint128_t *)v5;
    local_68 = v_sub16x8(v4, v6);
    v7 = v_shuffle32x4(v_fsub32x4(v4, v6), local_68, 0, 1, 2, 7);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
    *(uint128_t *)v2 = v9;
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    *(uint128_t *)v2 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v12), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v9), *(uint128_t *)a2);
    v14 = (struct s_145720b30_32 *)this->f0x50_64;
    v15 = v14->f0x12d8_32;
    local_28 = *(uint128_t *)(((char *)((void *)v14)) + 944);
    local_38 = *(uint128_t *)(this->f0x30_64 + 16);
    local_48 = *(uint128_t *)v5;
    sub_140c747c0(((struct s_140c747c0_0 *)(((char *)((void *)v14)) + 48)), ((uint64_t)(&local_48)), &local_38, &local_28, v15, ((uint64_t)(v2)));
    v16 = *(uint128_t *)v2;
    *(uint128_t *)(((char *)((void *)this)) + 16) = v16;
    *(uint128_t *)(((char *)((void *)this)) + 928) = v16;
    v17 = (void *)this->f0x48_64;
    *(uint128_t *)v17 = v16;
    return v17;
}
