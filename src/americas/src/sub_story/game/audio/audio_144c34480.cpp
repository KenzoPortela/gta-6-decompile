#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c34480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/system/system_1407c0ca0.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/network/network_140ac20f0.h"
#include "americas/src/sub_story/game/task/ai_1412ebfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/system/system_1418ad4f0.h"
#include "americas/src/sub_story/game/audio/audio_143c43eb0.h"
#include "americas/src/sub_story/game/task/ai_143c48650.h"
#include "americas/src/sub_story/game/task/ai_143c48b90.h"
#include "americas/src/sub_story/game/task/ai_143c48d00.h"
#include "americas/src/sub_story/game/physics/physics_144892980.h"
#include "americas/src/sub_story/game/physics/physics_144895280.h"
#include "americas/src/sub_story/game/peds/peds_1448b8e60.h"
#include "americas/src/sub_story/game/audio/audio_144c343c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dd4830.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/system/system_144e3afb0.h"
#include "americas/src/sub_story/game/system/system_144e3ee00.h"
#include "americas/src/sub_story/game/system/system_144e9d8c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_145210360.h"
#include "americas/src/sub_story/game/network/network_145229600.h"
#include "americas/src/sub_story/game/renderer/renderer_145335d00.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/audio/audio_145467f40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1467183e0::vf7()
{
    this->f0x91_8 = this->f0x91_8 | 4;
    ((struct class_146718080 *)((struct class_146718080 *)this))->vf7(); return;
}

void sub_144c34490(struct s_144c34490_0 *a1, uint64_t a2, uint32_t a3)
{
    void *v1;
    struct s_144c34490_32 *v2;
    uint64_t v3;
    uint64_t local_20;

    if (a3 != 1) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 23) == 0) {
        return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
    v2 = (struct s_144c34490_32 *)local_20;
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_145335db0(v2->f0x144_32, v2->f0x150_8) == 0) {
        sub_144895280(((struct s_144895280_0 *)(v2)));
    }
    v3 = sub_144894f40(((struct s_144894f40_0 *)(v2)));
    if (v3 != 0) {
        VCALL(a1, 52)(a1, v3);
        a1->f0x98_8 = 1;
    }
    return;
}

void class_1467183e0::vf41(uint64_t a2, uint32_t a3)
{
    void *v1;
    uint64_t local_18;

    if (a3 != 1) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 23) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_18);
        if (this->f0x98_8 == 1 && local_18 != 0) {
            sub_144c35320(this); return;
        }
    }
    return;
}

uint64_t sub_144c34580(struct s_144c34580_0 *a1, struct s_144c34580_1 *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;
    struct s_144895170_0 *v3;
    uint32_t v4;
    uint64_t local_30;

    v1 = ((char *)((void *)a1)) + 80;
    v2 = sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 23);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v2 = ((uint64_t)(sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_30)));
    v3 = (struct s_144895170_0 *)local_30;
    if (v3 == NULL) {
        return v2;
    }
    v2 = sub_1450fcb50(v3);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = a2->f0x50_8 != 0 ? (uint32_t)0 : 7;
        v2 = 0;
    }
    if (v4 == a3) {
        if (a1->f0x98_8 != 0) {
            sub_144895170(v3);
            v2 = VCALL(a1, 53)(a1);
            a1->f0x98_8 = 0;
        }
    }
    return v2;
}

uint64_t class_1467183e0::vf52(struct s_1400065c0_32 *a2)
{
    struct s_144c34620_36 *v1;
    uint32_t v2;
    struct s_144c34620_32 *v3;
    struct s_144c34620_33 *v4, *v5, *v6, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25, *v26,
        *v27, *v28, *v29, *v31, *v32, *v33, *v34, *v35, *v37, *v39, *v40, *v41, *v43, *v46, *v48, *v49,
        *v50, *v51, *v53, *v55, *v57, *v59, *v60, *v61, *v62;
    float v8;
    struct s_144c34620_34 *v10, *v12, *v14, *v16, *v18, *v20, *v36, *v38;
    struct s_144c34620_35 *v22, *v24, *v42, *v44, *v47;
    uint128_t v30, v52, v54, v56, v58, v63;
    void *v45, *v65, *v66;
    struct s_143c48d00_0 *v64;
    uint8_t local_f2;
    uint8_t local_f1;
    uint16_t local_f0;
    uint16_t local_ee;
    uint8_t local_ec[3];
    uint8_t local_e9[1];
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[8];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_144c34620_36 *)sub_144c350a0(((struct class_1463cd890 *)(this)), ((struct s_140006c10_32 *)(a2)));
    if (__builtin_expect(!!((int32_t)(uint64_t)v1 < 0), 0)) {
        return (uint64_t)v1;
    }
    v2 = this->f0x40_32;
    v3 = ((struct s_1418ad510_34 *)(*(ptr_u *)(a2->f0x10_64 + ((uint64_t)(uint32_t)(uint64_t)v1 << 3))));
    local_74 = 0;
    v4 = (struct s_144c34620_33 *)this->f0x8_64;
    if ((uint8_t)sub_145467f40(v4->f0x64_32, ((struct s_145467f50_1 *)(v4->f0x68_64)), v2, &local_74) != 0) {
        v3->f0x2c_32 = local_74;
    }
    v5 = (struct s_144c34620_33 *)this->f0x8_64;
    if ((uint8_t)sub_140ac3000(v5->f0x4c_32, ((struct s_140888a90_0 *)(v5->f0x50_64)), v2, ((uint64_t)(local_ec))) != 0) {
        v3->f0x3c_32 = ((uint32_t)*(uint8_t *)&local_ec[2] << 16) | *(uint16_u *)local_ec | 0xff000000;
    }
    local_78 = 0;
    v6 = (struct s_144c34620_33 *)this->f0x8_64;
    if ((uint8_t)sub_145467f40(v6->f0x7c_32, ((struct s_145467f50_1 *)(v6->f0x80_64)), v2, &local_78) != 0) {
        v3->f0xc_32 = local_78;
    }
    local_7c = 0;
    v7 = (struct s_144c34620_33 *)this->f0x8_64;
    if ((uint8_t)sub_145467f40(v7->f0x94_32, ((struct s_145467f50_1 *)(v7->f0x98_64)), v2, &local_7c) == 0) {
        v8 = v3->f0xfc_f32;
    } else {
        v8 = as_f32(local_7c);
        v3->f0xfc_f32 = v8;
    }
    v3->f0x98_32 = ((uint32_t)!(1e-6f >= f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8)) << 9) | (v3->f0x98_32 & 0xfffffdff);
    local_80 = 0;
    v9 = (struct s_144c34620_33 *)this->f0x8_64;
    if ((uint8_t)sub_145467f40(v9->f0xac_32, ((struct s_145467f50_1 *)(v9->f0xb0_64)), v2, &local_80) != 0) {
        v10 = (struct s_144c34620_34 *)v3->f0x50_64;
        if (v10 != NULL) {
            v10->f0x0_32 = local_80;
        }
    }
    local_84 = 0;
    v11 = (struct s_144c34620_33 *)this->f0x8_64;
    if ((uint8_t)sub_145467f40(v11->f0xc4_32, ((struct s_145467f50_1 *)(v11->f0xc8_64)), v2, &local_84) != 0) {
        v12 = (struct s_144c34620_34 *)v3->f0x50_64;
        if (v12 != NULL) {
            v12->f0x4_32 = local_84;
        }
    }
    local_88 = 0;
    v13 = (struct s_144c34620_33 *)this->f0x8_64;
    if ((uint8_t)sub_145467f40(v13->f0xdc_32, ((struct s_145467f50_1 *)(v13->f0xe0_64)), v2, &local_88) != 0) {
        v14 = (struct s_144c34620_34 *)v3->f0x50_64;
        if (v14 != NULL) {
            v14->f0x10_32 = local_88;
        }
    }
    local_8c = 0;
    v15 = (struct s_144c34620_33 *)this->f0x8_64;
    if ((uint8_t)sub_145467f40(v15->f0xf4_32, ((struct s_145467f50_1 *)(v15->f0xf8_64)), v2, &local_8c) != 0) {
        v16 = (struct s_144c34620_34 *)v3->f0x50_64;
        if (v16 != NULL) {
            v16->f0x14_32 = local_8c;
        }
    }
    local_90 = 0;
    v17 = (struct s_144c34620_33 *)this->f0x8_64;
    if ((uint8_t)sub_145467f40(v17->f0x10c_32, ((struct s_145467f50_1 *)(v17->f0x110_64)), v2, &local_90) != 0) {
        v18 = (struct s_144c34620_34 *)v3->f0x50_64;
        if (v18 != NULL) {
            v18->f0xc_32 = local_90;
        }
    }
    local_94 = 0;
    v19 = (struct s_144c34620_33 *)this->f0x8_64;
    if ((uint8_t)sub_145467f40(v19->f0x40c_32, ((struct s_145467f50_1 *)(v19->f0x410_64)), v2, &local_94) != 0) {
        v20 = (struct s_144c34620_34 *)v3->f0x50_64;
        if (v20 != NULL) {
            v20->f0x8_32 = local_94;
        }
    }
    local_98 = 0;
    v21 = (struct s_144c34620_33 *)this->f0x8_64;
    if ((uint8_t)sub_145467f40(v21->f0x124_32, ((struct s_145467f50_1 *)(v21->f0x128_64)), v2, &local_98) != 0) {
        v22 = (struct s_144c34620_35 *)v3->f0x48_64;
        if (v22 != NULL) {
            v22->f0xc_32 = local_98;
        }
    }
    local_9c = 0;
    v23 = (struct s_144c34620_33 *)this->f0x8_64;
    if ((uint8_t)sub_145467f40(v23->f0x13c_32, ((struct s_145467f50_1 *)(v23->f0x140_64)), v2, &local_9c) != 0) {
        v24 = (struct s_144c34620_35 *)v3->f0x48_64;
        if (v24 != NULL) {
            v24->f0x2c_32 = local_9c;
        }
    }
    local_a0 = 0;
    v25 = (struct s_144c34620_33 *)this->f0x8_64;
    if ((uint8_t)sub_145467f40(v25->f0x274_32, ((struct s_145467f50_1 *)(v25->f0x278_64)), v2, &local_a0) != 0) {
        v3->f0xc8_32 = local_a0;
    }
    local_a4 = 0;
    v26 = (struct s_144c34620_33 *)this->f0x8_64;
    if ((uint8_t)sub_145467f40(v26->f0x28c_32, ((struct s_145467f50_1 *)(v26->f0x290_64)), v2, &local_a4) != 0) {
        v3->f0xcc_32 = local_a4;
    }
    local_f1 = 0;
    v27 = (struct s_144c34620_33 *)this->f0x8_64;
    if ((uint8_t)sub_140ac2fc0(v27->f0x2bc_32, ((struct s_140ac32e0_1 *)(v27->f0x2c0_64)), v2, &local_f1) != 0) {
        v3->f0x11f_8 = local_f1;
    }
    local_a8 = 0;
    v28 = (struct s_144c34620_33 *)this->f0x8_64;
    if ((uint8_t)sub_145467f40(v28->f0x2ec_32, ((struct s_145467f50_1 *)(v28->f0x2f0_64)), v2, &local_a8) != 0) {
        v3->f0xe8_32 = local_a8;
    }
    local_ac = 0;
    v29 = (struct s_144c34620_33 *)this->f0x8_64;
    if ((uint8_t)sub_145467f40(v29->f0x304_32, ((struct s_145467f50_1 *)(v29->f0x308_64)), v2, &local_ac) != 0) {
        v3->f0x94_32 = local_ac;
    }
    __unknown("unlifted vcvtps2ph",   0.0,   &v30);
    local_ee = v30;
    v31 = (struct s_144c34620_33 *)this->f0x8_64;
    if ((uint8_t)sub_140ac2fd0(v31->f0x31c_32, ((struct s_140ac3450_1 *)(v31->f0x320_64)), v2, &local_ee) != 0) {
        v3->f0xc0_16 = local_ee;
    }
    local_f0 = v30;
    v32 = (struct s_144c34620_33 *)this->f0x8_64;
    if ((uint8_t)sub_140ac2fd0(v32->f0x334_32, ((struct s_140ac3450_1 *)(v32->f0x338_64)), v2, &local_f0) != 0) {
        v3->f0xc2_16 = local_f0;
    }
    local_b0 = 0;
    v33 = (struct s_144c34620_33 *)this->f0x8_64;
    if ((uint8_t)sub_145467f40(v33->f0x34c_32, ((struct s_145467f50_1 *)(v33->f0x350_64)), v2, &local_b0) != 0) {
        v3->f0xf4_32 = local_b0;
    }
    local_b4 = 0;
    v34 = (struct s_144c34620_33 *)this->f0x8_64;
    if ((uint8_t)sub_145467f40(v34->f0x364_32, ((struct s_145467f50_1 *)(v34->f0x368_64)), v2, &local_b4) != 0) {
        v3->f0xf8_32 = local_b4;
    }
    local_b8 = 0;
    v35 = (struct s_144c34620_33 *)this->f0x8_64;
    if ((uint8_t)sub_145467f40(v35->f0x37c_32, ((struct s_145467f50_1 *)(v35->f0x380_64)), v2, &local_b8) != 0) {
        v36 = (struct s_144c34620_34 *)v3->f0x50_64;
        if (v36 != NULL) {
            v36->f0x0_32 = local_b8;
        }
    }
    local_bc = 0;
    v37 = (struct s_144c34620_33 *)this->f0x8_64;
    if ((uint8_t)sub_145467f40(v37->f0x394_32, ((struct s_145467f50_1 *)(v37->f0x398_64)), v2, &local_bc) != 0) {
        v38 = (struct s_144c34620_34 *)v3->f0x50_64;
        if (v38 != NULL) {
            v38->f0x4_32 = local_bc;
        }
    }
    local_c0 = 0;
    v39 = (struct s_144c34620_33 *)this->f0x8_64;
    if ((uint8_t)sub_145467f40(v39->f0x3ac_32, ((struct s_145467f50_1 *)(v39->f0x3b0_64)), v2, &local_c0) != 0) {
        v3->f0xb0_32 = local_c0;
    }
    local_f2 = 255;
    v40 = (struct s_144c34620_33 *)this->f0x8_64;
    if ((uint8_t)sub_140ac2fc0(v40->f0x2d4_32, ((struct s_140ac32e0_1 *)(v40->f0x2d8_64)), v2, &local_f2) != 0) {
        v3->f0x120_8 = local_f2;
    }
    local_48 = 0;
    v41 = (struct s_144c34620_33 *)this->f0x8_64;
    if ((uint8_t)sub_140ac2fb0(v41->f0x154_32, ((struct s_140888a90_0 *)(v41->f0x158_64)), v2, ((uint64_t)(&local_48))) != 0) {
        v42 = (struct s_144c34620_35 *)v3->f0x48_64;
        if (v42 != NULL) {
            *(uint128_t *)v42 = v_shuffle32x4(local_48, *(uint128_u *)v42, 0, 1, 2, 7);
        }
    }
    local_58 = 0;
    v43 = (struct s_144c34620_33 *)this->f0x8_64;
    if ((uint8_t)sub_140ac2fb0(v43->f0x16c_32, ((struct s_140888a90_0 *)(v43->f0x170_64)), v2, ((uint64_t)(&local_58))) != 0) {
        v44 = (struct s_144c34620_35 *)v3->f0x48_64;
        if (v44 != NULL) {
            v45 = ((char *)((void *)v44)) + 32;
            *(uint128_t *)v45 = v_shuffle32x4(local_58, *(uint128_u *)v45, 0, 1, 2, 7);
        }
    }
    local_68 = 0;
    v46 = (struct s_144c34620_33 *)this->f0x8_64;
    if ((uint8_t)sub_140ac3010(v46->f0x184_32, ((struct s_140888a90_0 *)(v46->f0x188_64)), v2, ((uint64_t)(&local_68))) != 0) {
        v47 = (struct s_144c34620_35 *)v3->f0x48_64;
        if (v47 != NULL) {
            *(uint128_t *)(((char *)((void *)v47)) + 16) = local_68;
        }
    }
    local_c4 = 0;
    v48 = (struct s_144c34620_33 *)this->f0x8_64;
    if ((uint8_t)sub_145467f40(v48->f0x3c4_32, ((struct s_145467f50_1 *)(v48->f0x3c8_64)), v2, &local_c4) != 0) {
        v3->f0xb4_32 = local_c4;
    }
    local_c8 = 0;
    v49 = (struct s_144c34620_33 *)this->f0x8_64;
    if ((uint8_t)sub_145467f40(v49->f0x3f4_32, ((struct s_145467f50_1 *)(v49->f0x3f8_64)), v2, &local_c8) != 0) {
        v3->f0xa8_32 = local_c8;
    }
    local_cc = 0;
    v50 = (struct s_144c34620_33 *)this->f0x8_64;
    if ((uint8_t)sub_145467f40(v50->f0x3dc_32, ((struct s_145467f50_1 *)(v50->f0x3e0_64)), v2, &local_cc) != 0) {
        v3->f0xb8_32 = local_cc;
    }
    v51 = (struct s_144c34620_33 *)this->f0x8_64;
    if ((uint8_t)sub_140ac2fe0(v51->f0x1cc_32, ((struct s_140ac30d0_1 *)(v51->f0x1d0_64)), v2, local_e9) != 0) {
        v3->f0xf0_8 = v3->f0xf0_8 | 0x80;
        *(uint32_u *)local_70 = 0;
        if ((uint8_t)sub_145467f40(v51->f0x19c_32, ((struct s_145467f50_1 *)(v51->f0x1a0_64)), v2, local_70) != 0) {
            __unknown("unlifted vcvtps2ph",   *(uint32_u *)local_70,   &v52);
            v3->f0x80_16 = v52;
        }
        local_d0 = 0;
        v53 = (struct s_144c34620_33 *)this->f0x8_64;
        if ((uint8_t)sub_145467f40(v53->f0x1b4_32, ((struct s_145467f50_1 *)(v53->f0x1b8_64)), v2, &local_d0) != 0) {
            __unknown("unlifted vcvtps2ph",   local_d0,   &v54);
            v3->f0x8c_16 = v54;
        }
        local_d4 = 0;
        v55 = (struct s_144c34620_33 *)this->f0x8_64;
        if ((uint8_t)sub_145467f40(v55->f0x1e4_32, ((struct s_145467f50_1 *)(v55->f0x1e8_64)), v2, &local_d4) != 0) {
            __unknown("unlifted vcvtps2ph",   local_d4,   &v56);
            v3->f0x78_16 = v56;
        }
        local_d8 = 0;
        v57 = (struct s_144c34620_33 *)this->f0x8_64;
        if ((uint8_t)sub_145467f40(v57->f0x1fc_32, ((struct s_145467f50_1 *)(v57->f0x200_64)), v2, &local_d8) != 0) {
            __unknown("unlifted vcvtps2ph",   local_d8,   &v58);
            v3->f0x7c_16 = v58;
        }
        local_dc = 0;
        v59 = (struct s_144c34620_33 *)this->f0x8_64;
        if ((uint8_t)sub_145467f40(v59->f0x214_32, ((struct s_145467f50_1 *)(v59->f0x218_64)), v2, &local_dc) != 0) {
            sub_144e3afb0(((struct s_140095710_34 *)(((char *)((void *)v3)) + 112)), local_dc);
        }
        local_e0 = 0;
        v60 = (struct s_144c34620_33 *)this->f0x8_64;
        if ((uint8_t)sub_145467f40(v60->f0x22c_32, ((struct s_145467f50_1 *)(v60->f0x230_64)), v2, &local_e0) != 0) {
            v3->f0x70_32 = local_e0;
        }
        local_e4 = 0;
        v61 = (struct s_144c34620_33 *)this->f0x8_64;
        if ((uint8_t)sub_145467f40(v61->f0x244_32, ((struct s_145467f50_1 *)(v61->f0x248_64)), v2, &local_e4) != 0) {
            v3->f0x74_32 = local_e4;
        }
        local_e8 = 0;
        v62 = (struct s_144c34620_33 *)this->f0x8_64;
        if ((uint8_t)sub_145467f40(v62->f0x25c_32, ((struct s_145467f50_1 *)(v62->f0x260_64)), v2, &local_e8) != 0) {
            __unknown("unlifted vcvtps2ph",   local_e8,   &v63);
            v3->f0x7a_16 = v63;
        }
        v64 = ((struct s_143c48b90_0 *)(*(ptr_u *)(this->f0x8_64 + 1048)));
        if (v64 == NULL) {
            v3->f0xf0_8 = v3->f0xf0_8 & 0x7f;
        } else {
            sub_143c48d00(v64, v3, v2);
        }
    }
    v65 = ((char *)((void *)this)) + 80;
    v1 = (struct s_144c34620_36 *)sub_14503fa60(((struct s_1403805c0_0 *)(v65)), 23);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_144c34620_36 *)sub_145100600(((struct s_1403805c0_0 *)(v65)), local_70);
    v66 = *(ptr_u *)local_70;
    if (v66 != NULL) {
        v1 = (struct s_144c34620_36 *)sub_143c43eb0(((struct s_1403805c0_0 *)(((char *)(v66)) + 272)));
        if (v1 != NULL) {
            v1 = (struct s_144c34620_36 *)sub_144e9dbe0(v1->f0x9c_32);
            if (v1 != NULL) {
                *(uint8_t *)(((char *)((void *)v1)) + 96) = *(uint8_t *)(((char *)((void *)v1)) + 96) | 0xc0;
            }
        }
    }
    return (uint64_t)v1;
}

int32_t sub_144c350a0(struct class_1463cd890 *a1, struct s_144c350a0_1 *a2)
{
    void *v1;
    uint32_t v2, v3;
    uint64_t local_28;

    v1 = ((char *)((void *)a1)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 23) == 0) {
        v2 = 0xffffffff;
    } else {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_28);
        if (a2 == NULL || local_28 == 0) {
            v2 = 0xffffffff;
        } else {
            v3 = *(uint32_u *)(a1->f0x8_64 + 56);
            v2 = v3 < a2->f0xc_32 ? v3 : 0xffffffff;
        }
    }
    return v2;
}

void sub_144c35110(void *a1, void *a2, uint128_t a3, uint32_t a4, uint64_t a5)
{
    struct s_144c35110_32 *v1;
    uint128_t v2, v3;

    v1 = (struct s_144c35110_32 *)a5;
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a2;
    v1->f0x0_32 = (uint32_t)sub_145210d50(a4, a3, 0.0, 1.0f, (uint32_t)v2, (uint32_t)v3);
    v1->f0x4_32 = (uint32_t)sub_145210d50(a4, a3, 0.0, 1.0f, (uint32_t)(v2 >> 32), (uint32_t)(v3 >> 32));
    v1->f0x8_32 = (uint32_t)sub_145210d50(a4, a3, 0.0, 1.0f, (uint32_t)(v2 >> 64), (uint32_t)(v3 >> 64));
    v1->f0xc_32 = (uint32_t)sub_145210d50(a4, a3, 0.0, 1.0f, (uint32_t)(v2 >> 96), (uint32_t)(v3 >> 96));
    return;
}

void sub_144c35210(void *a1, void *a2, uint128_t a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    uint8_t v2, v3;

    v1 = (void *)a5;
    v2 = *(uint8_t *)a2;
    if (a1 == a2) {
        *(uint8_t *)v1 = v2;
        *(uint8_t *)(((char *)(v1)) + 1) = *(uint8_t *)(((char *)(a2)) + 1);
        v3 = *(uint8_t *)(((char *)(a2)) + 2);
    } else {
        *(uint8_t *)v1 = f32_to_i32_trunc(as_f32((uint32_t)sub_145210d50(a4, a3, 0.0, 1.0f, (float)(int32_t)(uint32_t)*(uint8_t *)a1, (float)(int32_t)(uint32_t)v2)));
        *(uint8_t *)(((char *)(v1)) + 1) = f32_to_i32_trunc(as_f32((uint32_t)sub_145210d50(a4, a3, 0.0, 1.0f, (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(a1)) + 1), (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(a2)) + 1))));
        v3 = f32_to_i32_trunc(as_f32((uint32_t)sub_145210d50(a4, a3, 0.0, 1.0f, (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(a1)) + 2), (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(a2)) + 2))));
    }
    *(uint8_t *)(((char *)(v1)) + 2) = v3;
    return;
}

uint64_t sub_144c35320(void *a1)
{
    void *v1;
    uint64_t v2;
    struct s_144895020_0 *v3;
    uint64_t local_20;

    v1 = ((char *)(a1)) + 80;
    v2 = sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 23);
    if ((uint8_t)v2 != 0) {
        v2 = ((uint64_t)(sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20)));
        v3 = (struct s_144895020_0 *)local_20;
        if (v3 != NULL) {
            v2 = sub_144895020(v3);
            if (v2 != 0) {
                return VCALL(a1, 52)(a1, v2);
            }
        }
    }
    return v2;
}

void class_146718080::vf7()
{
    this->f0x90_32 = this->f0x90_32 | 0x2040402;
    return;
}

struct class_146718230 *sub_144c353a0(uint64_t a1)
{
    struct class_146718230 *v1;

    v1 = (struct class_146718230 *)sub_144f97130(168);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->f0x98_8 = 0;
    v1->vt = ((struct class_146718230_vtbl *)((void *)&g_146718230));
    v1->f0xa0_32 = 0x80000000;
    return v1;
}

struct class_146718230 *sub_144c353f0(uint64_t a1, void *a2)
{
    struct class_146718230 *v1;

    v1 = ((struct class_146718230 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->f0x98_8 = 0;
    v1->vt = ((struct class_146718230_vtbl *)((void *)&g_146718230));
    v1->f0xa0_32 = 0x80000000;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 176;
    return v1;
}

struct class_146718230 *class_146718230::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146718230_vtbl *)((void *)&g_146718230));
    sub_144e3af50(((char *)((void *)this)) + 160);
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 168);
    }
    return this;
}

void class_146718230::vf5()
{
    uint64_t v1;

    if (__builtin_expect(!!(this->f0x8_64 == 0), 0)) {
        v1 = ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(*(uint64_u *)&g_146dd8ec0)))));
        this->vt->vf1(this, v1, 1); return;
    }
    return;
}

int32_t class_146718230::vf14()
{
    struct s_144c354d0_32 *v1;
    uint64_t v2, v3, v4;
    void *v5;

    v1 = (struct s_144c354d0_32 *)this->f0x8_64;
    v2 = v1->f0xf8_64;
    if ((v2 >> 42) & 1) {
        v3 = v1->f0xd8_64;
    } else {
        v3 = 0;
    }
    if ((v2 >> 54) & 1) {
        v4 = v1->f0xe0_64;
    } else {
        v4 = 0;
    }
    v5 = ((char *)((void *)this)) + 160;
    sub_144e3af50(v5);
    sub_140245f40(v5, v3, v4, __noarg);
    return 2;
}

int32_t class_146718230::vf15()
{
    uint32_t v1;

    v1 = this->f0xa0_32;
    if ((v1 & 0x1fffffff) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144e3ee00(v1) == 0), 1)) {
            return 2;
        }
    }
    return 0;
}

uint64_t class_146718230::vf16()
{
    sub_144e3af50(((char *)((void *)this)) + 160);
    return this->vt->vf53(this);
}

void class_146718080::vf41(uint64_t a2, uint32_t a3)
{
    void *v1;
    struct s_144c355a0_32 *v2;
    uint64_t local_20;

    if (a3 != 1) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 23) == 0) {
        return;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
    v2 = (struct s_144c355a0_32 *)local_20;
    if (((v2 != NULL) & this->f0x98_8) != 1) {
        return;
    }
    if ((uint8_t)sub_145335db0(v2->f0x144_32, v2->f0x150_8) == 0) {
        sub_144895280(((struct s_144895280_0 *)(v2)));
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf51)(this)   != 0) {
        this->vt->vf50(this, ((char *)((void *)v2)) + 320);
    }
    if ((uint8_t)sub_1413f0470(((struct class_1463cd830 *)(v2->f0x48_64)), v2->f0x10c_32) != 0) {
        sub_144c35320(this);
    }
    this->vt->vf49(this); return;
}

uint64_t class_146718230::vf49()
{
    void *v1;
    uint64_t v2;
    struct s_1448950d0_0 *v3;
    uint64_t local_20;

    v1 = ((char *)((void *)this)) + 80;
    v2 = sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 23);
    if ((uint8_t)v2 != 0) {
        v2 = ((uint64_t)(sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20)));
        v3 = (struct s_1448950d0_0 *)local_20;
        if (v3 != NULL) {
            v2 = ~*(uint64_u *)(this->f0x8_64 + 248) & 0x180000000000;
            if (v2 == 0) {
                return sub_1448950d0(v3, this->f0x40_32);
            }
        }
    }
    return v2;
}

uint64_t class_146718230::vf50(struct s_140607850_1 *a2)
{
    uint64_t v1;

    v1 = sub_145335db0(a2->f0x4_32, a2->f0x10_8);
    if ((uint8_t)v1 != 0) {
        if ((this->f0xa0_32 & 0x1fffffff) != 0) {
            return sub_143c48650(((uint64_t)(sub_1407c17b0(a2, *(uint32_u *)(this->f0x8_64 + 56)))), ((char *)((void *)this)) + 160);
        }
    }
    return v1;
}

int32_t class_146718230::vf51()
{
    uint32_t v1;

    v1 = this->f0xa0_32;
    if ((v1 & 0x1fffffff) != 0) {
        return sub_144e3ee00(v1);
    }
    return 0;
}

int32_t class_146718230::vf52(struct s_1400065c0_32 *a2)
{
    uint64_t v1, v4, v15, v32, v44, v53, v54, v55;
    struct s_144c35760_33 *v2, *v11, *v43, *v52;
    struct s_144c35760_34 *v3;
    float v5, v9, v57;
    int32_t v6, v7, v8, v56, v58;
    void *v10, *v18, *v22, *v24, *v26, *v28;
    uint16_t v12, v35, v37, v39, v41, v46;
    uint128_t v13, v14, v34, v36, v38, v40, v42, v45;
    v256_t v16, v30, v48, v49, v50;
    uint8_t v17, v31, v33;
    struct s_144c35760_35 *v19, *v20, *v21, *v23, *v25, *v27, *v29;
    struct s_1412ebfa0_0 *v47;
    uint8_t v51;
    uint64_t local_78;
    uint8_t local_70[40];

    v1 = sub_144c350a0(((struct class_1463cd890 *)(this)), ((struct s_140006c10_32 *)(a2)));
    if ((int32_t)v1 < 0) {
        return v1;
    }
    v2 = (struct s_144c35760_33 *)this->f0x8_64;
    v3 = ((struct s_14011d5f0_0 *)(*(ptr_u *)(a2->f0x10_64 + ((uint64_t)(uint32_t)v1 << 3))));
    v4 = v2->f0xf8_64;
    if (((uint8_t)v4 & 8) != 0) {
        if ((v4 >> 13) & 1) {
            v5 = v3->f0x2c_f32 * v2->f0x44_f32;
        } else {
            v5 = v2->f0x44_f32;
        }
        v3->f0x2c_f32 = v5;
    }
    if (((uint8_t)v4 & 4) != 0) {
        if ((v4 >> 12) & 1) {
            v6 = v2->f0x40_32;
            v7 = v3->f0x3c_32;
            v8 = (((((v6 >> 24) * (v7 >> 24) + 128) & 0xffff) * 0x8081) >> 23 << 24) + (((((((v6 >> 16) & 0xff) * ((v7 >> 16) & 0xff) + 128) & 0xffff) * 0x8081) >> 23 << 16) + (((((v6 & 0xff) * (v7 & 0xff) + 128) & 0xffff) * 0x8081) >> 23) + ((((((v6 >> 8) & 0xff) * ((v7 >> 8) & 0xff) + 128) & 0xffff) * 0x8081) >> 23 << 8));
        } else {
            v8 = v2->f0x40_32;
        }
        v3->f0x3c_32 = v8;
    }
    if ((v4 >> 21) & 1) {
        if ((v4 >> 22) & 1) {
            v9 = v2->f0x84_f32 * v3->f0xc8_f32;
        } else {
            v9 = v2->f0x84_f32;
        }
        v3->f0xc8_f32 = v9;
    }
    if ((v4 >> 36) & 1) {
        v3->f0x3c_32 = v2->f0xc0_32;
    }
    if ((v4 >> 42) & 1) {
        v3->f0x98_8 = v3->f0x98_8 | 0x20;
        v3->f0x58_64 = v2->f0xd8_64;
        v4 = v2->f0xf8_64;
    }
    if ((v4 >> 54) & 1) {
        v3->f0x98_8 = v3->f0x98_8 | 0x20;
        v3->f0x60_64 = v2->f0xe0_64;
        v4 = v2->f0xf8_64;
    }
    if ((v4 >> 43) & 1) {
        v10 = ((char *)((void *)this)) + 80;
        if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v10)), 23) == 0) {
            v2 = (struct s_144c35760_33 *)this->f0x8_64;
        } else {
            sub_145100600(((struct s_1403805c0_0 *)(v10)), &local_78);
            v2 = (struct s_144c35760_33 *)this->f0x8_64;
            if (local_78 != 0) {
                v3->f0x68_64 = v2->f0x108_64;
                sub_145100b40(((struct class_146707380 *)(this)));
                sub_145100b00(((struct class_146707380 *)(this)));
                v11 = (struct s_144c35760_33 *)this->f0x8_64;
                v12 = v11->f0x108_16;
                sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_70);
                ((__regs_t (*)(FD_ANYARGS))sub_1407c1310)(v11->f0x110_64, *(uint64_u *)local_70, v12,   &v13);
                v2 = (struct s_144c35760_33 *)this->f0x8_64;
                if (__builtin_expect(!!((v2->f0xfd_8 & 0x20) != 0), 1)) {
                    v13 = insert128(v13, as_u32(as_f32((uint32_t)v13) * 0.033333335f * (float)(int32_t)sub_144dd4830()), 0, 32);
                }
                __unknown("unlifted vcvtps2ph",   v13,   &v14);
                v3->f0x68_16 = v14;
            }
        }
    } else {
        v3->f0x68_16 = 0;
    }
    v15 = v2->f0xf8_64;
    v16 = v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0);
    *(v256_u *)&local_70[8] = v16;
    v17 = movemask64x4(v_eq64x4(and256(v16, *(v256_u *)&g_146184bc0), v256(0, 0, 0, 0)));
    v3->f0xc_32 = *(uint32_u *)((v17 & 8) != 0 ? (uint64_t)&v3->f0xc_32 : (uint64_t)v2 + 72);
    v3->f0xfc_32 = *(uint32_u *)((v17 & 4) == 0 ? (uint64_t)v2 + 84 : (uint64_t)&v3->f0xfc_32);
    v3->f0xf4_32 = *(uint32_u *)((v17 & 2) == 0 ? (uint64_t)v2 + 88 : (uint64_t)&v3->f0xf4_32);
    v3->f0xf8_32 = *(uint32_u *)((v17 & 1) != 0 ? (uint64_t)&v3->f0xf8_32 : (uint64_t)v2 + 92);
    if ((uint8_t)sub_145229600(v3->f0x11d_8) != 0) {
        if ((v15 >> 8) & 1) {
            v18 = ((char *)((void *)v2)) + 96;
            v19 = (struct s_144c35760_35 *)v3->f0x50_64;
        } else {
            v19 = (struct s_144c35760_35 *)v3->f0x50_64;
            v18 = ((char *)((void *)v19)) + 4;
        }
        v19->f0x4_32 = *(uint32_u *)v18;
        if ((v15 >> 9) & 1) {
            v20 = ((struct s_14013b5a0_40 *)(((char *)((void *)v2)) + 100));
            v21 = (struct s_144c35760_35 *)v3->f0x50_64;
        } else {
            v20 = (struct s_144c35760_35 *)v3->f0x50_64;
            v21 = v20;
        }
        v21->f0x0_32 = v20->f0x0_32;
        if ((v15 >> 51) & 1) {
            v22 = ((char *)((void *)v2)) + 104;
            v23 = (struct s_144c35760_35 *)v3->f0x50_64;
        } else {
            v23 = (struct s_144c35760_35 *)v3->f0x50_64;
            v22 = ((char *)((void *)v23)) + 16;
        }
        v23->f0x10_32 = *(uint32_u *)v22;
        if ((v15 >> 52) & 1) {
            v24 = ((char *)((void *)v2)) + 108;
            v25 = (struct s_144c35760_35 *)v3->f0x50_64;
        } else {
            v25 = (struct s_144c35760_35 *)v3->f0x50_64;
            v24 = ((char *)((void *)v25)) + 20;
        }
        v25->f0x14_32 = *(uint32_u *)v24;
        if ((v15 >> 10) & 1) {
            v26 = ((char *)((void *)v2)) + 112;
            v27 = (struct s_144c35760_35 *)v3->f0x50_64;
        } else {
            v27 = (struct s_144c35760_35 *)v3->f0x50_64;
            v26 = ((char *)((void *)v27)) + 12;
        }
        v27->f0xc_32 = *(uint32_u *)v26;
        if ((v15 >> 41) & 1) {
            v28 = ((char *)((void *)v2)) + 212;
            v29 = (struct s_144c35760_35 *)v3->f0x50_64;
        } else {
            v29 = (struct s_144c35760_35 *)v3->f0x50_64;
            v28 = ((char *)((void *)v29)) + 8;
        }
        v29->f0x8_32 = *(uint32_u *)v28;
    }
    v30 = and256(*(v256_u *)&local_70[8], *(v256_u *)&g_146184be0);
    v3->f0x11f_8 = *(uint8_t *)((v15 >> 11) & 1 ? (uint64_t)v2 + 120 : (uint64_t)&v3->f0x11f_8);
    v31 = movemask64x4(v_eq64x4(v30, *(v256_u *)&g_145f437e0));
    v32 = (v31 & 8) != 0 ? (uint64_t)&v3->f0x120_8 : (uint64_t)v2 + 121;
    v3->f0x120_8 = *(uint8_t *)v32;
    v3->f0xe8_32 = *(uint32_u *)((v31 & 4) == 0 ? (uint64_t)v2 + 116 : (uint64_t)&v3->f0xe8_32);
    v3->f0x119_8 = *(uint8_t *)((v31 & 2) == 0 ? (uint64_t)v2 + 122 : (uint64_t)&v3->f0x119_8);
    if ((v31 & 1) == 0) {
        v33 = f32_to_i32_trunc(v2->f0x7c_f32);
    } else {
        v33 = v3->f0x11a_8;
    }
    v3->f0x11a_8 = v33;
    v3->f0xcc_32 = *(uint32_u *)((v15 >> 23) & 1 ? (uint64_t)v2 + 136 : (uint64_t)&v3->f0xcc_32);
    if ((v15 >> 26) & 1) {
        __unknown("unlifted vcvtps2ph",   v2->f0x90_32,   &v34);
        v35 = (uint32_t)v34;
    } else {
        v35 = v3->f0x7c_16;
    }
    v3->f0x7c_16 = v35;
    if ((v15 >> 25) & 1) {
        __unknown("unlifted vcvtps2ph",   v2->f0x8c_32,   &v36);
        v37 = (uint32_t)v36;
    } else {
        v37 = v3->f0x78_16;
    }
    v3->f0x78_16 = v37;
    if ((v15 >> 27) & 1) {
        __unknown("unlifted vcvtps2ph",   v2->f0x94_32,   &v38);
        v39 = (uint32_t)v38;
    } else {
        v39 = v3->f0x80_16;
    }
    v3->f0x80_16 = v39;
    if ((v15 >> 28) & 1) {
        __unknown("unlifted vcvtps2ph",   v2->f0x98_32,   &v40);
        v41 = (uint32_t)v40;
    } else {
        v41 = v3->f0x8c_16;
    }
    v3->f0x8c_16 = v41;
    if ((v15 >> 29) & 1) {
        v42 = v2->f0x9c_32;
    } else {
        v42 = sub_1407c2600(v3->f0x8f_8);
    }
    sub_144e3afb0(((struct s_140095710_34 *)(((char *)((void *)v3)) + 112)), v42);
    v43 = (struct s_144c35760_33 *)this->f0x8_64;
    v44 = v43->f0xf8_64;
    v3->f0x70_32 = *(uint32_u *)((int32_t)v44 > -1 ? (uint64_t)&v3->f0x70_32 : (uint64_t)v43 + 160);
    v3->f0x74_32 = *(uint32_u *)((v44 >> 32) & 1 ? (uint64_t)v43 + 164 : (uint64_t)&v3->f0x74_32);
    if ((v44 >> 53) & 1) {
        __unknown("unlifted vcvtps2ph",   v43->f0xa8_32,   &v45);
        v46 = (uint32_t)v45;
    } else {
        v46 = v3->f0x7a_16;
    }
    v3->f0x7a_16 = v46;
    v47 = (struct s_1412ebfa0_0 *)v43->f0x100_64;
    v48 = v_shuffle64x4(zext256_64(v44), zext256_64(v44), 0, 0, 0, 0);
    v49 = concat256_128(v_truncsats32to16x8(v_eq64x4(and256(v48, *(v256_u *)&g_146184c20), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(and256(v48, *(v256_u *)&g_146184c00), v256(0, 0, 0, 0))));
    v50 = v_shuffle64x4(v49, v49, 0, 2, 1, 3);
    v51 = movemask32x8(v_shuffle64x4(v50, v50, 0, 2, 1, 3));
    v3->f0x94_32 = *(uint32_u *)(v51 < 0 ? (uint64_t)&v3->f0x94_32 : (uint64_t)v43 + 172);
    v3->f0xc0_16 = *(uint16_u *)((v51 & 0x40) == 0 ? (uint64_t)v43 + 176 : (uint64_t)&v3->f0xc0_16);
    v3->f0xc2_16 = *(uint16_u *)((v51 & 0x20) == 0 ? (uint64_t)v43 + 178 : (uint64_t)&v3->f0xc2_16);
    v3->f0xb0_32 = *(uint32_u *)((v51 & 0x10) == 0 ? (uint64_t)v43 + 196 : (uint64_t)&v3->f0xb0_32);
    v3->f0xb4_32 = *(uint32_u *)((v51 & 8) == 0 ? (uint64_t)v43 + 200 : (uint64_t)&v3->f0xb4_32);
    v3->f0xa8_32 = *(uint32_u *)((v51 & 4) == 0 ? (uint64_t)v43 + 204 : (uint64_t)&v3->f0xa8_32);
    v3->f0xb8_32 = *(uint32_u *)((v51 & 2) != 0 ? (uint64_t)&v3->f0xb8_32 : (uint64_t)v43 + 208);
    if ((((v47 == NULL) | v51) & 1) == 0) {
        sub_1412ebfa0(v47, v3);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_78 = 0;
    }
    sub_1407c2a70(v3->f0x98_32, v3->f0xf0_32, &local_78);
    v52 = (struct s_144c35760_33 *)this->f0x8_64;
    v53 = v52->f0xe8_64;
    v54 = v52->f0xf0_64;
    v55 = (~v54 | v53) & ((v54 & v53) | local_78);
    v56 = (uint32_t)v53 ^ (uint32_t)v55;
    sub_1407c2680((v56 & 2) ^ ((v56 & 4) ^ (uint64_t)(v56 & 8) ^ ((v55 & 0xffffbfffffffffff) | (v53 & 0x400000000000))), ((char *)((void *)v3)) + 152, ((char *)((void *)v3)) + 240);
    v57 = v3->f0xfc_f32;
    v58 = ((uint32_t)(*(uint64_u *)(this->f0x8_64 + 248) >> 49) & 0x40) | (v3->f0x98_32 & 0xfffffdbf);
    v3->f0x98_32 = ((uint32_t)!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v57) ^ u128(0x8000000080000000, 0x8000000080000000))), v57)) << 9) | v58;
    return (uint64_t)v58;
}
