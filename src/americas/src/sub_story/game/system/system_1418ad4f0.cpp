#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1418ad4f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_14006aa70.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/system/system_1407c0ca0.h"
#include "americas/src/sub_story/game/network/network_140ac20f0.h"
#include "americas/src/sub_story/game/task/ai_140ac3850.h"
#include "americas/src/sub_story/game/task/ai_143c48b90.h"
#include "americas/src/sub_story/game/task/ai_143c48d00.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/system/system_144e3afb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed4520.h"
#include "americas/src/sub_story/game/physics/physics_144fcf400.h"
#include "americas/src/sub_story/game/network/network_145229600.h"
#include "americas/src/sub_story/game/renderer/renderer_145335d00.h"
#include "americas/src/sub_story/game/renderer/renderer_14537c400.h"
#include "americas/src/sub_story/game/audio/audio_145467f40.h"

void class_1467121a0::vf41(uint64_t a2, uint32_t a3)
{
    if (a3 != 2 || (this->f0xa0_8 & 1) == 0) {
        return;
    }
    sub_1418ad510(this); return;
}

uint64_t sub_1418ad510(struct class_1467121a0 *a1)
{
    uint64_t rbp;
    struct s_1418ad510_33 *v1;
    struct s_1418ad510_32 *v2;
    void *v3, *v19, *v21, *v42;
    struct s_144d9f880_0 *v4;
    uint128_t v5, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v33, v34, v35, v37, v39, v45, v46, v47,
        v48, v49;
    struct s_1418ad510_34 *v6;
    struct s_1418ad510_35 *v7;
    uint8_t v10, v25;
    struct s_144fcf720_0 *v20;
    float v22, v23, v26, v28, v29, v31;
    struct s_1418ad510_37 *v24, *v32, *v40, *v41, *v43;
    uint64_t v27, v30, v36, v38;
    uint32_t v44;
    struct s_143c48d00_0 *v50;
    uint8_t local_172;
    uint8_t local_171;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint16_t local_160;
    uint16_t local_15e;
    uint8_t local_15c[3];
    uint8_t local_159[1];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint8_t local_e8[16];
    uint64_t local_a0;
    uint8_t local_98[48];

    v1 = (struct s_1418ad510_33 *)sub_1407c0d20(((struct class_1463cd890 *)(a1)), &local_a0);
    v2 = (struct s_1418ad510_32 *)local_a0;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1418ad510_33 *)a1->f0x8_64;
    v3 = (void *)v1->f0x38_64;
    if (v3 == NULL) {
        return (uint64_t)v1;
    }
    v4 = (struct s_144d9f880_0 *)VCALL(v3, 1)(v3);
    v1 = (struct s_1418ad510_33 *)sub_144d9f880(v4, ((void *)(*(uint64_u *)&g_146dd9c38)));
    if ((uint8_t)(uint64_t)v1 != 0 && a1->f0x98_64 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1418ad510_33 *)sub_145335db0(v2->f0x10c_32, v2->f0x118_8);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v5 = a1->vt->vf25(a1);
    v6 = (struct s_1418ad510_34 *)sub_1407c10d0(v2);
    v7 = (struct s_1418ad510_35 *)sub_140ac3020(((struct s_140ac20f0_32 *)(a1->f0x8_64)), a1->f0x98_64);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_98[12] = 0x3f800000;
    *(uint64_u *)&local_98[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_98[40] = 0x3f8000003f800000;
    if ((uint8_t)sub_140ac3850(((struct s_140ac3850_0 *)(((char *)((void *)v7)) + 8)), v5, local_98) != 0) {
        v6->f0x9b_8 = v6->f0x9b_8 | 4;
        v8 = *(uint128_t *)&local_98[16];
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)v6 = v_shuffle32x4(v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8), *(uint128_u *)v6, 0, 1, 2, 7);
        v10 = v6->f0x11d_8;
        rbp = (rbp & 0xffffffffffffff00) | v10;
        if ((uint8_t)sub_144ed4520(v10) == 0) {
            if ((uint8_t)sub_145229600(v10) == 0) goto L_b9;
        }
        v11 = *(uint128_t *)local_98;
        v12 = *(uint32_u *)&local_98[12];
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = v_fadd32x4(v11, v11);
        v15 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
        v16 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
        v17 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
        v18 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
        v19 = ((char *)((void *)v6)) + 32;
        *(uint128_t *)v19 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v18), v16, v_fneg32x4(v_fmuladd32x4(v15, v17, u128(0xbf800000bf800000, 0xbf800000bf800000)))), v_shuffle32x4(v_fmuladd32x4(v16, v14, v_fmul32x4(v17, v13)), v_fmuladd32x4(v_fneg32x4(v13), v18, v_fmul32x4(v15, v14)), 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)&local_98[32]), *(uint128_u *)v19, 0, 1, 2, 7);
    L_b9:
        v20 = (struct s_144fcf720_0 *)sub_145335e90(v2->f0x10c_32, v2->f0x118_8);
        if (v20 != NULL) {
            sub_144fcf720(v20, local_e8);
        }
    }
    v21 = ((char *)((void *)v2)) + 264;
    local_ec = 0;
    if ((uint8_t)sub_145467f40(v7->f0x124_32, ((struct s_145467f50_1 *)(v7->f0x128_64)), v5, &local_ec) != 0) {
        v22 = as_f32(local_ec);
        v6->f0x2c_f32 = v22;
        v1 = (struct s_1418ad510_33 *)sub_1407c2500(((struct s_140607850_1 *)(v21)), v22 > 0.0f);
        if (!(v22 > 0.0f)) {
            return (uint64_t)v1;
        }
    }
    if ((uint8_t)sub_140ac3000(v7->f0x10c_32, ((struct s_140888a90_0 *)(v7->f0x110_64)), v5, ((uint64_t)(local_15c))) != 0) {
        v6->f0x3c_32 = ((uint32_t)*(uint8_t *)&local_15c[2] << 16) | *(uint16_u *)local_15c | 0xff000000;
    }
    local_f0 = 0;
    if ((uint8_t)sub_145467f40(v7->f0x51c_32, ((struct s_145467f50_1 *)(v7->f0x520_64)), v5, &local_f0) != 0) {
        v6->f0x104_32 = local_f0;
    }
    local_f4 = 0;
    if ((uint8_t)sub_145467f40(v7->f0x534_32, ((struct s_145467f50_1 *)(v7->f0x538_64)), v5, &local_f4) != 0) {
        v6->f0x100_32 = local_f4;
    }
    local_f8 = 0;
    if ((uint8_t)sub_145467f40(v7->f0x13c_32, ((struct s_145467f50_1 *)(v7->f0x140_64)), v5, &local_f8) != 0) {
        v6->f0xc_32 = local_f8;
    }
    local_fc = 0;
    if ((uint8_t)sub_145467f40(v7->f0x154_32, ((struct s_145467f50_1 *)(v7->f0x158_64)), v5, &local_fc) == 0) {
        v23 = v6->f0xfc_f32;
    } else {
        v23 = as_f32(local_fc);
        v6->f0xfc_f32 = v23;
    }
    v6->f0x98_32 = ((uint32_t)!(1e-6f >= f32_max_x86(as_f32(as_u32(v23) ^ 0x80000000), v23)) << 9) | (v6->f0x98_32 & 0xfffffdff);
    local_100 = 0;
    if ((uint8_t)sub_145467f40(v7->f0x1cc_32, ((struct s_145467f50_1 *)(v7->f0x1d0_64)), v5, &local_100) != 0) {
        v6->f0xec_32 = local_100;
    }
    if ((uint8_t)sub_145229600(v6->f0x11d_8) != 0) {
        *(uint32_u *)local_e8 = 0;
        if ((uint8_t)sub_145467f40(v7->f0x16c_32, ((struct s_145467f50_1 *)(v7->f0x170_64)), v5, local_e8) != 0) {
            *(uint32_u *)v6->f0x50_64 = *(uint32_u *)local_e8;
        }
        *(uint32_u *)local_148 = 0;
        if ((uint8_t)sub_145467f40(v7->f0x184_32, ((struct s_145467f50_1 *)(v7->f0x188_64)), v5, local_148) != 0) {
            *(uint32_u *)(v6->f0x50_64 + 4) = *(uint32_u *)local_148;
        }
        *(uint32_u *)local_158 = 0;
        if ((uint8_t)sub_145467f40(v7->f0x19c_32, ((struct s_145467f50_1 *)(v7->f0x1a0_64)), v5, local_158) != 0) {
            *(uint32_u *)(v6->f0x50_64 + 16) = *(uint32_u *)local_158;
        }
        local_16c = 0;
        if ((uint8_t)sub_145467f40(v7->f0x1b4_32, ((struct s_145467f50_1 *)(v7->f0x1b8_64)), v5, &local_16c) != 0) {
            *(uint32_u *)(v6->f0x50_64 + 20) = local_16c;
        }
        local_170 = 0;
        if ((uint8_t)sub_145467f40(v7->f0x1e4_32, ((struct s_145467f50_1 *)(v7->f0x1e8_64)), v5, &local_170) != 0) {
            *(uint32_u *)(v6->f0x50_64 + 12) = local_170;
        }
        local_164 = 0;
        if ((uint8_t)sub_145467f40(v7->f0x4fc_32, ((struct s_145467f50_1 *)(v7->f0x500_64)), v5, &local_164) != 0) {
            *(uint32_u *)(v6->f0x50_64 + 8) = local_164;
        }
    }
    v24 = (struct s_1418ad510_37 *)v6->f0x48_64;
    if (v24 != NULL && v24->f0x30_32 != 0x6f0a89d4) {
        local_16c = 0;
        if ((uint8_t)sub_145467f40(v7->f0x1fc_32, ((struct s_145467f50_1 *)(v7->f0x200_64)), v5, &local_16c) == 0) {
            v25 = 0;
        } else {
            v26 = as_f32(local_16c);
            v27 = v6->f0x48_64 + 12;
            v28 = *(float_u *)v27;
            if (v28 != v26) {
                *(float_u *)v27 = v26;
                v25 = 1;
            } else {
                v25 = 0;
            }
        }
        local_170 = 0;
        if ((uint8_t)sub_145467f40(v7->f0x214_32, ((struct s_145467f50_1 *)(v7->f0x218_64)), v5, &local_170) != 0) {
            v29 = as_f32(local_170);
            v30 = v6->f0x48_64 + 44;
            v31 = *(float_u *)v30;
            if (v31 != v29) {
                *(float_u *)v30 = v29;
                v25 = 1;
            }
        }
        *(uint128_t *)local_e8 = 0;
        if ((uint8_t)sub_140ac2fb0(v7->f0x22c_32, ((struct s_140888a90_0 *)(v7->f0x230_64)), v5, ((uint64_t)(local_e8))) != 0) {
            v32 = (struct s_1418ad510_37 *)v6->f0x48_64;
            v33 = *(uint128_t *)local_e8;
            v34 = *(uint128_t *)v32;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v34, v33)) & 7) != 0) {
                *(uint128_t *)v32 = v_shuffle32x4(v33, v34, 0, 1, 2, 7);
                v25 = 1;
            }
        }
        *(uint128_t *)local_148 = 0;
        if ((uint8_t)sub_140ac2fb0(v7->f0x244_32, ((struct s_140888a90_0 *)(v7->f0x248_64)), v5, ((uint64_t)(local_148))) != 0) {
            v35 = *(uint128_t *)local_148;
            v36 = v6->f0x48_64 + 32;
            v37 = *(uint128_t *)v36;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v37, v35)) & 7) != 0) {
                *(uint128_t *)v36 = v_shuffle32x4(v35, v37, 0, 1, 2, 7);
                v25 = 1;
            }
        }
        *(uint128_t *)local_158 = 0;
        if ((uint8_t)sub_140ac3010(v7->f0x25c_32, ((struct s_140888a90_0 *)(v7->f0x260_64)), v5, ((uint64_t)(local_158))) != 0) {
            v38 = v6->f0x48_64 + 16;
            if ((v_fcmp_une32x4(*(uint128_t *)local_158, *(uint128_u *)v38) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                *(uint128_t *)v38 = *(uint128_t *)local_158;
                sub_1406651f0(((struct s_140607850_1 *)(v21)), 0);
                goto L_1418adbf6;
            }
        }
        if (v25 != 0) {
            sub_1406651f0(((struct s_140607850_1 *)(v21)), 0);
        }
    }
L_1418adbf6:
    local_16c = 0;
    if ((uint8_t)sub_145467f40(v7->f0x34c_32, ((struct s_145467f50_1 *)(v7->f0x350_64)), v5, &local_16c) != 0) {
        v6->f0xc8_32 = local_16c;
    }
    local_170 = 0;
    if ((uint8_t)sub_145467f40(v7->f0x364_32, ((struct s_145467f50_1 *)(v7->f0x368_64)), v5, &local_170) != 0) {
        v6->f0xcc_32 = local_170;
    }
    local_171 = 0;
    if ((uint8_t)sub_140ac2fc0(v7->f0x394_32, ((struct s_140ac32e0_1 *)(v7->f0x398_64)), v5, &local_171) != 0) {
        v6->f0x11f_8 = local_171;
    }
    local_164 = 0;
    if ((uint8_t)sub_145467f40(v7->f0x54c_32, ((struct s_145467f50_1 *)(v7->f0x550_64)), v5, &local_164) != 0) {
        v6->f0xe8_32 = local_164;
    }
    local_104 = 0;
    if ((uint8_t)sub_145467f40(v7->f0x3c4_32, ((struct s_145467f50_1 *)(v7->f0x3c8_64)), v5, &local_104) != 0) {
        v6->f0x94_32 = local_104;
    }
    __unknown("unlifted vcvtps2ph",   0.0,   &v39);
    local_15e = v39;
    if ((uint8_t)sub_140ac2fd0(v7->f0x3dc_32, ((struct s_140ac3450_1 *)(v7->f0x3e0_64)), v5, &local_15e) != 0) {
        v6->f0xc0_16 = local_15e;
    }
    local_160 = v39;
    if ((uint8_t)sub_140ac2fd0(v7->f0x3f4_32, ((struct s_140ac3450_1 *)(v7->f0x3f8_64)), v5, &local_160) != 0) {
        v6->f0xc2_16 = local_160;
    }
    local_108 = 0;
    if ((uint8_t)sub_145467f40(v7->f0x40c_32, ((struct s_145467f50_1 *)(v7->f0x410_64)), v5, &local_108) != 0) {
        v6->f0xf4_32 = local_108;
    }
    local_10c = 0;
    if ((uint8_t)sub_145467f40(v7->f0x424_32, ((struct s_145467f50_1 *)(v7->f0x428_64)), v5, &local_10c) != 0) {
        v6->f0xf8_32 = local_10c;
    }
    if ((uint8_t)sub_14537c400(v6->f0x11d_8) != 0) {
        *(uint32_u *)local_e8 = 0;
        if ((uint8_t)sub_145467f40(v7->f0x43c_32, ((struct s_145467f50_1 *)(v7->f0x440_64)), v5, local_e8) != 0) {
            *(uint32_u *)v6->f0x50_64 = *(uint32_u *)local_e8;
        }
        *(uint32_u *)local_148 = 0;
        if ((uint8_t)sub_145467f40(v7->f0x454_32, ((struct s_145467f50_1 *)(v7->f0x458_64)), v5, local_148) != 0) {
            *(uint32_u *)(v6->f0x50_64 + 4) = *(uint32_u *)local_148;
        }
        *(uint32_u *)local_158 = 0;
        if ((uint8_t)sub_145467f40(v7->f0x46c_32, ((struct s_145467f50_1 *)(v7->f0x470_64)), v5, local_158) != 0) {
            *(uint32_u *)(v6->f0x50_64 + 8) = *(uint32_u *)local_158;
        }
        local_168 = 0;
        if ((uint8_t)sub_145467f40(v7->f0x484_32, ((struct s_145467f50_1 *)(v7->f0x488_64)), v5, &local_168) != 0) {
            *(uint32_u *)(v6->f0x50_64 + 12) = local_168;
        }
    }
    local_168 = 0;
    if ((uint8_t)sub_145467f40(v7->f0x49c_32, ((struct s_145467f50_1 *)(v7->f0x4a0_64)), v5, &local_168) != 0) {
        v6->f0xb0_32 = local_168;
    }
    local_172 = 255;
    if ((uint8_t)sub_140ac2fc0(v7->f0x3ac_32, ((struct s_140ac32e0_1 *)(v7->f0x3b0_64)), v5, &local_172) != 0) {
        v6->f0x120_8 = local_172;
    }
    *(uint128_t *)local_e8 = 0;
    if ((uint8_t)sub_140ac2fb0(v7->f0x22c_32, ((struct s_140888a90_0 *)(v7->f0x230_64)), v5, ((uint64_t)(local_e8))) != 0) {
        v40 = (struct s_1418ad510_37 *)v6->f0x48_64;
        if (v40 != NULL) {
            *(uint128_t *)v40 = v_shuffle32x4(*(uint128_t *)local_e8, *(uint128_u *)v40, 0, 1, 2, 7);
        }
    }
    *(uint128_t *)local_148 = 0;
    if ((uint8_t)sub_140ac2fb0(v7->f0x244_32, ((struct s_140888a90_0 *)(v7->f0x248_64)), v5, ((uint64_t)(local_148))) != 0) {
        v41 = (struct s_1418ad510_37 *)v6->f0x48_64;
        if (v41 != NULL) {
            v42 = ((char *)((void *)v41)) + 32;
            *(uint128_t *)v42 = v_shuffle32x4(*(uint128_t *)local_148, *(uint128_u *)v42, 0, 1, 2, 7);
        }
    }
    *(uint128_t *)local_158 = 0;
    if ((uint8_t)sub_140ac3010(v7->f0x25c_32, ((struct s_140888a90_0 *)(v7->f0x260_64)), v5, ((uint64_t)(local_158))) != 0) {
        v43 = (struct s_1418ad510_37 *)v6->f0x48_64;
        if (v43 != NULL) {
            *(uint128_t *)(((char *)((void *)v43)) + 16) = *(uint128_t *)local_158;
        }
    }
    local_110 = 0;
    if ((uint8_t)sub_145467f40(v7->f0x4b4_32, ((struct s_145467f50_1 *)(v7->f0x4b8_64)), v5, &local_110) != 0) {
        v6->f0xb4_32 = local_110;
    }
    local_114 = 0;
    if ((uint8_t)sub_145467f40(v7->f0x4e4_32, ((struct s_145467f50_1 *)(v7->f0x4e8_64)), v5, &local_114) != 0) {
        v6->f0xa8_32 = local_114;
    }
    local_118 = 0;
    if ((uint8_t)sub_145467f40(v7->f0x4cc_32, ((struct s_145467f50_1 *)(v7->f0x4d0_64)), v5, &local_118) != 0) {
        v6->f0xb8_32 = local_118;
    }
    v1 = (struct s_1418ad510_33 *)sub_140ac2fe0(v7->f0x2a4_32, ((struct s_140ac30d0_1 *)(v7->f0x2a8_64)), v5, local_159);
    v44 = v6->f0xf0_32;
    if ((uint8_t)(uint64_t)v1 == 0) {
        v6->f0xf0_32 = v44 & 0xffffff7f;
    } else {
        v6->f0xf0_32 = v44 | 0x80;
        local_11c = 0;
        v6->f0x8e_8 = 0;
        if ((uint8_t)sub_145467f40(v7->f0x274_32, ((struct s_145467f50_1 *)(v7->f0x278_64)), v5, &local_11c) != 0) {
            __unknown("unlifted vcvtps2ph",   local_11c,   &v45);
            v6->f0x80_16 = v45;
        }
        local_120 = 0;
        if ((uint8_t)sub_145467f40(v7->f0x28c_32, ((struct s_145467f50_1 *)(v7->f0x290_64)), v5, &local_120) != 0) {
            __unknown("unlifted vcvtps2ph",   local_120,   &v46);
            v6->f0x8c_16 = v46;
        }
        local_124 = 0;
        if ((uint8_t)sub_145467f40(v7->f0x2bc_32, ((struct s_145467f50_1 *)(v7->f0x2c0_64)), v5, &local_124) != 0) {
            __unknown("unlifted vcvtps2ph",   local_124,   &v47);
            v6->f0x78_16 = v47;
        }
        local_128 = 0;
        if ((uint8_t)sub_145467f40(v7->f0x2d4_32, ((struct s_145467f50_1 *)(v7->f0x2d8_64)), v5, &local_128) != 0) {
            __unknown("unlifted vcvtps2ph",   local_128,   &v48);
            v6->f0x7c_16 = v48;
        }
        local_12c = 0;
        if ((uint8_t)sub_145467f40(v7->f0x2ec_32, ((struct s_145467f50_1 *)(v7->f0x2f0_64)), v5, &local_12c) != 0) {
            sub_144e3afb0(((struct s_140095710_34 *)(((char *)((void *)v6)) + 112)), local_12c);
        }
        local_130 = 0;
        if ((uint8_t)sub_145467f40(v7->f0x304_32, ((struct s_145467f50_1 *)(v7->f0x308_64)), v5, &local_130) != 0) {
            v6->f0x70_32 = local_130;
        }
        local_134 = 0;
        if ((uint8_t)sub_145467f40(v7->f0x31c_32, ((struct s_145467f50_1 *)(v7->f0x320_64)), v5, &local_134) != 0) {
            v6->f0x74_32 = local_134;
        }
        local_138 = 0;
        v1 = (struct s_1418ad510_33 *)sub_145467f40(v7->f0x334_32, ((struct s_145467f50_1 *)(v7->f0x338_64)), v5, &local_138);
        if ((uint8_t)(uint64_t)v1 != 0) {
            __unknown("unlifted vcvtps2ph",   local_138,   &v49);
            v6->f0x7a_16 = v49;
        }
        v50 = (struct s_143c48d00_0 *)v7->f0x508_64;
        if (v50 != NULL) {
            v1 = (struct s_1418ad510_33 *)sub_143c48d00(v50, v6, v5);
        }
    }
    v2->f0x179_8 = v2->f0x179_8 & 0xfe;
    return (uint64_t)v1;
}
