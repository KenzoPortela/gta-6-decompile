#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d272f0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/physics/physics_1450e6cc0.h"

int8_t class_14667c1b0::vf16(struct class_14667b360 *a2, struct s_140005a50_0 *a3, void *a4)
{
    struct class_14667c1b0 *self = this;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28;
    uint8_t v16;
    float v29;
    uint128_t local_78;
    uint128_t local_68;

    v1 = self->f0x40_64;
    v2 = self->f0x20_64;
    v3 = a3->f0x0_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = a3->f0x8_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = *(uint128_t *)a4;
    v8 = v_fsub32x4(v_shuffle64x2(v2, v2, 0, 0), v_shuffle64x2(v1, v1, 0, 0));
    v9 = a3->f0x4_32;
    v10 = v_fmax_x86_32x4(v4, v6);
    v11 = v_fmin_x86_32x4(v4, v6);
    v12 = a2->f0x20_64;
    v13 = *(uint128_t *)(((char *)((void *)a2)) + 64);
    v14 = (uint64_t)v13;
    v15 = v_fmul32x4(v_fsub32x4(v_shuffle64x2(v12, v12, 0, 0), v_shuffle64x2(v14, v14, 0, 0)), v_shuffle32x4(v_select32x4(v_fcmp_olt32x4(v_fsub32x4(v11, v7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fsub32x4(v10, v7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v10, v11), v_shuffle32x4(v9, v9, 0, 0, 0, 0), 0, 4, 1, 5));
    v16 = (uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v8, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v15) & v_fcmp_ole32x4(v15, v_fadd32x4(v8, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 3;
    if (v16 == 3) {
        return v16 != 3;
    }
    v17 = v_fmul32x4(v13, *(uint128_u *)a3);
    local_68 = v17;
    self->vt->vf4(self, v17, &local_68);
    v18 = v_shuffle32x4(v15, v15, 1, 1, 5, 5);
    v19 = (uint32_t)v15;
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = self->f0x2c_32;
    v22 = v_fmin_x86_32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v_fmin_x86_32x4(v20, v18), u128(0x3e8000003e800000, 0x3e8000003e800000)));
    if (__builtin_expect(!!(v_fcmp_ole32x4(0, v22) == 0), 0)) {
        self->f0x2c_32 = 0x3d23d70a;
        v23 = *(uint128_t *)&self->f0x20_64;
    } else {
        v23 = v_shuffle32x4(v22, *(uint128_u *)&self->f0x20_64, 4, 5, 6, 3);
    }
    v24 = v_shuffle32x4(v20, v18, 0, 4, 1, 5);
    v25 = *(uint128_t *)&self->f0x40_64;
    v26 = v_fmul32x4(v15, v15);
    v27 = v_fsub32x4(v25, v24);
    self->f0x30_64 = v27;
    self->f0x38_32 = (uint32_t)(v27 >> 64);
    *(uint128_t *)&self->f0x20_64 = v_shuffle32x4(v_fadd32x4(v25, v24), v23, 0, 1, 2, 7);
    self->f0x14_32 = rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))));
    v28 = v_shuffle32x4(v15, v15, 1, 1, 3, 3);
    v29 = as_f32((uint32_t)v28) + as_f32((uint32_t)v28);
    sub_1450e6ed0(v15, insert128(v28, as_u32(v29), 0, 32), ((char *)((void *)self)) + 96);
    self->f0x6c_f32 = as_f32((uint32_t)v26) * 3.1415927f * v29;
    local_78 = v_fmul32x4(*(uint128_t *)(((char *)((void *)a2)) + 80), *(uint128_u *)a3);
    sub_144ee47b0(self, &local_78);
    return v16 != 3;
}
