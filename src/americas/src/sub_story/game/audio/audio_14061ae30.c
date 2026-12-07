#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14061ae30.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_144815ec0.h"
#include "americas/src/sub_story/game/vfx/vfx_14516e760.h"
#include "americas/src/sub_story/game/audio/audio_1451e2e90.h"
#include "americas/src/sub_story/game/system/system_145227510.h"
#include "americas/src/sub_story/game/animation/animation_145536ee0.h"
#include "americas/src/sub_story/game/peds/peds_1455d2a70.h"

int8_t sub_14061ae30(struct s_14061ae30_0 *a1, uint128_t a2, void *a3, void *a4)
{
    uint64_t rbx;
    float v1, v2, v53;
    uint128_t v3, v39, v44, v52, v54, v57;
    uint8_t v4, v5, v8, v21, v27, v28, v36, v50, v64, v66;
    uint32_t v6, v11, v13, v16, v20, v22, v29, v30, v35, v48, v62;
    struct s_14061ae30_32 *v7, *v25, *v37, *v40, *v42, *v49, *v55;
    uint64_t v9, v14, v15, v17, v18, v23, v24, v26, v33, v34, v38, v41, v45, v46, v47, v51, v60, v61,
        v63;
    bool v10, v56, v58, v59;
    void *v12, *v19, *v31, *v32, *v43, *v65;
    uint8_t local_e0[16];
    uint8_t local_d0[24];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[12];
    uint8_t local_78[12];

    *(uint8_t *)a4 = 0;
    v1 = a1->f0x1ac_f32;
    v2 = f32_fma(as_f32((uint32_t)a2), a1->f0x1b4_f32, v1);
    v3 = insert128(a2, as_u32(v2), 0, 32);
    v4 = a1->f0x1be_8 & 0xfb;
    a1->f0x1be_8 = v4;
    if (a1->f0x18_64 == 0) {
        v5 = v4;
        v6 = as_u32(v1);
    } else {
        *(ptr_u *)&local_d0[16] = a4;
        sub_145227510(a1, a3, a3 + 32);
        v7 = (struct s_14061ae30_32 *)a1->f0x18_64;
        v8 = (a1->f0xb8_32 != 0) | a1->f0x1be_8;
        v9 = (rbx & 0xffffffffffffff00) | v8;
        v10 = (v8 & 1) == 0;
        if (v10) {
            v11 = a1->f0x7c_32;
            v12 = (void *)a1->f0x80_64;
        } else {
            v13 = a1->f0x7c_32;
            v14 = a1->f0x90_64;
            *(uint64_u *)local_d0 = v14;
            *(uint32_u *)&local_d0[8] = v13;
            v15 = (int32_t)a1->f0x78_32;
            *(uint32_u *)local_e0 = v13;
            *(uint64_u *)&local_e0[8] = v14 + v15 * 12;
            VCALL(v7, 19)(v7, (void *)a1 + 168, (void *)a1 + 120, local_d0, local_e0, a1->f0xc0_64);
            v16 = a1->f0x7c_32;
            v12 = (void *)a1->f0x80_64;
            v7 = (struct s_14061ae30_32 *)a1->f0x18_64;
            a1->f0x1b8_32 = (uint32_t)sub_1455d2a70(v16, v12, *(uint64_u *)local_d0, a1->f0xa0_64);
            v11 = v16;
        }
        v17 = ((int64_t)(int32_t)a1->f0x78_32 << 2) + a1->f0x90_64;
        *(uint32_u *)local_d0 = v11;
        *(uint64_u *)&local_d0[8] = v17;
        v18 = a1->f0xc0_64;
        *(ptr_u *)local_e0 = v12;
        *(uint32_u *)&local_e0[8] = v11;
        v19 = (void *)v7->f0x0_64;
        VTCALL(v19, 9)(v7, local_d0, local_e0, v19, v18);
        sub_14516e760(a1->f0x7c_32, ((int64_t)(int32_t)a1->f0x78_32 << 4) + a1->f0x90_64, *(uint64_u *)&local_d0[8]);
        a1->f0x1a0_32 = a1->f0x198_32;
        if (v10) {
            a1->f0xb8_32 = 0;
            v20 = v3;
            v21 = 0;
        } else {
            v22 = a1->f0x7c_32;
            v23 = a1->f0x90_64;
            *(uint64_u *)local_e0 = v23;
            *(uint32_u *)&local_e0[8] = v22;
            v24 = (int32_t)a1->f0x78_32;
            *(uint32_u *)local_b8 = v22;
            *(uint64_u *)&local_b8[8] = v23 + v24 * 12;
            v25 = (struct s_14061ae30_32 *)a1->f0x18_64;
            v26 = VCALL(v25, 20)(v25, (void *)a1 + 168, local_d0, (void *)a1 + 120, local_b8, local_e0, a1->f0xc0_64, a1->f0x1be_8 & 1);
            if ((uint8_t)v26 == 0) {
                a1->f0xb8_32 = 0;
                v20 = v3;
                v21 = 0;
            } else {
                v27 = a1->f0x1be_8;
                if ((v27 & 1) == 0) {
                    v28 = v27;
                } else {
                    if ((v27 & 8) == 0) {
                        v29 = as_u32(v2) ^ 0x80000000;
                    } else {
                        v29 = 0;
                    }
                    v30 = a1->f0x7c_32;
                    v31 = *(ptr_u *)&local_d0[8];
                    v32 = (void *)(((int64_t)(int32_t)a1->f0x78_32 << 4) + a1->f0x90_64);
                    *(uint32_u *)local_98 = v30;
                    *(ptr_u *)&local_98[8] = v32;
                    sub_14516e760(v30, v32, v31);
                    v33 = (int32_t)a1->f0x78_32;
                    v34 = a1->f0x90_64;
                    v35 = a1->f0x7c_32;
                    v36 = a1->f0x1be_8;
                    v37 = (struct s_14061ae30_32 *)a1->f0x18_64;
                    v38 = a1->f0xc0_64;
                    *(uint32_u *)local_a8 = v35;
                    *(uint64_u *)&local_a8[8] = v34 + v33 * 12;
                    *(uint64_u *)local_78 = v34;
                    *(uint32_u *)&local_78[8] = v35;
                    v9 = a1->f0x80_64;
                    *(uint64_u *)local_88 = v9;
                    *(uint32_u *)&local_88[8] = v35;
                    v39 = VCALL(v37, 16)(v37, local_98, local_88, local_78, local_a8, v29, v38, v36 & 1, (void *)a1 + 412);
                    a1->f0x1a0_32 = v39;
                    v28 = a1->f0x1be_8;
                }
                a1->f0xb8_32 = 0;
                if ((v28 & 8) == 0) {
                    v20 = 0;
                } else {
                    v20 = v3;
                }
                v21 = 4;
            }
        }
        *(uint32_u *)local_a8 = v20;
        sub_1451e2e90(a1);
        if (a1->f0x28_64 != 0) {
            v40 = (struct s_14061ae30_32 *)a1->f0x18_64;
            v41 = VCALL(v40, 5)(v40, a1->f0xc0_64);
            v42 = (struct s_14061ae30_32 *)a1->f0x18_64;
            v43 = (void *)v42->f0x0_64;
            VTCALL(v43, 10)(v42, (uint32_t)v41, v43, a1->f0xc0_64,   &v44);
            sub_145536ee0(a1->f0x28_64, a1->f0x30_32, local_a8, v44);
            v20 = *(uint32_u *)local_a8;
        }
        v45 = (int32_t)a1->f0x78_32;
        v46 = a1->f0x90_64;
        v47 = a1->f0x80_64;
        v48 = a1->f0x7c_32;
        v49 = (struct s_14061ae30_32 *)a1->f0x18_64;
        v50 = a1->f0x1be_8;
        v51 = a1->f0xc0_64;
        *(uint64_u *)local_b8 = v46;
        *(uint32_u *)&local_b8[8] = v48;
        *(uint64_u *)local_98 = v47;
        *(uint32_u *)&local_98[8] = v48;
        v52 = VCALL(v49, 16)(v49, local_d0, local_98, local_b8, local_e0, v20, v51, v50 & 1, (void *)a1 + 412, v48, v46 + v45 * 12);
        a1->f0x198_32 = v52;
        a1->f0x1be_8 = (a1->f0x1be_8 & 0xfb) | v21;
        v53 = as_f32((uint32_t)v52) - a1->f0x1a0_f32;
        v54 = insert128(v52, as_u32(v53), 0, 32);
        v55 = (struct s_14061ae30_32 *)a1->f0x18_64;
        v56 = ((uint8_t)v55->f0x54_32 & 1) != 0;
        if (v56) {
            v57 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v53), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v54 = v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(0.5f < as_f32(as_u32(v53) & 0x7fffffff)), 0, 32), insert128(v57, as_u32(as_f32((uint32_t)v57) + v53), 0, 32), v54);
        }
        a1->f0x1a8_32 = v54;
        if (v56) {
            if (!(0.0f > v2) || !(v53 > 0.0f)) {
                if (v2 > 0.0f && 0.0f > v53) {
                    *(uint8_t *)*(uint64_u *)&local_d0[16] = 1;
                }
            } else {
                *(uint8_t *)*(uint64_u *)&local_d0[16] = 1;
            }
        } else {
            v58 = f32_unordered(as_f32((uint32_t)v52), 1.0f);
            if (!f32_lessgreater(as_f32((uint32_t)v52), 1.0f) && !v58) {
                if (as_f32((uint32_t)v54) > 0.0f) {
                    *(uint8_t *)*(uint64_u *)&local_d0[16] = 1;
                    goto L_b34;
                }
            }
            v59 = f32_unordered(as_f32((uint32_t)v52), 0.0f);
            if (!f32_lessgreater(as_f32((uint32_t)v52), 0.0f) && !v59) {
                if (0.0f > as_f32((uint32_t)v54)) {
                    *(uint8_t *)*(uint64_u *)&local_d0[16] = 1;
                }
            }
        }
    L_b34:
        v60 = a1->f0x90_64;
        v61 = (int32_t)a1->f0x78_32;
        v62 = a1->f0x7c_32;
        *(uint32_u *)local_e0 = v62;
        *(uint64_u *)&local_e0[8] = v60 + (v61 << 3);
        v63 = a1->f0xc0_64;
        *(uint32_u *)local_b8 = v62;
        *(uint64_u *)&local_b8[8] = v60 + (v61 << 2);
        *(uint32_u *)local_98 = v62;
        *(uint64_u *)&local_98[8] = (v61 << 4) + v60;
        VCALL(v55, 14)(v55, local_e0, (void *)a1 + 120, local_98, local_b8, v2 >= 0.0f, v63);
        v64 = a1->f0x1be_8;
        v65 = a3 + 64;
        sub_144815ec0(a1, v3, v65, ((v64 >> 1) | v64) & 1);
        v5 = a1->f0x1be_8;
        v6 = a1->f0x1ac_32;
    }
    v66 = v5 & 0xfc;
    a1->f0x1b0_32 = v6;
    a1->f0x1ac_32 = 0;
    a1->f0x1be_8 = v66;
    return v66;
}
