#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140ac20f0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1402b5a80.h"
#include "americas/src/sub_story/game/script/script_140888690.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1abb0.h"
#include "americas/src/sub_story/game/task/ai_140ac3850.h"
#include "americas/src/sub_story/game/physics/physics_140c5cec0.h"
#include "americas/src/sub_story/game/task/ai_143c48b90.h"
#include "americas/src/sub_story/game/audio/audio_144c32320.h"
#include "americas/src/sub_story/game/audio/audio_144c34480.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/audio/audio_145467f40.h"

uint64_t class_146712330::vf41(struct s_14023f840_40 *a2, uint32_t a3)
{
    struct s_140ac20f0_32 *v1, *v10;
    void *v2, *v4, *v5, *v6, *v8, *v32;
    struct s_144d9f880_0 *v3;
    struct s_144d9f880_0 *v7;
    struct s_140ac20f0_33 *v9;
    struct s_140ac20f0_34 *v11;
    float v12, v15;
    uint128_t v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v51, v66, v68;
    uint32_t v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v48, v49, v50, v55, v58,
        v59, v60, v61, v62, v63, v64, v72;
    uint8_t v46, v54, v56, v57;
    uint64_t v47, v69, v70;
    struct s_140ac20f0_52 *v52;
    struct s_140ac20f0_53 *v53;
    struct s_140ac20f0_65 *v65;
    struct s_140ac20f0_66 *v67;
    struct s_140ac20f0_35 *v71;
    struct s_143c48b90_0 *v73;
    uint8_t local_1a6;
    uint8_t local_1a5;
    uint8_t local_1a4;
    uint8_t local_1a3[3];
    uint32_t local_1a0;
    uint16_t local_19a;
    uint16_t local_198;
    uint8_t local_195[1];
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint64_t local_f0;
    uint8_t local_e8[48];
    uint8_t local_b8[64];

    v1 = (struct s_140ac20f0_32 *)this->f0x8_64;
    v2 = (void *)v1->f0x38_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = (struct s_144d9f880_0 *)VCALL(v2, 1)(v2);
    v1 = (struct s_140ac20f0_32 *)sub_144d9f880(v3, ((void *)(*(uint64_u *)&g_146dd9c58)));
    if ((uint8_t)(uint64_t)v1 != 0 && this->f0x98_64 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140ac20f0_32 *)(((uint64_t)((a2->f0x497_8 & 0x40) == 0) << 1) + 1);
    if ((uint32_t)(uint64_t)v1 != a3) {
        return (uint64_t)v1;
    }
    v4 = ((char *)((void *)this)) + 80;
    v1 = (struct s_140ac20f0_32 *)sub_145227d00(((struct s_1403805c0_0 *)(v4)), &local_f0);
    v5 = (void *)local_f0;
    if (v5 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140ac20f0_32 *)this->f0x8_64;
    v6 = (void *)v1->f0x38_64;
    if (v6 == NULL) {
        return (uint64_t)v1;
    }
    v7 = (struct s_144d9f880_0 *)VCALL(v6, 1)(v6);
    v8 = *(ptr_u *)&g_146dd9c58;
    v1 = (struct s_140ac20f0_32 *)sub_144d9f880(v7, v8);
    if ((uint8_t)(uint64_t)v1 != 0 && this->f0x98_64 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140ac20f0_32 *)VCALL(v5, 6)(v5, v8);
    if ((uint32_t)(uint64_t)v1 != 20) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140ac20f0_32 *)sub_14503fa60(((struct s_1403805c0_0 *)(v4)), 20);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140ac20f0_32 *)sub_145100600(((struct s_1403805c0_0 *)(v4)), local_b8);
    v9 = ((struct s_140ac20f0_33 *)(*(ptr_u *)local_b8));
    if (v9 == NULL) {
        return (uint64_t)v1;
    }
    if (__builtin_expect(!!((this->f0x88_8 & 4) == 0), 0)) {
        v1 = (struct s_140ac20f0_32 *)sub_140a1aea0();
        if ((uint8_t)(uint64_t)v1 != 0) {
            return (uint64_t)v1;
        }
        v1 = (struct s_140ac20f0_32 *)sub_140a1aeb0(((struct s_14023f840_40 *)(v9->f0x48_64)), v9->f0x1b8_32);
        if ((uint8_t)(uint64_t)v1 != 0) {
            return (uint64_t)v1;
        }
    }
    v10 = (struct s_140ac20f0_32 *)this->f0x8_64;
    v11 = (struct s_140ac20f0_34 *)sub_140ac3020(v10, this->f0x98_64);
    v12 = v10->f0x40_f32;
    v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 < 0.001f), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), insert128(0x461c4000, as_u32(f32_min_x86(10000.0f, v12)), 0, 32));
    v14 = this->vt->vf25(this);
    v15 = as_f32((uint32_t)v14) * as_f32((uint32_t)v13);
    v16 = insert128(v14, as_u32(v15), 0, 32);
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_e8[12] = 0x3f800000;
    *(uint64_u *)&local_e8[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_e8[40] = 0x3f8000003f800000;
    if ((uint8_t)sub_140ac3850(((struct s_140ac3850_0 *)(((char *)((void *)v11)) + 8)), v16, local_e8) != 0) {
        v17 = *(uint128_t *)local_e8;
        v18 = *(uint32_u *)&local_e8[12];
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = *(uint128_t *)&local_e8[32];
        v21 = *(uint128_t *)&local_e8[16];
        v22 = v_fadd32x4(v17, v17);
        v23 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
        v24 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
        v25 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
        v26 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
        v27 = v_fmuladd32x4(v24, v22, v_fmul32x4(v25, v19));
        v28 = v_fmuladd32x4(v_fneg32x4(v19), v26, v_fmul32x4(v23, v22));
        v29 = v_fmuladd32x4(v_fneg32x4(v26), v24, v_fneg32x4(v_fmuladd32x4(v23, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v30 = v_shuffle32x4(v27, v_shuffle32x4(v28, v29, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)local_b8 = v_fmul32x4(v_shuffle32x4(v28, v_shuffle32x4(v29, v27, 0, 5, 2, 3), 4, 5, 2, 3), v20);
        *(uint128_t *)&local_b8[16] = v_fmul32x4(v30, v20);
        *(uint128_t *)&local_b8[32] = v_fmul32x4(v_shuffle32x4(v29, v_shuffle32x4(v27, v28, 0, 5, 2, 3), 4, 5, 2, 3), v20);
        v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_b8[48] = v_fmuladd32x4(v_shuffle64x2(v31, v31, 1, 3), 0x4200000042000000, v21);
        VCALL(v9, 64)(v9, local_b8, 0, v30);
    }
    v32 = ((char *)((void *)v9)) + 448;
    local_11c = 0;
    if (__builtin_expect(!!((uint8_t)sub_145467f40(v11->f0x124_32, ((struct s_145467f50_1 *)(v11->f0x128_64)), v16, &local_11c) != 0), 0)) {
        v33 = local_11c;
        *(uint32_u *)(((char *)(sub_140c5d260(v32))) + 312) = v33;
    }
    local_120 = 0;
    if (__builtin_expect(!!((uint8_t)sub_145467f40(v11->f0x13c_32, ((struct s_145467f50_1 *)(v11->f0x140_64)), v16, &local_120) != 0), 0)) {
        v34 = local_120;
        *(uint32_u *)(((char *)(sub_140c5d260(v32))) + 328) = v34;
    }
    local_124 = 0;
    if (__builtin_expect(!!((uint8_t)sub_145467f40(v11->f0x13c_32, ((struct s_145467f50_1 *)(v11->f0x140_64)), v16, &local_124) != 0), 0)) {
        v35 = local_124;
        *(uint32_u *)(((char *)(sub_140c5d260(v32))) + 528) = v35;
    }
    local_128 = 0;
    if (__builtin_expect(!!((uint8_t)sub_145467f40(v11->f0x1cc_32, ((struct s_145467f50_1 *)(v11->f0x1d0_64)), v16, &local_128) != 0), 0)) {
        v36 = local_128;
        *(uint32_u *)(((char *)(sub_140c5d260(v32))) + 620) = v36;
    }
    local_12c = 0;
    if (__builtin_expect(!!((uint8_t)sub_145467f40(v11->f0x184_32, ((struct s_145467f50_1 *)(v11->f0x188_64)), v16, &local_12c) != 0), 0)) {
        v37 = local_12c;
        *(uint32_u *)(((char *)(sub_140c5d260(v32))) + 440) = v37;
    }
    local_130 = 0;
    if (__builtin_expect(!!((uint8_t)sub_145467f40(v11->f0x16c_32, ((struct s_145467f50_1 *)(v11->f0x170_64)), v16, &local_130) != 0), 0)) {
        v38 = local_130;
        *(uint32_u *)(((char *)(sub_140c5d260(v32))) + 444) = v38;
    }
    local_134 = 0;
    if (__builtin_expect(!!((uint8_t)sub_145467f40(v11->f0x19c_32, ((struct s_145467f50_1 *)(v11->f0x1a0_64)), v16, &local_134) != 0), 0)) {
        v39 = local_134;
        *(uint32_u *)(((char *)(sub_140c5d260(v32))) + 448) = v39;
    }
    local_138 = 0;
    if (__builtin_expect(!!((uint8_t)sub_145467f40(v11->f0x1b4_32, ((struct s_145467f50_1 *)(v11->f0x1b8_64)), v16, &local_138) != 0), 0)) {
        v40 = local_138;
        *(uint32_u *)(((char *)(sub_140c5d260(v32))) + 452) = v40;
    }
    local_13c = 0;
    if (__builtin_expect(!!((uint8_t)sub_145467f40(v11->f0x1e4_32, ((struct s_145467f50_1 *)(v11->f0x1e8_64)), v16, &local_13c) != 0), 0)) {
        v41 = local_13c;
        *(uint32_u *)(((char *)(sub_140c5d260(v32))) + 492) = v41;
    }
    local_140 = 0;
    if (__builtin_expect(!!((uint8_t)sub_145467f40(v11->f0x34c_32, ((struct s_145467f50_1 *)(v11->f0x350_64)), v16, &local_140) != 0), 0)) {
        v42 = local_140;
        *(uint32_u *)(((char *)(sub_140c5d260(v32))) + 340) = v42;
    }
    local_144 = 0;
    if (__builtin_expect(!!((uint8_t)sub_145467f40(v11->f0x364_32, ((struct s_145467f50_1 *)(v11->f0x368_64)), v16, &local_144) != 0), 0)) {
        v43 = local_144;
        *(uint32_u *)(((char *)(sub_140c5d260(v32))) + 344) = v43;
    }
    local_148 = 0;
    if (__builtin_expect(!!((uint8_t)sub_145467f40(v11->f0x4b4_32, ((struct s_145467f50_1 *)(v11->f0x4b8_64)), v16, &local_148) != 0), 0)) {
        v44 = local_148;
        *(uint32_u *)(((char *)(sub_140c5d260(v32))) + 372) = v44;
    }
    local_14c = 0;
    if (__builtin_expect(!!((uint8_t)sub_145467f40(v11->f0x4e4_32, ((struct s_145467f50_1 *)(v11->f0x4e8_64)), v16, &local_14c) != 0), 0)) {
        v45 = local_14c;
        *(uint32_u *)(((char *)(sub_140c5d260(v32))) + 360) = v45;
    }
    if (__builtin_expect(!!((uint8_t)sub_140ac3000(v11->f0x10c_32, ((struct s_140888a90_0 *)(v11->f0x110_64)), v16, ((uint64_t)(local_1a3))) != 0), 0)) {
        v46 = *(uint8_t *)local_1a3;
        v47 = ((uint64_t)(sub_140c5d260(v32)));
        *(uint8_t *)(v47 + 648) = v46;
        *(uint8_t *)(v47 + 649) = *(uint8_t *)&local_1a3[1];
        *(uint8_t *)(v47 + 650) = *(uint8_t *)&local_1a3[2];
    }
    local_150 = 0;
    if (__builtin_expect(!!((uint8_t)sub_145467f40(v11->f0x3c4_32, ((struct s_145467f50_1 *)(v11->f0x3c8_64)), v16, &local_150) != 0), 0)) {
        v48 = local_150;
        *(uint32_u *)(((char *)(sub_140c5d260(v32))) + 316) = v48;
    }
    local_154 = 0;
    if (__builtin_expect(!!((uint8_t)sub_145467f40(v11->f0x424_32, ((struct s_145467f50_1 *)(v11->f0x428_64)), v16, &local_154) != 0), 0)) {
        v49 = local_154;
        *(uint32_u *)(((char *)(sub_140c5d260(v32))) + 512) = v49;
    }
    local_158 = 0;
    if (__builtin_expect(!!((uint8_t)sub_145467f40(v11->f0x40c_32, ((struct s_145467f50_1 *)(v11->f0x410_64)), v16, &local_158) != 0), 0)) {
        v50 = local_158;
        *(uint32_u *)(((char *)(sub_140c5d260(v32))) + 508) = v50;
    }
    __unknown("unlifted vcvtps2ph",   0.0,   &v51);
    local_198 = v51;
    if (__builtin_expect(!!((uint8_t)sub_140ac2fd0(v11->f0x3dc_32, ((struct s_140ac3450_1 *)(v11->f0x3e0_64)), v16, &local_198) != 0), 0)) {
        v52 = (struct s_140ac20f0_52 *)sub_140c5d260(v32);
        v52->f0x274_16 = local_198;
    }
    local_19a = v51;
    if (__builtin_expect(!!((uint8_t)sub_140ac2fd0(v11->f0x3f4_32, ((struct s_140ac3450_1 *)(v11->f0x3f8_64)), v16, &local_19a) != 0), 0)) {
        v53 = (struct s_140ac20f0_53 *)sub_140c5d260(v32);
        v53->f0x276_16 = local_19a;
    }
    local_1a4 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140ac2fc0(v11->f0x394_32, ((struct s_140ac32e0_1 *)(v11->f0x398_64)), v16, &local_1a4) != 0), 0)) {
        v54 = local_1a4;
        *(uint8_t *)(((char *)(sub_140c5d260(v32))) + 659) = v54;
    }
    local_15c = 0;
    if (__builtin_expect(!!((uint8_t)sub_145467f40(v11->f0x49c_32, ((struct s_145467f50_1 *)(v11->f0x4a0_64)), v16, &local_15c) != 0), 0)) {
        v55 = local_15c;
        *(uint32_u *)(((char *)(sub_140c5d260(v32))) + 368) = v55;
    }
    local_1a5 = 255;
    if (__builtin_expect(!!((uint8_t)sub_140ac2fc0(v11->f0x3ac_32, ((struct s_140ac32e0_1 *)(v11->f0x3b0_64)), v16, &local_1a5) != 0), 0)) {
        v56 = local_1a5;
        *(uint8_t *)(((char *)(sub_140c5d260(v32))) + 660) = v56;
    }
    local_1a6 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140ac2fe0(v11->f0x37c_32, ((struct s_140ac30d0_1 *)(v11->f0x380_64)), v15, &local_1a6) != 0), 0)) {
        v57 = local_1a6;
        *(uint8_t *)(((char *)(sub_140c5d260(v32))) + 664) = v57;
    }
    local_160 = 0;
    if (__builtin_expect(!!((uint8_t)sub_145467f40(v11->f0x4cc_32, ((struct s_145467f50_1 *)(v11->f0x4d0_64)), v16, &local_160) != 0), 0)) {
        v58 = local_160;
        *(uint32_u *)(((char *)(sub_140c5d260(v32))) + 376) = v58;
    }
    local_164 = 0;
    if (__builtin_expect(!!((uint8_t)sub_145467f40(v11->f0x1fc_32, ((struct s_145467f50_1 *)(v11->f0x200_64)), v16, &local_164) != 0), 0)) {
        v59 = local_164;
        *(uint32_u *)(((char *)(sub_140c5d260(v32))) + 408) = v59;
    }
    local_168 = 0;
    if (__builtin_expect(!!((uint8_t)sub_145467f40(v11->f0x214_32, ((struct s_145467f50_1 *)(v11->f0x218_64)), v16, &local_168) != 0), 0)) {
        v60 = local_168;
        *(uint32_u *)(((char *)(sub_140c5d260(v32))) + 412) = v60;
    }
    local_16c = 0;
    if (__builtin_expect(!!((uint8_t)sub_145467f40(v11->f0x43c_32, ((struct s_145467f50_1 *)(v11->f0x440_64)), v16, &local_16c) != 0), 0)) {
        v61 = local_16c;
        *(uint32_u *)(((char *)(sub_140c5d260(v32))) + 460) = v61;
    }
    local_170 = 0;
    if (__builtin_expect(!!((uint8_t)sub_145467f40(v11->f0x454_32, ((struct s_145467f50_1 *)(v11->f0x458_64)), v16, &local_170) != 0), 0)) {
        v62 = local_170;
        *(uint32_u *)(((char *)(sub_140c5d260(v32))) + 464) = v62;
    }
    local_174 = 0;
    if (__builtin_expect(!!((uint8_t)sub_145467f40(v11->f0x46c_32, ((struct s_145467f50_1 *)(v11->f0x470_64)), v16, &local_174) != 0), 0)) {
        v63 = local_174;
        *(uint32_u *)(((char *)(sub_140c5d260(v32))) + 468) = v63;
    }
    local_178 = 0;
    if (__builtin_expect(!!((uint8_t)sub_145467f40(v11->f0x484_32, ((struct s_145467f50_1 *)(v11->f0x488_64)), v16, &local_178) != 0), 0)) {
        v64 = local_178;
        *(uint32_u *)(((char *)(sub_140c5d260(v32))) + 472) = v64;
    }
    *(uint128_t *)local_b8 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140ac2fb0(v11->f0x22c_32, ((struct s_140888a90_0 *)(v11->f0x230_64)), v16, ((uint64_t)(local_b8))) != 0), 0)) {
        v65 = (struct s_140ac20f0_65 *)sub_140c5d260(v32);
        v66 = *(uint128_t *)local_b8;
        v65->f0x17c_64 = v66;
        v65->f0x184_32 = (uint32_t)(v66 >> 64);
    }
    local_108 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140ac2fb0(v11->f0x244_32, ((struct s_140888a90_0 *)(v11->f0x248_64)), v16, ((uint64_t)(&local_108))) != 0), 0)) {
        v67 = (struct s_140ac20f0_66 *)sub_140c5d260(v32);
        v68 = local_108;
        v67->f0x188_64 = v68;
        v67->f0x190_32 = (uint32_t)(v68 >> 64);
    }
    local_118 = 0;
    if (__builtin_expect(!!((uint8_t)sub_140ac3010(v11->f0x25c_32, ((struct s_140888a90_0 *)(v11->f0x260_64)), v16, ((uint64_t)(&local_118))) != 0), 0)) {
        v69 = ((uint64_t)(sub_140c5d260(v32)));
        *(uint128_t *)v69 = local_118;
    }
    v70 = sub_140ac2fe0(v11->f0x2a4_32, ((struct s_140ac30d0_1 *)(v11->f0x2a8_64)), v15, local_195);
    v71 = (struct s_140ac20f0_35 *)sub_140c5d260(v32);
    v72 = v71->f0x1f4_32;
    if (__builtin_expect(!!((uint8_t)v70 != 0), 0)) {
        v71->f0x1f4_32 = v72 | 0x80;
        v71->f0x28c_8 = 0;
        local_1a0 = 0;
        if ((uint8_t)sub_145467f40(v11->f0x274_32, ((struct s_145467f50_1 *)(v11->f0x278_64)), v16, &local_1a0) != 0) {
            v71->f0x224_32 = local_1a0;
        }
        local_17c = 0;
        if ((uint8_t)sub_145467f40(v11->f0x2bc_32, ((struct s_145467f50_1 *)(v11->f0x2c0_64)), v16, &local_17c) != 0) {
            v71->f0x214_32 = local_17c;
        }
        local_180 = 0;
        if ((uint8_t)sub_145467f40(v11->f0x2d4_32, ((struct s_145467f50_1 *)(v11->f0x2d8_64)), v16, &local_180) != 0) {
            v71->f0x21c_32 = local_180;
        }
        local_184 = 0;
        if ((uint8_t)sub_145467f40(v11->f0x28c_32, ((struct s_145467f50_1 *)(v11->f0x290_64)), v16, &local_184) != 0) {
            v71->f0x228_32 = local_184;
        }
        local_188 = 0;
        if ((uint8_t)sub_145467f40(v11->f0x2ec_32, ((struct s_145467f50_1 *)(v11->f0x2f0_64)), v16, &local_188) != 0) {
            v71->f0x220_32 = local_188;
        }
        local_18c = 0;
        if ((uint8_t)sub_145467f40(v11->f0x304_32, ((struct s_145467f50_1 *)(v11->f0x308_64)), v16, &local_18c) != 0) {
            v71->f0x22c_32 = local_18c;
        }
        local_190 = 0;
        if ((uint8_t)sub_145467f40(v11->f0x31c_32, ((struct s_145467f50_1 *)(v11->f0x320_64)), v16, &local_190) != 0) {
            v71->f0x230_32 = local_190;
        }
        local_194 = 0;
        if ((uint8_t)sub_145467f40(v11->f0x334_32, ((struct s_145467f50_1 *)(v11->f0x338_64)), v16, &local_194) != 0) {
            v71->f0x218_32 = local_194;
        }
        v73 = (struct s_143c48b90_0 *)v11->f0x508_64;
        if (v73 != NULL) {
            sub_143c48b90(v73, v71, v16);
        }
    } else {
        v71->f0x1f4_32 = v72 & 0xffffff7f;
    }
    local_1a0 = 0;
    if ((uint8_t)sub_145467f40(v11->f0x4fc_32, ((struct s_145467f50_1 *)(v11->f0x500_64)), v16, &local_1a0) != 0) {
        v71->f0x1c8_32 = local_1a0;
    }
    v1 = (struct s_140ac20f0_32 *)sub_140a1ad40(((struct s_140a1ad40_0 *)(v9)), 1);
    return (uint64_t)v1;
}

int8_t sub_140ac2fb0(int32_t a1, struct s_140ac3190_1 *a2, uint128_t a3, uint64_t a4)
{
    return sub_140ac3190((uint32_t)a1, a2, a3, a4);
}

int8_t sub_140ac2fc0(int32_t a1, struct s_140ac32e0_1 *a2, uint128_t a3, void *a4)
{
    return sub_140ac32e0((uint32_t)a1, a2, a3, a4);
}

int8_t sub_140ac2fd0(int32_t a1, struct s_140ac3450_1 *a2, uint128_t a3, void *a4)
{
    return sub_140ac3450((uint32_t)a1, a2, a3, a4);
}

int8_t sub_140ac2fe0(int32_t a1, struct s_140ac30d0_1 *a2, uint128_t a3, void *a4)
{
    return sub_140ac30d0((uint32_t)a1, a2, a3, a4);
}

struct class_14659e650 *class_146693e08__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d90b98));
}

int8_t sub_140ac3000(int32_t a1, struct s_140ac3730_1 *a2, uint128_t a3, uint64_t a4)
{
    return sub_140ac3730((uint32_t)a1, a2, a3, a4);
}

int8_t sub_140ac3010(int32_t a1, struct s_140ac35e0_1 *a2, uint128_t a3, uint64_t a4)
{
    return sub_140ac35e0((uint32_t)a1, a2, a3, a4);
}

void *sub_140ac3020(struct s_140ac3020_0 *a1, uint64_t a2)
{
    if (__builtin_expect(!!(a2 == 0), 1)) {
        a2 = a1->f0x38_64 + 8;
    }
    return (void *)a2;
}

uint128_t class_1466861c0::vf64(void *a2)
{
    sub_140ac30a0(((struct class_146688960 *)(((char *)((void *)this)) + 448)));
    return ((struct class_146685fb0 *)((struct class_146685fb0 *)this))->vf64(a2, (uint64_t)(0));
}

uint128_t class_146685fb0::vf64(void *a2, uint64_t x1)
{
    v256_t v1;

    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)this)) + 400) = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)(((char *)((void *)this)) + 368) = v1;
    this->f0x1b0_8 = 1;
    return trunc128_256(v1);
}

void sub_140ac30a0(struct s_140ac30a0_0 *a1)
{
    uint128_t v1;

    a1->f0x210_64 = a1->f0x24_64;
    v1 = *(uint128_u *)(((char *)((void *)a1)) + 52);
    *(uint128_t *)(((char *)((void *)a1)) + 512) = v_shuffle32x4(v_shuffle32x4(v_shuffle64x2(v1, *(uint128_u *)(((char *)((void *)a1)) + 48), 0, 2), v1, 2, 0, 5, 7), (uint128_t)a1->f0x20_32, 0, 1, 2, 4);
    return;
}

int8_t sub_140ac30d0(int32_t a1, struct s_140ac30d0_1 *a2, float a3, void *a4)
{
    uint8_t v1;
    uint64_t v2, v4, v9, v10;
    void *v3, *v5;
    float v6, v7, v8;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        if (a1 == 1) {
            v1 = a2->f0x10_8;
            *(uint8_t *)a4 = v1;
            return 1;
        }
        if (a2->f0xc_f32 >= a3) {
            v1 = a2->f0x10_8;
            *(uint8_t *)a4 = v1;
            return 1;
        }
        if (a1 < 2) {
            v2 = (uint32_t)(a1 - 1);
            v1 = *(uint8_t *)(((char *)((void *)a2)) + v2 * 24 + 16);
            *(uint8_t *)a4 = v1;
            return 1;
        }
        v3 = ((char *)((void *)a2)) + 12;
        v4 = 1;
        do {
            v5 = ((char *)(v3)) + 24;
            v6 = *(float_u *)v5;
            if (!(v6 >= a3)) goto continue_140ac310f;
            v7 = *(float_u *)v3;
            if (a3 > v7) {
                v8 = v6 - v7;
                v9 = (uint64_t)a2 + v4 * 24 + 16;
                v10 = !(v8 > 0.0f) ? v9 : (1e-12f >= as_f32(as_u32((a3 - v7) / v8 + -1.0f) & 0x7fffffff) ? v9 : (uint64_t)a2 + (v4 - 1) * 24 + 16);
                v1 = *(uint8_t *)v10;
                *(uint8_t *)a4 = v1;
                return 1;
            }
        continue_140ac310f:
            v4 = v4 + 1;
            v3 = v5;
        } while ((uint32_t)a1 != v4);
        v2 = (uint32_t)(a1 - 1);
        v1 = *(uint8_t *)(((char *)((void *)a2)) + v2 * 24 + 16);
        *(uint8_t *)a4 = v1;
        return 1;
    }
    return 0;
}

int8_t sub_140ac3190(int32_t a1, struct s_140ac3190_1 *a2, uint128_t a3, uint64_t a4)
{
    float v1, v9, v10, v11;
    uint128_t v2, v6;
    uint64_t v3, v4, v8;
    uint32_t v5;
    void *v7, *v12, *v13;
    uint8_t v14;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint8_t local_18[24];

    if (__builtin_expect(!!(a1 != 0), 0)) {
        if (__builtin_expect(!!(a1 != 1), 0)) {
            v1 = a2->f0xc_f32;
            if (v1 >= as_f32((uint32_t)a3)) {
                v2 = *(uint128_t *)(((char *)((void *)a2)) + 16);
                v3 = (uint64_t)local_48;
                v4 = (uint64_t)local_38;
                v5 = a2->f0x8_32;
                v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), insert128(a3, as_u32((as_f32((uint32_t)a3) - v1) / v1), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
                *(uint128_t *)v3 = v2;
            } else {
                if (a1 >= 2) {
                    v7 = ((char *)((void *)a2)) + 44;
                    v8 = 1;
                    do {
                        v9 = *(float_u *)v7;
                        if (!(v9 >= as_f32((uint32_t)a3))) goto continue_140ac3212;
                        v10 = *(float_u *)(((char *)(v7)) - 32);
                        if (as_f32((uint32_t)a3) > v10) {
                            v11 = v9 - v10;
                            v12 = ((char *)((void *)a2)) + (v8 << 5);
                            v5 = *(uint32_u *)(((char *)(v12)) + 8);
                            v2 = *(uint128_t *)(((char *)((void *)a2)) + ((v8 - 1) << 5) + 16);
                            local_68 = *(uint128_t *)(((char *)(v12)) + 16);
                            v4 = (uint64_t)local_58;
                            v3 = (uint64_t)&local_68;
                            v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v11), insert128(a3, as_u32((as_f32((uint32_t)a3) - v10) / v11), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            goto L_b6;
                        }
                    continue_140ac3212:
                        v8 = v8 + 1;
                        v7 = ((char *)(v7)) + 32;
                    } while ((uint32_t)a1 != v8);
                }
                v2 = *(uint128_t *)(((char *)((void *)a2)) + 16);
                v13 = ((char *)((void *)a2)) + ((uint64_t)(uint32_t)(a1 - 1) << 5);
                v5 = *(uint32_u *)(((char *)(v13)) + 8);
                local_88 = *(uint128_t *)(((char *)(v13)) + 16);
                v4 = (uint64_t)local_78;
                v3 = (uint64_t)&local_88;
                v6 = 0x3f800000;
            }
        } else {
            v2 = *(uint128_t *)(((char *)((void *)a2)) + 16);
            v3 = (uint64_t)local_28;
            v4 = (uint64_t)local_18;
            v5 = a2->f0x8_32;
            v6 = 0;
            *(uint128_t *)v3 = v2;
        }
    L_b6:
        *(uint128_t *)v4 = v2;
        sub_144c32320(((void *)(v4)), ((void *)(v3)), v6, v5, a4);
        v14 = 1;
    } else {
        v14 = 0;
    }
    return v14;
}

int8_t sub_140ac32e0(int32_t a1, struct s_140ac32e0_1 *a2, uint128_t a3, void *a4)
{
    float v1, v5, v6, v7, v10, v13, v16, v17;
    void *v2, *v4, *v8, *v12;
    uint64_t v3;
    int64_t v9;
    uint128_t v11, v14, v15;
    int32_t v18;
    uint8_t v19;
    uint32_t local_18;
    uint32_t local_10;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        if (__builtin_expect(!!(a1 != 1), 0)) {
            v1 = a2->f0xc_f32;
            if (!(v1 >= as_f32((uint32_t)a3))) {
                if (a1 >= 2) {
                    v2 = ((char *)((void *)a2)) + 12;
                    v3 = 1;
                    do {
                        v4 = ((char *)(v2)) + 24;
                        v5 = *(float_u *)v4;
                        if (!(v5 >= as_f32((uint32_t)a3))) goto continue_140ac3366;
                        v6 = *(float_u *)v2;
                        if (as_f32((uint32_t)a3) > v6) {
                            v7 = v5 - v6;
                            v8 = ((char *)((void *)a2)) + v3 * 24;
                            v9 = *(uint32_u *)(((char *)(v8)) + 8);
                            v10 = (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)((void *)a2)) + (v3 - 1) * 24 + 16);
                            local_10 = as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v8)) + 16));
                            local_18 = as_u32(v10);
                            v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v7), insert128(a3, as_u32((as_f32((uint32_t)a3) - v6) / v7), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            goto L_b15;
                        }
                    continue_140ac3366:
                        v3 = v3 + 1;
                        v2 = v4;
                    } while ((uint32_t)a1 != v3);
                }
                v12 = ((char *)((void *)a2)) + (uint64_t)(uint32_t)(a1 - 1) * 24;
                v9 = *(uint32_u *)(((char *)(v12)) + 8);
                v13 = (float)(int32_t)(uint32_t)a2->f0x10_8;
                local_10 = as_u32((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v12)) + 16));
                local_18 = as_u32(v13);
                v11 = 0x3f800000;
                v14 = 0;
                v15 = 0x3f800000;
                goto L_b6;
            }
            v9 = a2->f0x8_32;
            v16 = (float)(int32_t)(uint32_t)a2->f0x10_8;
            local_10 = as_u32(v16);
            local_18 = as_u32(v16);
            v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), insert128(a3, as_u32((as_f32((uint32_t)a3) - v1) / v1), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        L_b15:
            v15 = 0x3f800000;
        } else {
            v9 = a2->f0x8_32;
            v17 = (float)(int32_t)(uint32_t)a2->f0x10_8;
            local_10 = as_u32(v17);
            local_18 = as_u32(v17);
            v11 = 0;
            v15 = 0x3f800000;
        }
        v14 = 0;
    L_b6:
        v18 = f32_to_i32_trunc(as_f32((uint32_t)sub_145210d50(v9, v11, v14, v15, local_18, local_10)));
        *(uint8_t *)a4 = v18;
        v19 = 1;
    } else {
        v19 = 0;
    }
    return v19;
}

int8_t sub_140ac3450(int32_t a1, struct s_140ac3450_1 *a2, uint128_t a3, void *a4)
{
    float v1, v5, v6, v7;
    void *v2, *v4, *v8, *v14;
    uint64_t v3;
    int64_t v9;
    uint128_t v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    uint8_t v24;
    uint32_t local_18;
    uint32_t local_10;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        if (__builtin_expect(!!(a1 != 1), 0)) {
            v1 = a2->f0xc_f32;
            if (!(v1 >= as_f32((uint32_t)a3))) {
                if (a1 >= 2) {
                    v2 = ((char *)((void *)a2)) + 12;
                    v3 = 1;
                    do {
                        v4 = ((char *)(v2)) + 24;
                        v5 = *(float_u *)v4;
                        if (!(v5 >= as_f32((uint32_t)a3))) goto continue_140ac34e1;
                        v6 = *(float_u *)v2;
                        if (as_f32((uint32_t)a3) > v6) {
                            v7 = v5 - v6;
                            v8 = ((char *)((void *)a2)) + v3 * 24;
                            v9 = *(uint32_u *)(((char *)(v8)) + 8);
                            v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v7), insert128(a3, as_u32((as_f32((uint32_t)a3) - v6) / v7), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v11 = *(uint16_u *)(((char *)((void *)a2)) + (v3 - 1) * 24 + 16);
                            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(v8)) + 16),   &v12);
                            __unknown("unlifted vcvtph2ps",   v11,   &v13);
                            local_10 = v12;
                            local_18 = v13;
                            goto L_b15;
                        }
                    continue_140ac34e1:
                        v3 = v3 + 1;
                        v2 = v4;
                    } while ((uint32_t)a1 != v3);
                }
                v14 = ((char *)((void *)a2)) + (uint64_t)(uint32_t)(a1 - 1) * 24;
                v9 = *(uint32_u *)(((char *)(v14)) + 8);
                v15 = *(uint16_u *)(((char *)(v14)) + 16);
                __unknown("unlifted vcvtph2ps",   a2->f0x10_16,   &v16);
                __unknown("unlifted vcvtph2ps",   v15,   &v17);
                local_18 = v16;
                local_10 = v17;
                v10 = 0x3f800000;
                v18 = 0;
                v19 = 0x3f800000;
                goto L_b6;
            }
            v9 = a2->f0x8_32;
            v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), insert128(a3, as_u32((as_f32((uint32_t)a3) - v1) / v1), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
            __unknown("unlifted vcvtph2ps",   a2->f0x10_16,   &v20);
            local_10 = v20;
            local_18 = v20;
        L_b15:
            v19 = 0x3f800000;
        } else {
            v9 = a2->f0x8_32;
            __unknown("unlifted vcvtph2ps",   a2->f0x10_16,   &v21);
            local_10 = v21;
            local_18 = v21;
            v10 = 0;
            v19 = 0x3f800000;
        }
        v18 = 0;
    L_b6:
        v22 = sub_145210d50(v9, v10, v18, v19, local_18, local_10);
        __unknown("unlifted vcvtps2ph",   v22,   &v23);
        *(uint16_u *)a4 = v23;
        v24 = 1;
    } else {
        v24 = 0;
    }
    return v24;
}

int8_t sub_140ac35e0(int32_t a1, struct s_140ac35e0_1 *a2, uint128_t a3, uint64_t a4)
{
    float v1, v9, v10, v11;
    uint128_t v2, v6;
    uint64_t v3, v4, v8;
    uint32_t v5;
    void *v7, *v12, *v13;
    uint8_t v14;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint8_t local_18[24];

    if (__builtin_expect(!!(a1 != 0), 0)) {
        if (__builtin_expect(!!(a1 != 1), 0)) {
            v1 = a2->f0xc_f32;
            if (v1 >= as_f32((uint32_t)a3)) {
                v2 = *(uint128_t *)(((char *)((void *)a2)) + 16);
                v3 = (uint64_t)local_48;
                v4 = (uint64_t)local_38;
                v5 = a2->f0x8_32;
                v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), insert128(a3, as_u32((as_f32((uint32_t)a3) - v1) / v1), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
                *(uint128_t *)v3 = v2;
            } else {
                if (a1 >= 2) {
                    v7 = ((char *)((void *)a2)) + 44;
                    v8 = 1;
                    do {
                        v9 = *(float_u *)v7;
                        if (!(v9 >= as_f32((uint32_t)a3))) goto continue_140ac3662;
                        v10 = *(float_u *)(((char *)(v7)) - 32);
                        if (as_f32((uint32_t)a3) > v10) {
                            v11 = v9 - v10;
                            v12 = ((char *)((void *)a2)) + (v8 << 5);
                            v5 = *(uint32_u *)(((char *)(v12)) + 8);
                            v2 = *(uint128_t *)(((char *)((void *)a2)) + ((v8 - 1) << 5) + 16);
                            local_68 = *(uint128_t *)(((char *)(v12)) + 16);
                            v4 = (uint64_t)local_58;
                            v3 = (uint64_t)&local_68;
                            v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v11), insert128(a3, as_u32((as_f32((uint32_t)a3) - v10) / v11), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            goto L_b6;
                        }
                    continue_140ac3662:
                        v8 = v8 + 1;
                        v7 = ((char *)(v7)) + 32;
                    } while ((uint32_t)a1 != v8);
                }
                v2 = *(uint128_t *)(((char *)((void *)a2)) + 16);
                v13 = ((char *)((void *)a2)) + ((uint64_t)(uint32_t)(a1 - 1) << 5);
                v5 = *(uint32_u *)(((char *)(v13)) + 8);
                local_88 = *(uint128_t *)(((char *)(v13)) + 16);
                v4 = (uint64_t)local_78;
                v3 = (uint64_t)&local_88;
                v6 = 0x3f800000;
            }
        } else {
            v2 = *(uint128_t *)(((char *)((void *)a2)) + 16);
            v3 = (uint64_t)local_28;
            v4 = (uint64_t)local_18;
            v5 = a2->f0x8_32;
            v6 = 0;
            *(uint128_t *)v3 = v2;
        }
    L_b6:
        *(uint128_t *)v4 = v2;
        sub_144c35110(((void *)(v4)), ((void *)(v3)), v6, v5, a4);
        v14 = 1;
    } else {
        v14 = 0;
    }
    return v14;
}

int8_t sub_140ac3730(int32_t a1, struct s_140ac3730_1 *a2, uint128_t a3, uint64_t a4)
{
    float v1, v5, v6, v7;
    void *v2, *v4, *v8, *v10, *v11, *v14;
    uint64_t v3, v13;
    uint32_t v9, v15;
    uint128_t v12;
    uint64_t local_8;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        if (a1 != 1) {
            v1 = a2->f0xc_f32;
            if (__builtin_expect(!!(!(v1 >= as_f32((uint32_t)a3))), 0)) {
                if (a1 >= 2) {
                    v2 = ((char *)((void *)a2)) + 12;
                    v3 = 1;
                    do {
                        v4 = ((char *)(v2)) + 24;
                        v5 = *(float_u *)v4;
                        if (!(v5 >= as_f32((uint32_t)a3))) goto continue_140ac3796;
                        v6 = *(float_u *)v2;
                        if (as_f32((uint32_t)a3) > v6) {
                            v7 = v5 - v6;
                            v8 = ((char *)((void *)a2)) + v3 * 24;
                            v9 = *(uint32_u *)(((char *)(v8)) + 8);
                            local_8 = a4;
                            v10 = ((char *)(v8)) + 16;
                            v11 = ((char *)((void *)a2)) + (v3 - 1) * 24 + 16;
                            v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v7), insert128(a3, as_u32((as_f32((uint32_t)a3) - v6) / v7), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v13 = v9;
                            sub_144c35210(v11, v10, v12, v13, local_8);
                            return 1;
                        }
                    continue_140ac3796:
                        v3 = v3 + 1;
                        v2 = v4;
                    } while ((uint32_t)a1 != v3);
                }
                v14 = ((char *)((void *)a2)) + (uint64_t)(uint32_t)(a1 - 1) * 24;
                v9 = *(uint32_u *)(((char *)(v14)) + 8);
                local_8 = a4;
                v10 = ((char *)(v14)) + 16;
                v11 = ((char *)((void *)a2)) + 16;
                v12 = 0x3f800000;
                v13 = v9;
                sub_144c35210(v11, v10, v12, v13, local_8);
                return 1;
            }
            v15 = a2->f0x8_32;
            local_8 = a4;
            v11 = ((char *)((void *)a2)) + 16;
            v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), insert128(a3, as_u32((as_f32((uint32_t)a3) - v1) / v1), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
        } else {
            v15 = a2->f0x8_32;
            local_8 = a4;
            v11 = ((char *)((void *)a2)) + 16;
            v12 = 0;
        }
        v10 = v11;
        v13 = v15;
        sub_144c35210(v11, v10, v12, v13, local_8);
        return 1;
    }
    return 0;
}
