#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144562e70.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_140283d50.h"
#include "americas/src/sub_story/game/task/ai_1402b8320.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/peds/peds_14288d830.h"
#include "americas/src/sub_story/game/renderer/renderer_144561450.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/physics/physics_145182060.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/text/text_1458c9570.h"

int32_t sub_144562e70(struct s_144562e70_0 *a1, struct s_144562e70_1 *a2, struct s_144562e70_2 *a3, uint8_t a4)
{
    struct s_144562e70_32 *v1, *v39;
    struct s_144562e70_33 *v2;
    uint8_t v3, v21;
    float v4, v5, v7, v14, v20, v23, v25, v33;
    uint32_t v6, v9, v10, v12, v13, v15, v24, v27, v28, v29, v31, v32, v36;
    uint128_t v8, v11, v16, v17, v18, v19, v26, v30, v34, v35, v37, v38;
    void *v22, *v40;
    v256_t v41;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];

    v1 = *(ptr_u *)a1->f0x18_64;
    v2 = (struct s_144562e70_33 *)sub_1406fecf0(v1, 1);
    sub_14538eaf0(local_118);
    sub_14288e650(local_118);
    if (__builtin_expect(!!(a4 == 0), 0)) {
        v3 = v1->f0xf_8;
        if (__builtin_expect(!!((v3 & 4) != 0 && ne1_256(*(v256_u *)v2, *(v256_u *)local_118)), 1)) {
            v4 = a3->f0xc_f32;
            v5 = v2->f0xc_f32;
            if (!(v4 + 0.0001f >= v5)) {
                v6 = 1;
            } else if (!(v5 >= v4 + -0.0001f)) {
                v6 = 1;
            } else {
                v7 = a3->f0x1c_f32;
                v8 = v2->f0x1c_32;
                v6 = ((uint32_t)v_fcmp_ugt32x4(v8, (uint128_t)as_u32(v7 + 0.0001f)) | (uint32_t)v_fcmp_ugt32x4((uint128_t)as_u32(v7 + -0.0001f), v8)) & 1;
            }
            v9 = v2->f0x0_32;
            v10 = v2->f0x10_32;
            local_120 = v6;
            v11 = sub_1458c98b0(v9, v10);
            v12 = a3->f0x10_32;
            v13 = a3->f0x0_32;
            v14 = as_f32((uint32_t)sub_1458c98b0(v13, v12));
            if (!(v14 + 0.0001f >= as_f32((uint32_t)v11))) {
                v15 = 1;
            } else if (!(as_f32((uint32_t)v11) >= v14 + -0.0001f)) {
                v15 = 1;
            } else {
                v16 = sub_1458c9930(v2->f0x4_32, v2->f0x14_32);
                v17 = sub_1458c9930(a3->f0x4_32, a3->f0x14_32);
                v15 = ((uint32_t)v_fcmp_ugt32x4(v16, insert128(v17, as_u32(as_f32((uint32_t)v17) + 0.0001f), 0, 32)) | (uint32_t)v_fcmp_ugt32x4(insert128(v17, as_u32(as_f32((uint32_t)v17) + -0.0001f), 0, 32), v16)) & 1;
            }
            local_11c = v15;
            v18 = sub_144563370(v9, v10);
            v19 = sub_144563370(v13, v12);
            local_124 = 1;
            v20 = a2->f0xc_f32;
            v21 = (uint32_t)v_fcmp_ugt32x4(v18, insert128(v19, as_u32(as_f32((uint32_t)v19) + 0.0001f), 0, 32)) | (uint32_t)v_fcmp_ugt32x4(insert128(v19, as_u32(as_f32((uint32_t)v19) + -0.0001f), 0, 32), v18);
            v22 = (void *)v1 + ((uint32_t)*(uint8_t *)(g_146631d34 + (uint64_t)((uint32_t)v3 & 0xf) * 5) << 4);
            v23 = *(float_u *)(v22 + 28);
            if (!(v20 + 0.0001f >= v23) || !(v23 >= v20 + -0.0001f)) {
                v24 = 1;
            } else {
                v25 = a2->f0x1c_f32;
                v26 = *(uint32_u *)(v22 + 44);
                v24 = ((uint32_t)v_fcmp_ugt32x4(v26, (uint128_t)as_u32(v25 + 0.0001f)) | (uint32_t)v_fcmp_ugt32x4((uint128_t)as_u32(v25 + -0.0001f), v26)) & 1;
            }
            v27 = *(uint32_u *)(v22 + 16);
            v28 = *(uint32_u *)(v22 + 32);
            v29 = v24 | local_120;
            v30 = sub_1458c98b0(v27, v28);
            v31 = a2->f0x10_32;
            v32 = a2->f0x0_32;
            v33 = as_f32((uint32_t)sub_1458c98b0(v32, v31));
            if (__builtin_expect(!!(v33 + 0.0001f >= as_f32((uint32_t)v30) && as_f32((uint32_t)v30) >= v33 + -0.0001f), 0)) {
                v34 = sub_1458c9930(*(uint32_u *)(v22 + 20), *(uint32_u *)(v22 + 36));
                v35 = sub_1458c9930(a2->f0x4_32, a2->f0x14_32);
                local_124 = ((uint32_t)v_fcmp_ugt32x4(v34, insert128(v35, as_u32(as_f32((uint32_t)v35) + 0.0001f), 0, 32)) | (uint32_t)v_fcmp_ugt32x4(insert128(v35, as_u32(as_f32((uint32_t)v35) + -0.0001f), 0, 32), v34)) & 1;
            }
            v36 = local_124 | local_11c;
            v37 = sub_144563370(v27, v28);
            v38 = sub_144563370(v32, v31);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1, v29, (v21 | (uint8_t)(v_fcmp_ugt32x4(v37, insert128(v38, as_u32(as_f32((uint32_t)v38) + 0.0001f), 0, 32)) | v_fcmp_ugt32x4(insert128(v38, as_u32(as_f32((uint32_t)v38) + -0.0001f), 0, 32), v37))) & 1, v36)   != 0) {
                v39 = *(ptr_u *)a1->f0x18_64;
                v40 = (void *)v39 + ((uint32_t)*(uint8_t *)(g_146631d33 + (uint64_t)((uint32_t)v39->f0xf_8 & 0xf) * 5) << 4);
                *(uint32_u *)local_d8 = *(uint32_u *)(v40 + 16);
                *(uint32_u *)&local_d8[4] = *(uint32_u *)(v40 + 20);
                *(uint32_u *)&local_d8[8] = *(uint32_u *)(v40 + 24);
                *(uint32_u *)&local_d8[12] = *(uint32_u *)(v40 + 28);
                *(uint32_u *)&local_d8[16] = *(uint32_u *)(v40 + 32);
                *(uint32_u *)&local_d8[20] = *(uint32_u *)(v40 + 36);
                *(uint32_u *)&local_d8[24] = *(uint32_u *)(v40 + 40);
                *(uint32_u *)&local_d8[28] = *(uint32_u *)(v40 + 44);
                v41 = *(v256_u *)sub_1406fecf0(v39, 1);
                *(v256_u *)local_f8 = v41;
                *(v256_u *)local_b8 = v41;
                sub_140283d50(local_f8, local_b8);
                sub_14503e1d0(local_f8, a3);
                sub_14503e1d0(local_d8, local_f8);
                sub_145183ac0((void *)a1 + 24, local_d8);
                sub_140184d90((void *)a1 + 24, a2, 0);
                return 0;
            }
        }
    }
    sub_140184d90((void *)a1 + 24, a3, 1);
    sub_144562020((void *)a1 + 24, a2, 32);
    sub_145183ac0((void *)a1 + 24, a2);
    sub_140184d90((void *)a1 + 24, a2, 0);
    return ((uint64_t)a3 & 0xffffffffffffff00) | 1;
}

float sub_144563370(uint128_t a1, uint128_t a2)
{
    return atan2f(a2, a1);
}
