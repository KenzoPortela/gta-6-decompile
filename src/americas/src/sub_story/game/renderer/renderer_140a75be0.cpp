#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a75be0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"

int8_t class_14667b950::vf16(struct class_14667b360 *a2, struct s_140005a50_0 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17;
    float v12;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a3->f0x0_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = a3->f0x4_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = a3->f0x8_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = *(uint128_t *)a4;
    v8 = v_fmin_x86_32x4(v_fmin_x86_32x4(v2, v4), v6);
    v9 = v_fmax_x86_32x4(v_fmax_x86_32x4(v2, v4), v6);
    v10 = a2->f0x14_32;
    v11 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(v_fsub32x4(v8, v7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fsub32x4(v9, v7) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), v9, v8), v_shuffle32x4(v10, v10, 0, 0, 0, 0));
    v12 = this->f0x14_f32;
    v13 = (uint128_t)as_u32(v12 + -1e-5f);
    v14 = (uint128_t)as_u32(v12 + 1e-5f);
    v15 = v_fcmp_ole32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v11);
    v16 = ~(v15 & v_fcmp_ole32x4(v11, v_shuffle32x4(v14, v14, 0, 0, 0, 0))) & v_eq32x4(v15, v15);
    if (v16 != 0) {
        v17 = v_fmul32x4(*(uint128_t *)a3, *(uint128_u *)(((char *)((void *)a2)) + 64));
        local_48 = v17;
        this->vt->vf4(this, v17, &local_48);
        local_58 = v11;
        sub_140a75d10(this, &local_58);
        local_68 = v_fmul32x4(*(uint128_t *)(((char *)((void *)a2)) + 80), *(uint128_u *)a3);
        sub_144ee47b0(this, &local_68);
    }
    return v16 != 0;
}

uint64_t sub_140a75cf0(void *a1, void *a2)
{
    void *v1;

    v1 = ((char *)(a1)) + 64;
    *(uint128_t *)v1 = v_shuffle32x4(*(uint128_t *)a2, *(uint128_u *)v1, 0, 1, 2, 7);
    return VCALL(a1, 24)(a1, a2);
}

void sub_140a75d10(struct s_140a75d10_0 *a1, void *a2)
{
    uint128_t v1, v2;
    void *v3;

    a1->f0x14_32 = *(uint32_u *)a2;
    v1 = *(uint128_t *)a2;
    v2 = v_fcmp_ole32x4(0, v1);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        a1->f0x2c_32 = 0x3d23d70a;
    } else {
        v3 = ((char *)((void *)a1)) + 32;
        *(uint128_t *)v3 = v_shuffle32x4(v1, *(uint128_u *)v3, 4, 5, 6, 3);
    }
    VCALL(a1, 24)(a1, v2); return;
}
