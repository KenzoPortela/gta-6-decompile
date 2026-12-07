#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1417f9d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/frontend/frontend_140072c40.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404128b0.h"
#include "americas/src/sub_story/game/peds/peds_14086aad0.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/scene/scene_140acb400.h"
#include "americas/src/sub_story/game/scene/scene_140acb490.h"
#include "americas/src/sub_story/game/scene/scene_140acb6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b330.h"
#include "americas/src/sub_story/game/task/ai_1413d9840.h"
#include "americas/src/sub_story/game/task/ai_1416708e0.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_14505a1d0.h"
#include "americas/src/sub_story/game/peds/peds_14505a200.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/peds/peds_1453f15c0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t class_1466c22f0::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (a2 == 0) {
            if (a3 == 1) {
                sub_1417f9dd0(this, ((struct s_1400016d0_33 *)(this->f0x10_64)));
                return 0;
            }
            if (a3 != 0) {
                if (a3 != 2) {
                    return 0;
                }
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            sub_1417f9da0(this);
            return 0;
        }
        if (a2 != 1 || a3 == 1) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) == 0) {
        v1 = 0;
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v1;
    }
    return 0;
}

void sub_1417f9da0(struct class_1466c22f0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x140_32;
    if (!((v1 >> 10) & 1)) {
        a1->f0x140_32 = v1 | 0x400;
    }
    a1->f0x288_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_1417f9dd0(struct class_1466c22f0 *a1, struct s_1417f9dd0_1 *a2)
{
    struct s_144e409c0_0 *v1;
    uint128_t v2, v4, v6, v7, v8, v9, v10, v11, v14, v15, v16, v19, v20, v21, v23, v24, v30, v32, v33,
        v34, v35, v38, v39, v40, v42, v45, v47, v53, v54, v56, v64, v66, v67, v68, v69, v71, v81, v83;
    uint32_t v3, v36, v46, v58, v61, v72, v82, v84;
    uint8_t v5, v77, v78;
    float v12, v13, v17, v18, v22, v25, v26, v27, v28, v29, v31, v41, v43, v44, v55;
    uint16_t v37;
    struct s_144ec2da0_0 *v48, *v49, *v50, *v63, *v65, *v79, *v80;
    struct s_1417f9dd0_32 *v51;
    bool v52, v75;
    struct s_144f65500_0 *v57;
    void *v59, *v60, *v62;
    struct s_1417f9dd0_33 *v70;
    uint64_t v73, v76;
    struct s_1417f9dd0_35 *v74;
    uint8_t local_df0[4];
    uint8_t local_dec[4];
    uint128_t local_de8;
    uint128_t local_dd8;
    uint8_t local_dc8[16];
    uint128_t local_db8;
    uint128_t local_da8;
    uint8_t local_d98[8];
    uint8_t local_d90[8];
    uint8_t local_d88[8];
    uint8_t local_d80[8];
    uint8_t local_d78[8];
    uint8_t local_d70[8];
    uint8_t local_d68[8];
    uint8_t local_d60[8];
    uint8_t local_d58[32];
    uint128_t local_d38;
    uint128_t local_d28;
    uint128_t local_d18;
    uint128_t local_d08;
    uint128_t local_cf8;
    uint128_t local_ce8;
    uint128_t local_cd8;
    uint128_t local_cc8;
    uint128_t local_cb8;
    uint128_t local_ca8;
    uint128_t local_c98;
    uint128_t local_c88;
    uint8_t local_c78[1152];
    uint8_t local_5e8[112];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_140acb400(((struct s_140acb0b0_0 *)(a1))) != 0) {
        sub_144ecf9b0();
        return;
    }
    if (a1->f0x260_64 == 0) {
        sub_144ecf9b0();
        return;
    }
    v1 = (struct s_144e409c0_0 *)sub_144db7a10(a2->f0x9c_32);
    sub_144e40a00(v1, &local_de8);
    ((uint64_t (*)(FD_ANYARGS))sub_1408eef70)(sub_144eb3750(a2->f0x9c_32), a2,   &v2);
    v3 = a1->f0x280_32;
    v4 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (v3 != 1) {
        v5 = 1;
        if (v3 > 6) {
            v6 = 0;
            v4 = 0;
            goto L_b10;
        }
        switch ((uint64_t)v3) {
        case 0:
            v5 = (uint8_t)sub_140acb490(((struct s_140acb0b0_0 *)(a1)), 0.0);
            VCALL(a2, 142)(a2, local_c78, (a1->f0x140_32 >> 10) & 1);
            v7 = *(uint128_t *)local_c78;
            sub_144e409c0(v1, &local_c88);
            v8 = v_shuffle32x4(v_fmul32x4(v7, local_c88), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 2.0f)) {
                if (a1->f0x285_8 == 0) {
                    a1->f0x285_8 = 1;
                }
                if ((a1->f0x141_8 & 4) != 0) {
                    v4 = sub_144ec2d60(((struct s_14006d010_1 *)(a1->f0x260_64))) ^ u128(0x8000000080000000, 0x8000000080000000);
                    v6 = 0;
                } else {
                    v6 = 0;
                }
            } else {
                v4 = 0;
                v6 = 0x3f400000;
            }
            goto L_b10;
        case 1:
            v6 = 0;
            v4 = 0;
            goto L_b10;
        case 2:
            a1->f0x285_8 = 1;
            v10 = local_de8;
            v11 = v_fmul32x4(v10, v10);
            v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
            v13 = as_f32(rsqrtss(as_u32(v12)));
            v14 = sub_1408ee460(a2->f0x9c_32, a2->f0xfa_8, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32));
            break;
        case 3:
            a1->f0x285_8 = 1;
            v15 = local_de8;
            v16 = v_fmul32x4(v15, v15);
            v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
            v18 = as_f32(rsqrtss(as_u32(v17)));
            v14 = sub_1408ee460(a2->f0x9c_32, a2->f0xfa_8, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v17), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v18 * v18 * v17, -0.5f, 0.5f), v18, v18) * v17), 0, 32)) ^ u128(0x8000000080000000, 0x8000000080000000);
            break;
        case 4: case 5: case 6:
            goto L_b3;
        default:
            __unreachable();
        }
        v5 = (uint8_t)sub_140acb490(((struct s_140acb0b0_0 *)(a1)), v14);
        v6 = 0;
        goto L_b10;
    }
L_b3:
    if (v3 - 5 < 2) {
        v19 = local_de8;
        v20 = v_fmul32x4(v19, v19);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = as_f32(rsqrtss((uint32_t)v21));
        v23 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v21)), 0, 32) & insert128(v21, as_u32(f32_fma(f32_fma(v22 * v22 * as_f32((uint32_t)v21), -0.5f, 0.5f), v22, v22) * as_f32((uint32_t)v21)), 0, 32);
        v24 = sub_1408ee460(a2->f0x9c_32, a2->f0xfa_8, v23);
        v25 = a1->f0xd4_f32;
        v26 = v25 + as_f32((uint32_t)sub_1451e9e50(a2->f0xf8_16, 0.0f, 1000.0f, 0x1552e8d));
        v27 = v26 + v26;
        v28 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v23) * 0.083333336f, 0.0f), 1.0f);
        v29 = as_f32((uint32_t)as_u128(sinf(v26 * 2.4f))) + v27;
        v30 = sinf(v29);
        v31 = f32_fma(v26, 4.0f, as_f32((uint32_t)as_u128(sinf(v27))));
        v32 = insert128(v23, as_u32(v28 * (as_f32((uint32_t)v24) * (0.5f * (as_f32((uint32_t)v30) + as_f32((uint32_t)as_u128(sinf(v31))))))), 0, 32);
    } else {
        v32 = 0;
    }
    v5 = (uint8_t)sub_140acb490(((struct s_140acb0b0_0 *)(a1)), v32);
    if ((uint8_t)(a2->f0xfa_8 - 9) > 2) {
        v33 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        sub_144e409c0(v1, &local_c98);
        v34 = v_shuffle32x4(v_fmul32x4(v33, local_c98), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) > 0.1f) {
            v6 = 0x3e99999a;
            v4 = 0;
            goto L_b10;
        }
    }
    if (a1->f0x285_8 == 0) {
        a1->f0x285_8 = 1;
    }
    v36 = a1->f0x280_32 & 0xfffffffe;
    if ((a1->f0x284_8 & 0x20) != 0) {
        v37 = a2->f0xf8_16;
        if (v36 == 4) {
            v38 = 0x3f4ccccd;
            v39 = 0x3f800000;
        } else {
            v38 = 0x3ecccccd;
            v39 = 0x3f19999a;
        }
        v4 = as_u128(sub_145255c10(v37, v38, v39)) ^ u128(0x8000000080000000, 0x8000000080000000);
    } else if (v36 == 4) {
        v4 = 0xbf800000;
    }
    v6 = 0;
L_b10:
    v40 = local_de8;
    v41 = a1->f0x1d4_f32;
    v42 = v_fmul32x4(v40, v40);
    v43 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
    v44 = as_f32(rsqrtss(as_u32(v43)));
    v45 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v41 < as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v43) & as_u32(f32_fma(f32_fma(v44 * v44 * v43, -0.5f, 0.5f), v44, v44) * v43))), insert128(v4, as_u32(f32_max_x86(as_f32((uint32_t)v4), 0.0f)), 0, 32), v4);
    if (v5 == 0) {
        v46 = a1->f0x280_32;
        if (v46 > 1 && v46 != 4) {
            v47 = (uint128_t)as_u32(v41);
        } else {
            v45 = 0;
            v6 = 0x3f800000;
            v47 = 0;
        }
    } else {
        v47 = (uint128_t)as_u32(v41);
    }
    v48 = (struct s_144ec2da0_0 *)a1->f0x260_64;
    *(uint32_u *)local_d60 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_d60)), v45);
    local_ca8 = *(uint64_u *)local_d60;
    sub_145299a50(v48, 0xea0151dc00000000, &local_ca8, 0, 0);
    v49 = (struct s_144ec2da0_0 *)a1->f0x260_64;
    *(uint32_u *)local_d68 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_d68)), v6);
    local_cb8 = *(uint64_u *)local_d68;
    sub_145299a50(v49, 0xe83633c00000000, &local_cb8, 0, 0);
    v50 = (struct s_144ec2da0_0 *)a1->f0x260_64;
    *(uint32_u *)local_d70 = 0;
    sub_144ec2e30(((struct s_140005030_32 *)(local_d70)), 0.0f);
    local_cc8 = *(uint64_u *)local_d70;
    sub_145299a50(v50, 0x281e61a500000000, &local_cc8, 0, 0);
    v51 = (struct s_1417f9dd0_32 *)sub_144e24670(a2->f0x9c_32);
    v52 = v51 == NULL;
    if (!v52) {
        v51->f0x10b4_32 = v47 ^ u128(0x8000000080000000, 0x8000000080000000);
        v51->f0x10b9_8 = 1;
    }
    if ((a1->f0x284_8 & 0x40) == 0) {
    } else {
        sub_1417fac80(a2, local_d58, local_dc8);
        v53 = sub_1417fab70(((struct s_140001440_32 *)(sub_144eb3750(a2->f0x9c_32))), a2);
        ((uint64_t (*)(FD_ANYARGS))sub_1451b1120)(a2, 0.0, 1.0f, 0.0,   &v54);
        v55 = f32_fma(as_f32((uint32_t)v53), 0.5f, as_f32((uint32_t)v54));
        VCALL(a2, 142)(a2, local_c78, 1);
        v56 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v55), (uint128_t)as_u32(v55), 0, 0, 0, 0), *(uint128_u *)local_c78);
        *(uint128_t *)&local_d58[16] = *(uint128_t *)local_dc8;
        *(v256_u *)&local_5e8[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_5e8 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_5e8[32] = 0xffffffff00000000;
        *(uint16_u *)&local_5e8[40] = 0xffff;
        *(v256_u *)&local_5e8[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_5e8[64] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_5e8[96] = 0xffffffff00000000;
        *(uint16_u *)&local_5e8[104] = 0xffff;
        sub_14086ba80(((struct s_140095710_0 *)(local_c78)));
        *(uint64_u *)&local_c78[1144] = 0x800000;
        *(uint64_u *)&local_c78[1136] = 2944;
        sub_1413d9840(local_c78, a2, 0);
        v57 = (struct s_144f65500_0 *)sub_144febb80(local_c78);
        local_ce8 = 0;
        local_cd8 = v56;
        sub_14086bb70(v57, local_d58, &local_cd8, &local_ce8);
        sub_144f65500(v57, local_5e8, 2, 0);
        sub_1404128b0(((struct s_140095710_0 *)(local_c78)));
        v58 = *(uint32_u *)&local_5e8[32];
        v59 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v60 = ((char *)(v59)) + ((uint32_t)(uint16_t)v58 << 4);
        if (*(uint16_u *)(((char *)(v60)) + 8) != (uint16_t)(v58 >> 16) || *(uint64_u *)v60 == 0) {
            v61 = *(uint32_u *)&local_5e8[96];
            v62 = ((char *)(v59)) + ((uint32_t)(uint16_t)v61 << 4);
            if (*(uint16_u *)(((char *)(v62)) + 8) != (uint16_t)(v61 >> 16) || *(uint64_u *)v62 == 0) goto L_b18;
        }
        v63 = (struct s_144ec2da0_0 *)a1->f0x260_64;
        *(uint32_u *)local_d78 = 0;
        sub_144ec2e30(((struct s_140005030_32 *)(local_d78)), 0.0f);
        local_cf8 = *(uint64_u *)local_d78;
        sub_145299a50(v63, 0xea0151dc00000000, &local_cf8, 0, 0);
        if (!v52) {
            v51->f0x10b4_32 = 0;
            v51->f0x10b9_8 = 1;
        }
        v64 = local_de8;
        v65 = (struct s_144ec2da0_0 *)a1->f0x260_64;
        v66 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7))) > 0.010000001f) {
            *(uint32_u *)local_d80 = 0;
            sub_144ec2e30(((struct s_140005030_32 *)(local_d80)), 1.0f);
            local_d18 = *(uint64_u *)local_d80;
            sub_145299a50(v65, 0xe83633c00000000, &local_d18, 0, 0);
            sub_144ecf9b0();
            return;
        }
        *(uint32_u *)local_d88 = 0;
        sub_144ec2e30(((struct s_140005030_32 *)(local_d88)), 0.0f);
        local_d08 = *(uint64_u *)local_d88;
        sub_145299a50(v65, 0xe83633c00000000, &local_d08, 0, 0);
        sub_14505a950(((char *)(sub_144eb3550(a2->f0x9c_32))) + 128, 19);
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    }
L_b18:
    if (a1->f0x285_8 != 1) {
        sub_140acb6b0(*(uint32_u *)(a1->f0x10_64 + 156));
    } else {
        v68 = a1->f0x284_8;
        v69 = v_eq8x16(v_shuffle8x16(v68, v68, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0) & 0x2010407, 0);
        if (((uint8_t)v69 & 1) == 0) {
            sub_144ee9d60(((struct s_144ee9d60_0 *)(local_5e8)), a2);
            if ((uint32_t)sub_144dc06c0(a1->f0x250_32) >= 1001 && *(uint64_u *)local_5e8 != 0) {
                VCALL(a2, 142)(a2, local_d58, 0);
                sub_1451f54f0(((struct s_1451f54f0_0 *)(local_c78)), ((struct class_1461bf888 *)(local_5e8)), 0);
                *(ptr_u *)local_dc8 = local_c78;
                *(uint64_u *)&local_dc8[8] = 0;
                sub_14033c5e0(((struct s_14033c5e0_0 *)(local_dc8)));
                v70 = ((struct s_1417f9dd0_33 *)(*(ptr_u *)local_dc8));
                if (v70 != NULL) {
                    for (;;) {
                        sub_140f6b510(((struct s_140acc9a0_0 *)(((char *)((void *)v70)) + 1360)), &local_dd8);
                        local_db8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                        sub_144dc3790(&local_db8, &local_da8);
                        v71 = v_fmul32x4((uint128_t)*(uint64_u *)local_d58, v_fsub32x4(local_dd8, local_da8));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7))) >= 0.0f)) {
                            if (((uint8_t)(v69 >> 24) & 1) == 0) {
                                *(uint32_u *)local_df0 = (uint32_t)sub_141821a20(v70->f0x664_32, 2);
                            } else {
                                *(uint32_u *)local_df0 = 0;
                            }
                            if (((uint8_t)(v69 >> 16) & 1) == 0) {
                                *(uint32_u *)local_dec = (uint32_t)sub_141821a20(v70->f0x664_32, 3);
                            } else {
                                *(uint32_u *)local_dec = 0;
                            }
                            v72 = v70->f0x664_32;
                            if (((uint8_t)(v69 >> 8) & 1) == 0) {
                                v73 = sub_141821a20(v72, 1);
                                v74 = (struct s_1417f9dd0_35 *)sub_1451f53e0(v72);
                                if ((uint8_t)v73 != 0) break;
                            } else {
                                v74 = (struct s_1417f9dd0_35 *)sub_1451f53e0(v72);
                            }
                            if (*(uint8_t *)local_dec == 0) {
                                v75 = (*(uint8_t *)local_df0 & (v74 != NULL)) == 0;
                            } else {
                                v75 = v74 == NULL;
                            }
                            if (!v75) {
                                if (v74->f0x30_8 != 3) break;
                                v76 = ((uint64_t)(sub_144eb3640(a2->f0x9c_32)));
                                if (v76 == 0) break;
                                if ((uint8_t)sub_141671ad0(((struct s_141671ad0_0 *)(v76 + 32)), v74) != 0) break;
                            }
                        }
                        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_dc8)));
                        v70 = ((struct s_1417f9dd0_33 *)(*(ptr_u *)local_dc8));
                        if (v70 == NULL) {
                            sub_1451f5410(((struct s_1451f5ac0_0 *)(local_c78)));
                            goto L_b24;
                        }
                    }
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
                    sub_14505a950(((char *)(sub_144eb3550(a2->f0x9c_32))) + 128, 4);
                    sub_1451f5410(((struct s_1451f5ac0_0 *)(local_c78)));
                    sub_140acb6b0(*(uint32_u *)(a1->f0x10_64 + 156));
                    sub_144ecf9b0();
                    return;
                }
                sub_1451f5410(((struct s_1451f5ac0_0 *)(local_c78)));
            }
        }
    L_b24:
        v77 = a1->f0x284_8;
        v78 = v77;
        if ((((v77 & 8) == 0) | v52) == 0) {
            if ((uint8_t)sub_140072c40(((char *)((void *)v51)) + 4288, 0.0f) == 0) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
                v51->f0x10b4_32 = 0;
                v51->f0x10b9_8 = 1;
                v79 = (struct s_144ec2da0_0 *)a1->f0x260_64;
                *(uint32_u *)local_d90 = 0;
                sub_144ec2e30(((struct s_140005030_32 *)(local_d90)), 0.0f);
                local_d28 = *(uint64_u *)local_d90;
                sub_145299a50(v79, 0xea0151dc00000000, &local_d28, 0, 0);
                v80 = (struct s_144ec2da0_0 *)a1->f0x260_64;
                *(uint32_u *)local_d98 = 0;
                sub_144ec2e30(((struct s_140005030_32 *)(local_d98)), 1.0f);
                local_d38 = *(uint64_u *)local_d98;
                sub_145299a50(v80, 0xe83633c00000000, &local_d38, 0, 0);
                sub_14505a950(((char *)(sub_144eb3550(a2->f0x9c_32))) + 128, 4);
                v78 = a1->f0x284_8;
            }
        }
        if ((v78 & 0x10) != 0) {
            sub_144fe3470(local_c78, a2, 0);
            v81 = *(uint128_t *)local_c78;
            v82 = *(uint32_u *)&g_14abbef40;
            v83 = v_fmul32x4(v81, v81);
            if (((v5 ^ 1) | (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7))) > 0.5625f)) == 0) {
                v84 = a1->f0x288_32;
            } else {
                a1->f0x288_32 = v82;
                v84 = v82;
            }
            if (v82 - v84 < 1251) {
                sub_140acb6b0(*(uint32_u *)(a1->f0x10_64 + 156));
            } else {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
                sub_14505a950(((char *)(sub_144eb3550(a2->f0x9c_32))) + 128, 4);
                sub_140acb6b0(*(uint32_u *)(a1->f0x10_64 + 156));
            }
        } else {
            sub_140acb6b0(*(uint32_u *)(a1->f0x10_64 + 156));
        }
    }
    sub_144ecf9b0();
    return;
}

float sub_1417fab70(struct s_14505a210_0 *a1, struct s_1417fab70_1 *a2)
{
    uint128_t v1, v5;
    uint64_t v2, v6, v8;
    float v3, v7, v9, v10;
    struct s_1453f15c0_0 *v4;
    uint64_t local_50;

    sub_144e523e0(&local_50, a2->f0xf8_16);
    v1 = sub_14505a210(a1, a2);
    v2 = sub_14505a1d0(a2->f0x9c_32);
    if (v2 != 0) {
        v3 = as_f32((uint32_t)sub_1453f15c0(((struct s_140303700_1 *)(v2 + 208)), v1));
        v4 = (struct s_1453f15c0_0 *)(v2 + 224);
    } else {
        v3 = as_f32((uint32_t)sub_1453f15c0(((struct s_140303700_1 *)(&g_14a1e8644)), v1));
        v4 = (struct s_1453f15c0_0 *)&g_14a1e8654;
    }
    v5 = sub_1453f15c0(v4, v1);
    v6 = local_50;
    v7 = as_f32((uint32_t)v5) - v3;
    v8 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    local_50 = v8;
    v9 = (float)(int32_t)((uint32_t)v8 & 0x7fffff);
    if ((uint8_t)sub_1451b1100(*(uint32_u *)(a2->f0x20_64 + 92)) != 0) {
        v10 = *(float_u *)&g_14a1e83b4;
    } else {
        v10 = 1.0f;
    }
    return f32_fma(v10, v9 * (v7 * 1.1920929e-7f), v3);
}

void sub_1417fac80(struct s_144eb41a0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    void *v4, *v9;
    uint8_t local_98[32];

    *(uint64_u *)local_98 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_98[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_98[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_98[24] = 0xff7fffffff7fffff;
    sub_144eb41a0(a1, local_98, 1);
    v1 = *(uint128_t *)local_98;
    v2 = *(uint128_t *)&local_98[16];
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v4 = ((char *)((void *)a1)) + 80;
    v5 = *(uint128_t *)v4;
    v6 = v_fsub32x4(v2, v1);
    v7 = v_fmul32x4(v_fadd32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v8 = (uint32_t)v7;
    v9 = ((char *)((void *)a1)) + 64;
    v10 = *(uint128_t *)v9;
    v11 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)) * -0.5f);
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)a1)) + 96), v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmuladd32x4(v10, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v3)));
    v14 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v15 = v_shuffle32x4(v13, v3, 0, 1, 2, 7);
    v16 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14, v14), v15));
    v17 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
    v18 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), v_add16x8(v3, v_shuffle32x4(v17, v17, 0, 0, 0, 0)), 0, 1, 2, 7);
    v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v20 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
    v21 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rsqrtps(v27);
    v29 = (uint128_t)as_u32(as_f32((uint32_t)v6) * 0.5f);
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    *(uint128_t *)a2 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v_fmul32x4(v12, v5), v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000))), v28, v_fneg32x4(v28)), v_fmul32x4(v30, v10), v20));
    v31 = *(uint128_t *)v4;
    v32 = *(uint128_t *)v9;
    v33 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rsqrtps(v35);
    v37 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = rsqrtps(v39);
    *(uint128_t *)a3 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v_fmul32x4(v32, v30), v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v_fmul32x4(v31, v12), v20));
    return;
}
