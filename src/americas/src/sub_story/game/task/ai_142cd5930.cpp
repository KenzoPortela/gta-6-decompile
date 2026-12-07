#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cd5930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006abe0.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/control/control_140bde490.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/network/network_141a15c20.h"
#include "americas/src/sub_story/game/system/system_142cd5870.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"

void class_14635fd40::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cd5930_32 *v1;
    uint64_t v2, v12, v17, v18, v34, v41, v42;
    uint32_t v3, v6, v7, v11, v14, v19, v21, v22, v31, v32, v33, v43, v45, v46;
    struct s_142cd5930_33 *v4;
    uint8_t v5, v8;
    struct s_144f01450_0 *v9;
    struct s_142cd5930_34 *v10;
    struct s_142cd5930_35 *v13;
    uint128_t v15, v26, v27, v28, v39, v50, v51, v52;
    void *v16, *v23, *v24, *v36, *v40, *v47, *v48, *v53;
    struct s_142cd5930_36 *v20;
    float v25, v49;
    struct s_140447980_0 *v29;
    struct s_140447980_0 *v30;
    struct s_142cd5930_38 *v35;
    struct s_142cd5930_37 *v37;
    uint16_t v38;
    struct s_142cd5930_40 *v44;
    struct s_142cd5930_41 *v54;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint8_t local_108[48];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_142cd5930_32 *)sub_144e6ea00(a2, this->f0x8_32);
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0xc_32)));
    if (v2 == 0) {
        return;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_142cd5930_33 *)sub_144efb210(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = this->f0x1c_8;
    v6 = this->f0x10_32;
    v7 = this->f0x14_32;
    *(uint64_u *)&local_108[32] = v2;
    local_114 = v6;
    local_118 = v7;
    v8 = this->f0x1d_8;
    *(uint64_u *)&local_108[24] = v5 != 0 ? (uint64_t)v1 : 0;
    if (v8 == 1) {
        v9 = (struct s_144f01450_0 *)sub_144f013e0(v3);
        if (v9 != NULL) {
            sub_140133280(local_108, 1, 1);
            v10 = (struct s_142cd5930_34 *)sub_144f01450(v9);
            if (v10 != NULL) {
                v11 = v10->f0x125c_32;
                local_114 = v10->f0x1250_32;
                local_118 = v11;
            }
            sub_140133500(*(uint8_t *)local_108, *(uint8_t *)&local_108[1]);
        }
    }
    local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_98, local_108);
    if (this->f0x1f_8 == 0) {
        if (this->f0x20_32 == 0 && this->f0x24_32 == 0 && this->f0x28_32 == 0) goto L_b40;
    }
    v12 = sub_1408e7d50(v4->f0x184_32);
    if (v12 != 0) {
        v13 = (struct s_142cd5930_35 *)sub_141111d50(((void *)(v12)));
        v14 = v13->f0x4_32;
        if (v14 != 0) {
            v15 = *(uint128_t *)local_108;
            v16 = (void *)v13->f0x8_64;
            v17 = (uint64_t)v14 << 3;
            v18 = 0;
            do {
                v19 = *(uint32_u *)(((char *)(v16)) + v18);
                if (v19 == 0x1ffff) goto continue_b39;
                v20 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v21 = v19 & 0x1ffff;
                v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
                if ((~v22 & v20->f0x30_32) != 0) goto continue_b39;
                if ((v22 & 0x7fe0000) != (v19 & 0xfffe0000)) goto continue_b39;
                v23 = (void *)v20->f0x0_64;
                if (v23 == NULL) goto continue_b39;
                v24 = ((char *)(v23)) + v21 * v20->f0x8_32;
                if (v24 == v1) goto continue_b39;
                v25 = this->f0x18_f32;
                if (v25 != -1.0f) {
                    local_c8 = *(uint128_t *)(((char *)(v24)) + 112);
                    sub_144dc3790(&local_c8, &local_a8);
                    v26 = v_fsub32x4(v15, local_a8);
                    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) > v25 * v25) goto continue_b39;
                }
                if (this->f0x2d_8 == 1) {
                    v29 = (struct s_140447980_0 *)sub_144fe0500(*(uint32_u *)(((char *)(v24)) + 156));
                    if (v29 != NULL) {
                        if ((uint8_t)sub_140447980(v29) != 0) goto continue_b39;
                    }
                }
                if (this->f0x2e_8 == 1) {
                    v30 = (struct s_140447980_0 *)sub_144fe0500(*(uint32_u *)(((char *)(v24)) + 156));
                    if (v30 == NULL) goto continue_b39;
                    if ((uint8_t)sub_140447980(v30) == 0) goto continue_b39;
                }
                v31 = this->f0x20_32;
                v32 = this->f0x24_32;
                v33 = this->f0x28_32;
                local_10c = v32;
                local_110 = v33;
                if ((v31 | v32 | v33) != 0) {
                    v34 = ((uint64_t)(sub_144ef6110(*(uint32_u *)(((char *)(v24)) + 156))));
                    if (v34 == 0) goto continue_b39;
                    v35 = (struct s_142cd5930_38 *)sub_144ef6100(((void *)(v34)));
                    if ((~v35->f0x8_32 & v31) != 0 || (~v35->f0xc_32 & local_10c) != 0) goto continue_b39;
                    if ((~v35->f0x10_32 & local_110) != 0) goto continue_b39;
                }
                if (this->f0x1e_8 == 1) {
                    if (*(uint32_u *)(((char *)(v24)) + 160) != v1->f0xa0_32) goto continue_b39;
                }
                v36 = ((char *)(v24)) + 156;
                if ((uint8_t)sub_14506d5a0(*(uint32_u *)v36) == 0) goto continue_b39;
                v37 = (struct s_142cd5930_37 *)sub_140871a00();
                if (v37 != NULL) {
                    ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v37))->ctor(((struct s_1400016d0_33 *)(*(uint64_u *)&local_108[32])), local_114, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_108[24])), 0, 0xffffffff);
                    v37->f0xc4_32 = local_118;
                    sub_140871790(*(uint32_u *)v36, v37);
                }
            continue_b39:
                v18 = v18 + 8;
            } while (v17 != v18);
        }
    }
L_b40:
    if (this->f0x2c_8 != 1) {
        return;
    }
    v38 = v4->f0xf8_16;
    if (v38 == 0) {
        return;
    }
    v39 = *(uint128_t *)local_108;
    v40 = (void *)v4->f0xf0_64;
    v41 = (uint32_t)v38 << 3;
    *(ptr_u *)&local_108[40] = v1;
    v42 = 0;
    do {
        v43 = *(uint32_u *)(*(uint64_u *)(((char *)(v40)) + v42) + 16);
        if (v43 == 0x1ffff) goto continue_b56;
        v44 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v45 = v43 & 0x1ffff;
        v46 = *(uint32_u *)(v44->f0x28_64 + ((uint64_t)v45 << 2));
        if ((~v46 & v44->f0x30_32) != 0) goto continue_b56;
        if ((v46 & 0x7fe0000) != (v43 & 0xfffe0000)) goto continue_b56;
        v47 = (void *)v44->f0x0_64;
        if (v47 == NULL) goto continue_b56;
        v48 = ((char *)(v47)) + v45 * v44->f0x8_32;
        if (v48 == v1) goto continue_b56;
        v49 = this->f0x18_f32;
        if (v49 != -1.0f) {
            local_d8 = *(uint128_t *)(((char *)(v48)) + 112);
            sub_144dc3790(&local_d8, &local_b8);
            v50 = v_fsub32x4(v39, local_b8);
            v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7))) > v49 * v49) goto continue_b56;
        }
        if (this->f0x1e_8 == 1) {
            if (*(uint32_u *)(((char *)(v48)) + 160) != v1->f0xa0_32) goto continue_b56;
        }
        v53 = ((char *)(v48)) + 156;
        if ((uint8_t)sub_14506d5a0(*(uint32_u *)v53) == 0) goto continue_b56;
        v54 = (struct s_142cd5930_41 *)sub_140871a00();
        if (v54 != NULL) {
            ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v54))->ctor(((struct s_1400016d0_33 *)(*(uint64_u *)&local_108[32])), local_114, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_108[24])), 0, 0xffffffff);
            v54->f0xc4_32 = local_118;
            v1 = ((struct s_14006abe0_32 *)(*(ptr_u *)&local_108[40]));
            sub_140871790(*(uint32_u *)v53, v54);
        }
    continue_b56:
        v42 = v42 + 8;
    } while (v41 != v42);
    return;
}
