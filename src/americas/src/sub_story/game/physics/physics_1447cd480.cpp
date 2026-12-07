#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447cd480.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/text/text_1402bc310.h"
#include "americas/src/sub_story/game/streaming/fiDeviceDirectStorage.h"
#include "americas/src/sub_story/game/physics/physics_1447c2870.h"
#include "americas/src/sub_story/game/physics/allowInternalMotion.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/physics/physics_1450e6cc0.h"

int8_t class_14667c1b0::vf23(struct s_1402bc310_32 *a2)
{
    uint32_t v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v12, v15, v16;
    void *v3;
    float v11, v13;
    uint64_t v14, v17;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if ((uint8_t)sub_1428ca730(a2, ((void *)("margin:")), 1) == 0) {
        v1 = 0x3d23d70a;
    } else {
        local_7c = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2, 1);
        sub_1447caa40(&local_7c, 0.0f);
        v1 = local_7c;
    }
    v2 = v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0);
    if (v_fcmp_ole32x4(0, v2) == 0) {
        this->f0x2c_32 = 0x3d23d70a;
    } else {
        v3 = ((char *)((void *)this)) + 32;
        *(uint128_t *)v3 = v_shuffle32x4(v2, *(uint128_u *)v3, 4, 5, 6, 3);
    }
    sub_1428ca690(a2);
    local_80 = as_u32(as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2, 1)) * 0.5f);
    sub_1428ca690(a2);
    local_84 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2, 1);
    sub_1447caa40(&local_84, 0.0f);
    sub_1447caa40(&local_80, 0.0f);
    v4 = local_80;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = local_84;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = this->f0x2c_32;
    v9 = v_fmin_x86_32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmul32x4(v_fmin_x86_32x4(v7, v5), u128(0x3e8000003e800000, 0x3e8000003e800000)));
    if (v_fcmp_ole32x4(0, v9) == 0) {
        this->f0x2c_32 = 0x3d23d70a;
        v10 = *(uint128_t *)(((char *)((void *)this)) + 32);
    } else {
        v10 = v_shuffle32x4(v9, *(uint128_u *)(((char *)((void *)this)) + 32), 4, 5, 6, 3);
    }
    v11 = as_f32((uint32_t)v7) * as_f32((uint32_t)v7);
    v12 = v_shuffle32x4(v7, v5, 0, 4, 1, 5);
    v13 = as_f32((uint32_t)v5) + as_f32((uint32_t)v5);
    v14 = (uint64_t)this + 64;
    v15 = *(uint128_t *)v14;
    v16 = v_fsub32x4(v15, v12);
    this->f0x30_64 = v16;
    this->f0x38_32 = (uint32_t)(v16 >> 64);
    *(uint128_t *)(((char *)((void *)this)) + 32) = v_shuffle32x4(v_fadd32x4(v15, v12), v10, 0, 1, 2, 7);
    this->f0x14_32 = rcpss(rsqrtss(as_u32(f32_fma(as_f32((uint32_t)v5), as_f32((uint32_t)v5), v11))));
    sub_1450e6ed0(v7, insert128(v5, as_u32(v13), 0, 32), ((char *)((void *)this)) + 96);
    this->f0x6c_f32 = v11 * 3.1415927f * v13;
    if ((uint8_t)sub_1428ca730(a2, ((void *)("centroid:")), 1) != 0) {
        VCALL(a2, 10)(a2, &local_78, 1);
        local_58 = local_78;
        this->vt->vf4(this, &local_58);
    }
    if ((uint8_t)sub_1428ca730(a2, ((void *)("cg:")), 1) != 0) {
        VCALL(a2, 10)(a2, &local_78, 1);
        v14 = (uint64_t)&local_78;
    }
    local_68 = *(uint128_t *)v14;
    sub_144ee47b0(this, &local_68);
    if ((uint8_t)sub_1428ca730(a2, ((void *)("materials:")), 1) != 0) {
        if (((int32_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2, 1)   >= 1) {
            v17 = sub_1447c2870(a2);
            this->vt->vf12(this, v17, 0xffffffff);
        }
    }
    return 1;
}
