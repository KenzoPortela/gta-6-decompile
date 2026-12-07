#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144589970.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/network/blendMode.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/camera/camera_14515ba00.h"
#include "americas/src/sub_story/game/camera/camera_14515ba70.h"
#include "americas/src/sub_story/game/network/network_14515bd60.h"
#include "americas/src/sub_story/game/physics/physics_145182060.h"

int8_t class_146634630::vf4(struct s_14025e3c0_34 *a2)
{
    void *v1;
    float v2, v3, v4, v32, v33, v35, v37, v39, v40, v42, v43, v45, v46, v48, v49;
    uint128_t v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v30, v31;
    uint64_t v9, v29;
    bool v34, v36, v38, v41, v44, v47, v50;
    struct s_144589970_32 *v51;
    uint32_t v52;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];

    *(uint128_t *)local_c8 = 0;
    local_a8 = 0;
    v1 = (void *)this->f0x90_64;
    if (v1 == NULL) {
        v2 = 0.0f;
        v3 = 0.0f;
        v4 = 0.0f;
        v5 = 0;
    } else {
        VCALL(v1, 5)(v1, local_68);
        v6 = *(uint128_t *)local_68;
        v3 = *(float_u *)&local_68[8];
        v7 = *(uint32_u *)&local_68[12];
        v5 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v4 = *(float_u *)&local_68[4];
        *(uint128_t *)local_b8 = v6;
        if (as_f32((uint32_t)v6) >= v3) {
            v2 = as_f32((uint32_t)v6);
        } else if (((uint8_t)(v_fcmp_ole32x4(v5, v6) >> 32) & 1) != 0) {
            v2 = as_f32((uint32_t)v6);
        } else {
            local_a8 = v6;
            sub_14515ba00(this, ((struct s_140725550_2 *)(local_b8)));
            if ((this->f0xb_8 & 2) != 0) {
                v8 = this->f0x14_32;
                v9 = *(uint64_u *)local_b8;
                v10 = this->f0x24_32;
                v11 = *(uint32_u *)&local_b8[8];
                v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
                v13 = *(uint32_u *)&local_b8[12];
                v5 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
                v14 = v_shuffle32x4((uint128_t)this->f0x10_32, (uint128_t)this->f0x20_32, 0, 4, 2, 3);
                v15 = v_fadd32x4(v_shuffle32x4(*(uint128_u *)(((char *)((void *)this)) + 28), (uint128_t)this->f0x2c_32, 0, 4, 2, 3), v_shuffle32x4(*(uint128_u *)(((char *)((void *)this)) + 24), (uint128_t)this->f0x28_32, 0, 4, 2, 3));
                v16 = v_fmul32x4(v12, v14);
                v17 = v_fmul32x4(v5, v_shuffle32x4(v8, v10, 0, 4, 2, 3));
                v18 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v14, v8, 0, 1, 4, 3), v10, 0, 1, 2, 4), v_shuffle32x4((uint128_t)v9, (uint128_t)v9, 0, 0, 5, 5));
                v19 = (uint64_t)v15;
                v20 = v_fadd32x4(v_shuffle64x2(v19, v19, 0, 0), v18);
                v21 = v_fadd32x4(v20, v_shuffle64x2(v18, v16, 1, 2));
                v22 = (uint64_t)v_fadd32x4(v_fadd32x4(v15, v16), v17);
                v23 = v_shuffle64x2(v22, v22, 0, 0);
                v24 = (uint64_t)v21;
                v25 = (uint64_t)v_fadd32x4(v20, v17);
                v26 = v_shuffle64x2(v25, v25, 0, 0);
                v27 = v_select32x4(v_fcmp_olt32x4(v21, v_shuffle64x2(v21, v21, 1, 2)), v_shuffle64x2(v24, v24, 0, 0), v_shuffle64x2(v21, v21, 1, 3));
                v28 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v23, v27), v_fcmp_olt32x4(v27, v23), 4, 5, 2, 3), v27, v23);
                *(uint128_t *)local_c8 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v26, v28), v_fcmp_olt32x4(v28, v26), 4, 5, 2, 3), v28, v26);
                v2 = as_f32((uint32_t)v9);
                v3 = as_f32((uint32_t)v12);
                v4 = as_f32((uint32_t)(v9 >> 32));
            } else {
                v29 = ((uint64_t)(sub_144e3bfa0(this)));
                v30 = *(uint128_t *)v29;
                v31 = *(uint128_t *)local_b8;
                v3 = *(float_u *)&local_b8[8];
                v4 = *(float_u *)&local_b8[4];
                v5 = *(uint32_u *)&local_b8[12];
                local_88 = *(uint128_t *)(v29 + 16);
                local_78 = v30;
                local_98 = v31;
                sub_145183200(&local_78, &local_88, local_c8, &local_98);
                v2 = as_f32((uint32_t)v31);
            }
        }
    }
    v32 = this->f0x70_f32;
    if (v2 == v32) {
        v33 = this->f0x78_f32;
        v34 = f32_unordered(v3, v33);
        if (!f32_lessgreater(v3, v33) && !v34) {
            v35 = this->f0x74_f32;
            v36 = f32_unordered(v4, v35);
            if (!f32_lessgreater(v4, v35) && !v36) {
                v37 = this->f0x7c_f32;
                v38 = f32_unordered(as_f32((uint32_t)v5), v37);
                if (!f32_lessgreater(as_f32((uint32_t)v5), v37) && !v38) {
                    v39 = *(float_u *)local_c8;
                    v40 = this->f0x80_f32;
                    v41 = f32_unordered(v39, v40);
                    if (!f32_lessgreater(v39, v40) && !v41) {
                        v42 = *(float_u *)&local_c8[8];
                        v43 = this->f0x88_f32;
                        v44 = f32_unordered(v42, v43);
                        if (!f32_lessgreater(v42, v43) && !v44) {
                            v45 = *(float_u *)&local_c8[4];
                            v46 = this->f0x84_f32;
                            v47 = f32_unordered(v45, v46);
                            if (!f32_lessgreater(v45, v46) && !v47) {
                                v48 = *(float_u *)&local_c8[12];
                                v49 = this->f0x8c_f32;
                                v50 = f32_unordered(v48, v49);
                                if (!f32_lessgreater(v48, v49) && !v50) {
                                    return 0;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v51 = (struct s_144589970_32 *)sub_14515ba70(a2, 8);
    v51->f0x70_f32 = v2;
    v51->f0x74_f32 = v4;
    v51->f0x78_f32 = v3;
    v52 = *(uint32_u *)&local_c8[12];
    *(uint128_u *)(((char *)((void *)v51)) + 124) = insert128(v_shuffle32x4(v5, (uint128_t)*(uint32_u *)local_c8, 0, 4, 2, 3), *(uint64_u *)&local_c8[4], 64, 64);
    v51->f0x8c_32 = v52;
    sub_14515bd60(v51, ((struct s_140303700_1 *)(&local_a8)));
    return this->f0xa_8 & 1;
}
