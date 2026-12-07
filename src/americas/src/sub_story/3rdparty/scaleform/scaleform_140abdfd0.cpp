#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abdfd0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"
#include "americas/src/sub_story/game/system/system_140abe170.h"

uint64_t class_1465addd0::vf26()
{
    float v1, v7, v8;
    uint128_t v2, v3, v4, v5, v6, v9;
    void *v10;
    uint64_t v11;
    uint32_t local_9c;
    uint128_t local_98;
    uint8_t local_88[80];

    this->vt->vf27(this, &local_98, &local_9c);
    v1 = as_f32(local_9c);
    if (__builtin_expect(!!(v1 >= 1e-6f), 0)) {
        v2 = *(uint128_t *)(((char *)((void *)this)) + 256);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v4 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2), local_98);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v9 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
    } else {
        v9 = 0;
    }
    this->f0x144_32 = v9;
    v10 = ((char *)((void *)this)) + 208;
    this->f0x148_f32 = v1;
    ((struct class_146719db0 *)((struct class_146719db0 *)local_88))->ctor();
    v11 = this->vt->vf29(this, v9, v1, local_88);
    sub_140abe100(((struct class_1465ad8c0 *)(v10)), ((struct s_140abe100_1 *)(local_88)));
    return v11;
}

void sub_140abe100(struct s_140abe100_0 *a1, struct s_140abe100_1 *a2)
{
    *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)(((char *)((void *)a2)) + 32);
    *(uint128_t *)(((char *)((void *)a1)) + 96) = *(uint128_t *)(((char *)((void *)a2)) + 48);
    a1->f0x70_32 = a2->f0x40_32;
    a1->f0x7c_64 = a2->f0x44_64;
    return;
}
