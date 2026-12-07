#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ec80.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/scene/scene_1403446d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403999d0.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14045ecc0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/frontend/frontend_14061ba70.h"
#include "americas/src/sub_story/game/camera/camera_140626680.h"
#include "americas/src/sub_story/game/audio/audio_14065fac0.h"
#include "americas/src/sub_story/game/audio/audio_1406699b0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/control/control_140787a40.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/audio/audio_140931570.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/audio/audio_1409e8460.h"
#include "americas/src/sub_story/game/task/ai_140aca3d0.h"
#include "americas/src/sub_story/game/system/system_140b25cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c753c0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f55e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/network/network_141669fc0.h"
#include "americas/src/sub_story/game/network/network_14166a200.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffb5c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422c59c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a58930.h"
#include "americas/src/sub_story/game/streaming/letterSpacing.h"
#include "americas/src/sub_story/game/physics/physics_142a777c0.h"
#include "americas/src/sub_story/game/physics/physics_142a777e0.h"
#include "americas/src/sub_story/game/physics/setCeiling.h"
#include "americas/src/sub_story/game/renderer/renderer_143755e20.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"
#include "americas/src/sub_story/game/audio/audio_1440428a0.h"
#include "americas/src/sub_story/game/network/network_144045a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1445502c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/physics/physics_144fcb2d0.h"
#include "americas/src/sub_story/game/camera/camera_1451cc600.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/script/script_145421400.h"
#include "americas/src/sub_story/game/system/system_1456f3170.h"
#include "americas/src/sub_story/game/peds/peds_14573bc70.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/frontend/frontend_1459eb310.h"
#include "americas/src/sub_story/game/network/network_145b82be0.h"

void class_14619eba0::vf25()
{
    ((struct class_14619e340 *)((struct class_14619e340 *)this))->vf25();
    if (this->f0x1c0_64 == 0) {
        return;
    }
    this->sub_140b83fd0(); return;
}

uint64_t class_14619e340::vf25()
{
    struct class_14619e340 *v1;
    struct s_140b83ef0_32 *v2;
    uint64_t v3;
    struct s_140b83fc0_0 *v4;
    uint32_t v5, v6;
    uint32_t local_2c;
    uint32_t local_28;

    if (this->f0x155_8 != 1) {
        v1 = this;
    } else {
        this->sub_140b856b0();
        v1 = (struct class_14619e340 *)__clobbered_rcx;
    }
    v2 = (struct s_140b83ef0_32 *)this->f0x1c0_64;
    if (v2 != NULL) {
        v3 = sub_140005970(((uint64_t)v1 & 0xffffffffffffff00) | v2->f0x19aaa_8);
        v2 = (struct s_140b83ef0_32 *)this->vt->vf108(this, (uint32_t)((v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1)));
        if (this->f0x252_8 == 1) {
            v4 = ((struct s_140b83fc0_0 *)(*(ptr_u *)&g_1474fc260));
            sub_140b83fc0(v4, &local_28);
            v5 = local_28;
            if (v5 != this->f0x214_32) {
                sub_1456f36b0(((void *)(*(uint64_u *)&g_147bc7e60)), ((char *)((void *)this)) + 448);
                ((struct class_14619e2a0 *)((struct class_14619e2a0 *)&local_28))->ctor(this);
                sub_140591110(((struct s_14050c330_0 *)(this)), ((uint64_t)(&local_28)));
                sub_140b844a0(((struct s_14050c330_0 *)(this->f0x1e0_64)), 0);
                sub_140b83fc0(v4, &local_2c);
                v6 = local_2c;
                this->f0x214_32 = v6;
                v2 = (struct s_140b83ef0_32 *)(uint64_t)v6;
            } else {
                v2 = (struct s_140b83ef0_32 *)(uint64_t)v5;
            }
        }
    }
    return (uint64_t)v2;
}

void *sub_140b83fc0(struct s_140b83fc0_0 *a1, void *a2)
{
    *(uint32_u *)a2 = a1->f0x490_32;
    return a2;
}

void class_14619eba0::sub_140b83fd0()
{
    struct s_140b83fd0_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    float v7;
    uint8_t v8, v9;
    uint8_t local_5e;
    uint8_t local_5d;
    uint8_t local_5c[8];
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = ((struct s_140b83fd0_32 *)(*(ptr_u *)&g_1474fc260));
    v2 = sub_140b842d0(v1);
    v3 = sub_1451cc7a0(((void *)(__noarg)), 1);
    v4 = sub_1451cc7a0(((void *)(__noarg)), 0);
    v5 = sub_140b842b0();
    if (__builtin_expect(!!(this->f0x2e8_32 != (uint32_t)v2 || this->f0x2ec_32 != (uint32_t)v5), 0)) {
        *(uint32_u *)&local_5c[4] = v5;
        *(ptr_u *)&local_4c[4] = ((char *)((void *)this)) + 748;
        sub_1456f31a0(((char *)((void *)this)) + 744, (uint32_t)v2);
        local_5d = 1;
        local_5e = 0;
        *(uint32_u *)local_4c = 0x3f800000;
        local_50 = 0x3f99999a;
        local_54 = 0x3f800000;
        *(uint32_u *)local_5c = 0x3f000000;
        sub_140b85de0(((struct s_140b842d0_33 *)(v1->f0x1e0_64)), v1->f0x1e8_16, (uint32_t)v2, local_4c, ((uint64_t)(&local_50)), ((uint64_t)(&local_54)), ((uint64_t)(&local_5d)), ((uint64_t)(&local_5e)), ((uint64_t)(local_5c)));
        this->f0x23c_32 = local_54;
        v6 = sub_1456f3210();
        v7 = *(float_u *)((uint32_t)v6 == 1 ? (uint64_t)&local_50 : (uint64_t)local_4c) * this->f0x24c_f32;
        sub_1456f32e0(((struct class_14619e740 *)(this)), v1->f0x408_32, v7, 1.0f);
        if ((uint32_t)v2 != 2) {
            v8 = local_5d;
            sub_140b85d50(((void *)(this->f0x1c0_64)), 0, v8);
            sub_140b85d50(((void *)(this->f0x1c0_64)), 4, v8);
            v9 = local_5e;
            sub_140b85d50(((void *)(this->f0x1c0_64)), 5, ~((uint8_t)v3 | v9) & 1);
            sub_140b85d50(((void *)(this->f0x1c0_64)), 6, v9 & 1);
        }
        sub_1456f3170(((void *)(this->f0x1c0_64)), *(uint32_u *)local_5c);
        sub_1456f3180(((void *)(*(uint64_u *)&local_4c[4])), *(uint32_u *)&local_5c[4]);
    } else if ((uint32_t)v2 != 2) {
        if (__builtin_expect(!!(this->f0x2fc_8 != ((uint8_t)v3 | (uint8_t)v4)), 0)) {
            local_5e = 0;
            local_54 = 0x3f800000;
            *(uint32_u *)local_5c = 0x3f000000;
            sub_140b85de0(((struct s_140b842d0_33 *)(v1->f0x1e0_64)), v1->f0x1e8_16, (uint32_t)v2, local_4c, ((uint64_t)(&local_50)), ((uint64_t)(&local_54)), ((uint64_t)(&local_5d)), ((uint64_t)(&local_5e)), ((uint64_t)(local_5c)));
            this->f0x23c_32 = local_54;
            sub_140b85d50(((void *)(this->f0x1c0_64)), 5, ~(local_5e | (uint8_t)v3) & 1);
            sub_1456f3170(((void *)(this->f0x1c0_64)), *(uint32_u *)local_5c);
        }
    }
    this->f0x2fc_8 = (uint8_t)v3 | (uint8_t)v4;
    if (this->f0x2f8_8 != 1) {
        sub_140b84c20(((struct s_140b84c20_0 *)(this->f0x1c0_64)), 1);
        sub_140b84c10(((char *)((void *)this)) + 762, 0, 0);
    } else {
        this->sub_140b84870();
    }
    this->f0x2f9_8 = 0;
    if ((uint32_t)v2 == 2) {
        return;
    }
    this->sub_140b84370(); return;
}

int32_t sub_140b842b0(void)
{
    struct class_146194cc0 *v1;
    uint32_t v2;

    v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v2 = *(uint32_u *)(v1->vt->vf9(v1)   + 828);
    return v2;
}

int32_t sub_140b842d0(struct s_140b842d0_0 *a1)
{
    struct class_146194cc0 *v1;
    struct s_140b842d0_32 *v2;
    uint8_t v3;
    int32_t v4;
    uint16_t v5;
    struct s_140b842d0_33 *v6, *v8;
    uint64_t v7;
    int64_t v9;
    void *v10;
    uint32_t v11;

    v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v2 = (struct s_140b842d0_32 *)v1->vt->vf9(v1);
    v3 = a1->f0x4c8_8;
    if (__builtin_expect(!!((v3 & 1) != 0), 1)) {
        return 2;
    }
    v4 = v2->f0x330_32;
    if ((v3 & 2) == 0) {
        return v4;
    }
    v5 = a1->f0x1e8_16;
    if (v5 == 0) {
        return v4;
    }
    v6 = (struct s_140b842d0_33 *)a1->f0x1e0_64;
    v7 = v5;
    v8 = v6;
    v9 = v5;
    do {
        v7 = v7 >> 1;
        v10 = ((char *)((void *)v8)) + (v7 * 9 + v7 * 18 + v7);
        if (*(int32_u *)v10 < v4) {
            v7 = ~v7 + v9;
            v8 = ((struct s_140b842d0_33 *)(((char *)(v10)) + 28));
        }
        v9 = v7;
    } while (v9 > 0);
    if ((uint64_t)v8 == (uint64_t)v6 + ((uint64_t)v5 * 9 + (uint64_t)v5 * 18 + v5) || v8->f0x0_32 != (uint32_t)v4) {
        v11 = v4;
    } else {
        v11 = v8->f0x14_32;
    }
    return v11;
}

void class_14619eba0::sub_140b84370()
{
    uint8_t v1;
    uint64_t v2, v3;
    uint128_t v4;
    uint8_t local_60[8];
    uint64_t local_48;
    uint8_t local_30[8];

    if (this->f0x2d8_64 == 0) {
        return;
    }
    sub_140936f40(local_30);
    v1 = 1;
    sub_140b84d70(local_30, ((struct s_140b84d70_1 *)(&local_48)), 1);
    if (__builtin_expect(!!(this->f0x2fb_8 == 1), 0)) {
        v2 = local_48;
        if (v2 != 0) {
            sub_142a777c0(((struct s_140594db0_1 *)(local_60)), ((void *)(v2)));
            v3 = sub_140005970(((uint64_t)local_60 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)local_60 + 0x2fa49));
            sub_140b844a0(((struct s_14050c330_0 *)(this->f0x2d8_64)), (uint8_t)v3);
            if ((uint8_t)v3 == 0) {
                sub_140b84c10(((char *)((void *)this)) + 765, v1, 0);
                return;
            }
            sub_142a777c0(((struct s_140594db0_1 *)(local_60)), ((void *)(local_48)));
            v4 = sub_142a77880(((struct s_142a77880_0 *)(*(uint64_u *)local_60)));
            if (this->f0x2ff_8 == 0) {
                if ((uint8_t)sub_14375cac0(v4, this->f0x2e4_32) == 0) {
                    v1 = 0;
                    sub_140b84c10(((char *)((void *)this)) + 765, v1, 0);
                    return;
                }
            }
            *(uint8_t *)local_60 = 0;
            sub_14375c900(local_60, v4, 0, 0);
            sub_140b84d20(((struct s_14050c330_0 *)(this->f0x2d8_64)), local_60);
            this->f0x2e4_32 = v4;
            this->f0x2ff_8 = 0;
            v1 = 0;
            sub_140b84c10(((char *)((void *)this)) + 765, v1, 0);
            return;
        }
    }
    sub_140b844a0(((struct s_14050c330_0 *)(this->f0x2d8_64)), 0);
    sub_140b84c10(((char *)((void *)this)) + 765, v1, 0);
    return;
}

void sub_140b844a0(struct s_140b844a0_0 *a1, uint8_t a2)
{
    if (a1->f0x154_8 != a2) {
        a1->f0x154_8 = a2;
        sub_140b85100(a1, 0xe1a806a2);
        sub_140669ec0(a1); return;
    }
    return;
}

float class_14619eba0::vf108(uint8_t a2)
{
    struct s_140b844e0_32 *v1;
    uint64_t v2;
    struct s_140b844e0_33 *v3, *v27;
    int8_t v4;
    struct s_140b844e0_36 *v5;
    float v6, v7, v9, v10, v12, v13, v17, v19, v20, v21, v22, v28, v34, v35;
    uint128_t v8, v11, v14, v15, v16, v23, v24, v25, v29, v30, v31, v32, v33;
    uint32_t v18, v26;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = ((struct s_140b844e0_32 *)(*(ptr_u *)&g_1474fc260));
    sub_1422c6330(((struct s_1422c6330_0 *)(v1)), &local_b8, &local_bc, &local_c0, ((uint64_t)(&local_c4)));
    v2 = sub_1451cc7a0(((void *)(__noarg)), 0);
    v3 = (struct s_140b844e0_33 *)this->f0x1c0_64;
    v4 = this->f0x2fc_8;
    v5 = ((struct s_1402ce690_34 *)(*(ptr_u *)(*(uint64_u *)(v3->f0x1ac38_64 + 0x199c0) + 32)));
    v6 = v5->f0xc_f32;
    v7 = v5->f0x10_f32;
    v8 = sub_1422c6460(v1->f0x428_32);
    v9 = as_f32((uint32_t)v8) * as_f32(local_bc);
    v10 = v1->f0x21c_f32;
    v11 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 < v6), 0, 32), (uint128_t)as_u32(v6), (uint128_t)as_u32(f32_min_x86(v7, v9)));
    v12 = v1->f0x220_f32;
    this->f0x23c_32 = 0x3f800000;
    v13 = this->f0x240_f32;
    v14 = (uint128_t)as_u32(v13) ^ u128(0x8000000080000000, 0x8000000080000000);
    if (__builtin_expect(!!(1e-6f > f32_max_x86(as_f32((uint32_t)v14), v13) || (this->f0x250_8 & 8) == 0), 0)) {
        v14 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
        this->f0x240_32 = v11;
        v15 = v11;
        v16 = v14;
    } else {
        v15 = (uint128_t)as_u32(v13);
        v16 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v17 = as_f32((uint32_t)v15) - as_f32((uint32_t)v11);
    if (!(f32_max_x86(f32_max_x86(1.0f, as_f32((uint32_t)v_select32x4(insert128(v15, (uint32_t)-(int32_t)(as_f32((uint32_t)v15) < 0.0f), 0, 32), v14, v15))), as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < 0.0f), 0, 32), v16, v11))) * 1e-6f >= f32_max_x86(as_f32(as_u32(v17) ^ 0x80000000), v17))) {
        if (this->f0x253_8 != 0) {
            v18 = v11;
        } else {
            v18 = as_u32(f32_fma(as_f32((uint32_t)v11) - as_f32((uint32_t)v15), v10, as_f32((uint32_t)v15)));
        }
        if (v4 == (uint8_t)v2) {
            v11 = v18;
        }
        this->f0x240_32 = v11;
    }
    v19 = as_f32(local_c4);
    v20 = this->f0x244_f32;
    v21 = v20 - v19;
    if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v20) ^ 0x80000000), v20)), f32_max_x86(as_f32(as_u32(v19) ^ 0x80000000), v19)) * 1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v21) ^ u128(0x8000000080000000, 0x8000000080000000))), v21))) {
        if (this->f0x253_8 != 0) {
            v22 = v19;
        } else {
            v22 = f32_fma(v19 - v20, v12, v20);
        }
        if (v4 == (uint8_t)v2) {
            v19 = v22;
        }
        this->f0x244_f32 = v19;
    }
    this->f0x253_8 = 0;
    if (a2 != 0) {
        sub_140931570(((struct s_1401d04d0_70 *)(*(uint64_u *)&g_147bc7e88)), __noarg, 0);
        v3 = (struct s_140b844e0_33 *)this->f0x1c0_64;
    }
    v23 = *(uint128_t *)(((char *)((void *)v1)) + 1056);
    local_98 = v23;
    sub_140626680(v3, &local_98);
    v24 = local_c0;
    v25 = local_b8;
    v26 = this->f0x240_32;
    v27 = (struct s_140b844e0_33 *)this->f0x1c0_64;
    local_a8 = v25;
    sub_1409e8460(v27, v26, v24, &local_a8, (uint32_t)(v25 >> 64));
    v28 = this->f0x244_f32;
    sub_140aca3d0(((void *)(this->f0x1c0_64)), 1e-6f > f32_max_x86(as_f32(as_u32(v28) ^ 0x80000000), v28), v28, this->f0x248_32);
    if ((this->f0x250_8 & 4) != 0) {
        v24 = 0;
    } else {
        v29 = *(uint128_t *)(((char *)(sub_1453aaf60(1))) + 48);
        v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v31 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v29), v23);
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
        v35 = as_f32(rsqrtss(as_u32(v34)));
        sub_1403999d0(((void *)(this->f0x1c0_64)), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v34), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v35 * v35 * v34, -0.5f, 0.5f), v35, v35) * v34), 0, 32));
    }
    return sub_14061ba70(((struct s_14061ba70_0 *)(this)), v24);
}

void class_14619eba0::sub_140b84870()
{
    struct s_140b84870_32 *v1;
    uint8_t v2, v3;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v23, v25, v28, v29;
    struct s_140b84870_33 *v5;
    float v19, v20, v21, v22, v24, v30, v31;
    int32_t v26;
    uint32_t v27;
    uint8_t local_88[12];
    uint128_t local_78;

    v1 = ((struct s_140b84870_32 *)(*(ptr_u *)&g_14ab760c8));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0xfa_8;
        if (v2 > 6 || !(((uint32_t)98 >> ((uint32_t)v2 & 0x1f)) & 1)) {
            v3 = 0;
        } else {
            v4 = *(uint128_t *)(((char *)((void *)v1)) + 64);
            v5 = ((struct s_140b84870_33 *)(*(ptr_u *)&g_1474fc260));
            v6 = v_fmul32x4(v4, v4);
            v7 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
            v9 = rsqrtps(v8);
            v10 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v8);
            v11 = v_fcmp_olt32x4(*(uint128_t *)(((char *)((void *)v1)) + 96), 0);
            v12 = v_select32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), v10 ^ u128(0x8000000080000000, 0x8000000080000000), v10);
            v13 = v1->f0x48_32;
            v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
            v15 = rcpps(v12);
            v16 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15), v14);
            v17 = rcpps(v16);
            v18 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v19 = as_f32((uint32_t)v_select32x4(v18, v_fmuladd32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000)), v17, v_fneg32x4(v17)), v16));
            v20 = v19 * v19;
            v21 = v20 * v20;
            v22 = f32_fma(v21 * v21 * v19, f32_fma(v20, f32_fma(v20, f32_fma(v20, f32_fma(v20, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v20 * v19, f32_fma(v20, f32_fma(v20, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v18 & (((uint32_t)v16 & 0x80000000) | 0x3fc90fdb)) + v19));
            v23 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v14)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v22 + as_f32((uint32_t)v_select32x4(insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v22), 0, 32)));
            local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_78, local_88);
            v24 = *(float_u *)&local_88[8];
            sub_140b84c70(((void *)(this->f0x1c0_64)), v24, v23 ^ u128(0x8000000080000000, 0x8000000080000000));
            if (this->f0x2d0_64 != 0) {
                *(uint8_t *)local_88 = 0;
                ((uint64_t (*)(FD_ANYARGS))sub_140b854d0)(local_88, 16, v24, (__clobbered_r9 & 0xffffffffffffff00) | 1,   &v25);
                v26 = f32_to_i32_trunc(as_f32((uint32_t)v25));
                v27 = this->f0x2f0_32;
                this->f0x2f0_32 = v26;
                if (v27 != (uint32_t)v26 || this->f0x2fe_8 == 1) {
                    sub_140b84d20(((struct s_14050c330_0 *)(this->f0x2d0_64)), local_88);
                    this->f0x2fe_8 = 0;
                }
            }
            ((uint64_t (*)(FD_ANYARGS))sub_140b84c90)(v1,   &v28);
            if ((v5->f0x452_8 & 2) != 0) {
                v29 = v5->f0x45c_32;
            } else {
                v29 = insert128(v28, as_u32(as_f32((uint32_t)v28) + 175.0f), 0, 32);
            }
            v30 = this->f0x2f4_f32;
            this->f0x2f4_32 = v29;
            v31 = v30 - as_f32((uint32_t)v29);
            if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v30) ^ u128(0x8000000080000000, 0x8000000080000000))), v30)), f32_max_x86(as_f32((uint32_t)(v29 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v29))) * 1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v31) ^ u128(0x8000000080000000, 0x8000000080000000))), v31)) || this->f0x2f9_8 != 0) {
                sub_140b84c80(((void *)(this->f0x1c0_64)), v29);
            }
            if (!(v24 > as_f32((uint32_t)v29))) {
                sub_140b85580(((struct s_1400016d0_33 *)(v1)), 0, 0, 0.0, 0);
                v3 = 1;
            } else {
                v3 = 1;
                sub_140b85580(((struct s_1400016d0_33 *)(v1)), 0, 1, v24, (uint32_t)v29);
            }
        }
    } else {
        v3 = 0;
    }
    sub_140b84c20(((struct s_140b84c20_0 *)(this->f0x1c0_64)), v3 ^ 1);
    sub_140b84c10(((char *)((void *)this)) + 762, v3, 0);
    return;
}

int32_t sub_140b84c10(void *a1, uint8_t a2, uint32_t a3)
{
    return sub_140b84c30(a1, a2, a3);
}

void sub_140b84c20(struct s_140b84c20_0 *a1, uint8_t a2)
{
    a1->f0x19ab0_8 = a2;
    return;
}

int32_t sub_140b84c30(void *a1, uint8_t a2, uint32_t a3)
{
    struct s_141517f60_0 *v1;

    v1 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
    if (v1 != NULL) {
        return sub_140b84c50(a1, a2, v1, a3);
    }
    return 0;
}

int32_t sub_140b84c50(void *a1, uint8_t a2, struct s_141517f60_0 *a3, uint32_t a4)
{
    uint64_t rax;
    uint8_t v1;
    uint32_t v2;

    v1 = *(uint8_t *)a1 ^ a2;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        sub_140b85d60(a1, a2, a3, a4);
        v2 = v2;
    }
    return v2;
}

void sub_140b84c70(void *a1, uint128_t a2, uint128_t a3)
{
    sub_142a7e7c0(((struct s_142a7e7c0_0 *)(((char *)(a1)) + 0x1a4e0)), a2, a3); return;
}

void sub_140b84c80(void *a1, uint128_t a2)
{
    sub_142a7e870(((struct s_142a7e7c0_0 *)(((char *)(a1)) + 0x1a4e0)), a2); return;
}

uint64_t sub_140b84c90(struct s_140b84c90_0 *a1)
{
    struct s_140b84c90_32 *v1;
    uint64_t local_40;
    uint128_t local_38;
    uint8_t local_28[16];

    local_40 = 0;
    local_38 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_38, local_28);
    v1 = (struct s_140b84c90_32 *)sub_141ffb5c0(local_28, &local_40);
    if ((uint8_t)(uint64_t)v1 == 0) {
        v1 = (struct s_140b84c90_32 *)sub_144eb3750(a1->f0x9c_32);
        if (v1 != NULL) {
            v1 = (struct s_140b84c90_32 *)sub_144e238f0(v1->f0x9c_32);
        }
    }
    return (uint64_t)v1;
}

void sub_140b84d20(struct s_14066a890_0 *a1, void *a2)
{
    if ((uint8_t)sub_140b85050(((struct class_1461a2c90 *)(a1)), a2) != 0) {
        if ((uint8_t)sub_140b851e0(a1) == 0) {
            sub_14076c100(a1, 1536);
            sub_140b85100(a1, 0x6844ca32); return;
        }
    }
    return;
}

uint64_t sub_140b84d70(void *a1, struct s_140b84d70_1 *a2, uint8_t a3)
{
    uint64_t v1, v6;
    struct s_140b84d70_33 *v2, *v4, *v5, *v7, *v8, *v9, *v10;
    struct s_140b85030_0 *v3;
    uint8_t local_38[24];

    v1 = *(uint64_u *)(*(uint64_u *)a1 + 48);
    if (__builtin_expect(!!(a3 == 0), 0)) {
        sub_145421400(a2, ((void *)(v1 + 0x8f2b0)));
        v2 = (struct s_140b84d70_33 *)a2->f0x0_64;
        if (__builtin_expect(!!((uint8_t)sub_140b85020(v2->f0x2f990_8) != 0), 0)) {
            sub_145421400(((struct s_140b84d70_1 *)(local_38)), v2);
            v3 = (struct s_140b85030_0 *)sub_142a77f50(*(uint8_t *)(*(uint64_u *)local_38 + 0x2fa48), ((struct s_140031a00_38 *)(*(uint64_u *)&local_38[16])));
            if ((uint8_t)(uint64_t)v3 != 0) {
                return (uint64_t)v3;
            }
        }
        sub_145421400(a2, ((void *)(*(uint64_u *)(*(uint64_u *)a1 + 48) + 0x5f720)));
        v4 = (struct s_140b84d70_33 *)a2->f0x0_64;
        if (__builtin_expect(!!((uint8_t)sub_140b85020(v4->f0x2f990_8) != 0), 0)) {
            sub_145421400(((struct s_140b84d70_1 *)(local_38)), v4);
            v3 = (struct s_140b85030_0 *)sub_142a77f50(*(uint8_t *)(*(uint64_u *)local_38 + 0x2fa48), ((struct s_140031a00_38 *)(*(uint64_u *)&local_38[16])));
            if ((uint8_t)(uint64_t)v3 != 0) {
                return (uint64_t)v3;
            }
        }
        sub_145421400(a2, ((void *)(*(uint64_u *)(*(uint64_u *)a1 + 48) + 0x2fb90)));
        v5 = (struct s_140b84d70_33 *)a2->f0x0_64;
        if (__builtin_expect(!!((uint8_t)sub_140b85020(v5->f0x2f990_8) != 0), 0)) {
            sub_145421400(((struct s_140b84d70_1 *)(local_38)), v5);
            v3 = (struct s_140b85030_0 *)sub_142a77f50(*(uint8_t *)(*(uint64_u *)local_38 + 0x2fa48), ((struct s_140031a00_38 *)(*(uint64_u *)&local_38[16])));
            if ((uint8_t)(uint64_t)v3 != 0) {
                return (uint64_t)v3;
            }
        }
        v6 = *(uint64_u *)(*(uint64_u *)a1 + 48);
    } else {
        sub_145421400(a2, ((void *)(v1)));
        v7 = (struct s_140b84d70_33 *)a2->f0x0_64;
        if (__builtin_expect(!!((uint8_t)sub_140b85020(v7->f0x2f990_8) != 0), 0)) {
            sub_145421400(((struct s_140b84d70_1 *)(local_38)), v7);
            v3 = (struct s_140b85030_0 *)sub_142a77f50(*(uint8_t *)(*(uint64_u *)local_38 + 0x2fa48), ((struct s_140031a00_38 *)(*(uint64_u *)&local_38[16])));
            if (__builtin_expect(!!((uint8_t)(uint64_t)v3 != 0), 0)) {
                return (uint64_t)v3;
            }
        }
        sub_145421400(a2, ((void *)(*(uint64_u *)(*(uint64_u *)a1 + 48) + 0x2fb90)));
        v8 = (struct s_140b84d70_33 *)a2->f0x0_64;
        if (__builtin_expect(!!((uint8_t)sub_140b85020(v8->f0x2f990_8) != 0), 0)) {
            sub_145421400(((struct s_140b84d70_1 *)(local_38)), v8);
            v3 = (struct s_140b85030_0 *)sub_142a77f50(*(uint8_t *)(*(uint64_u *)local_38 + 0x2fa48), ((struct s_140031a00_38 *)(*(uint64_u *)&local_38[16])));
            if ((uint8_t)(uint64_t)v3 != 0) {
                return (uint64_t)v3;
            }
        }
        sub_145421400(a2, ((void *)(*(uint64_u *)(*(uint64_u *)a1 + 48) + 0x5f720)));
        v9 = (struct s_140b84d70_33 *)a2->f0x0_64;
        if (__builtin_expect(!!((uint8_t)sub_140b85020(v9->f0x2f990_8) != 0), 0)) {
            sub_145421400(((struct s_140b84d70_1 *)(local_38)), v9);
            v3 = (struct s_140b85030_0 *)sub_142a77f50(*(uint8_t *)(*(uint64_u *)local_38 + 0x2fa48), ((struct s_140031a00_38 *)(*(uint64_u *)&local_38[16])));
            if ((uint8_t)(uint64_t)v3 != 0) {
                return (uint64_t)v3;
            }
        }
        v6 = *(uint64_u *)(*(uint64_u *)a1 + 48) + 0x8f2b0;
    }
    sub_145421400(a2, ((void *)(v6)));
    v10 = (struct s_140b84d70_33 *)a2->f0x0_64;
    if (__builtin_expect(!!((uint8_t)sub_140b85020(v10->f0x2f990_8) != 0), 0)) {
        sub_145421400(((struct s_140b84d70_1 *)(local_38)), v10);
        v3 = (struct s_140b85030_0 *)sub_142a77f50(*(uint8_t *)(*(uint64_u *)local_38 + 0x2fa48), ((struct s_140031a00_38 *)(*(uint64_u *)&local_38[16])));
        if ((uint8_t)(uint64_t)v3 != 0) {
            return (uint64_t)v3;
        }
    }
    a2->f0x10_64 = 0;
    *(uint128_u *)a2 = 0;
    v3 = (struct s_140b85030_0 *)sub_140b85030(a2);
    return (uint64_t)v3;
}

int8_t sub_140b85020(uint8_t a1)
{
    return a1 != 0;
}

struct s_140b85030_0 *sub_140b85030(struct s_140b85030_0 *a1)
{
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    return a1;
}

int8_t sub_140b85050(struct s_140b85050_0 *a1, void *a2)
{
    void *v1;

    v1 = (void *)a1->f0x190_64;
    if (__builtin_expect(!!(v1 == a2), 0)) {
        return v1 != a2;
    }
    if (a1->f0x1dc_8 == 0) {
        sub_140b850b0(a1);
    }
    sub_140b85160(a1, 0);
    if (a2 != NULL) {
        a1->f0x190_64 = sub_144fb5bf0(a2, 0xffffffff);
    }
    return v1 != a2;
}

void sub_140b850b0(struct s_140b850b0_0 *a1)
{
    uint64_t v1;

    v1 = sub_140b853f0(a1->f0x190_64, a1->f0x198_32, a1->f0x1dc_8);
    a1->f0x198_32 = 0;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        sub_140b851e0(((struct s_14050c330_0 *)(a1)));
    }
    sub_140b85100(((struct s_14050c330_0 *)(a1)), 0xb5a7cd47); return;
}

void sub_140b85100(struct s_14066a890_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    struct s_140787a70_0 *v3;
    uint32_t local_24;
    uint8_t local_20[8];
    uint8_t local_18[8];

    local_24 = a2;
    sub_14066a890(a1, local_18, &local_24, 1);
    v1 = *(uint32_u *)local_18;
    v2 = *(uint32_u *)&local_18[4];
    if (((v2 != 0) & (v1 != 0)) == 1) {
        v3 = (struct s_140787a70_0 *)sub_140787a40();
        *(uint32_u *)local_20 = v1;
        *(uint32_u *)&local_20[4] = v2;
        sub_140787a70(v3, ((struct s_140005030_32 *)(local_20)));
    }
    return;
}

void sub_140b85160(struct s_140b85160_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = a1->f0x190_64;
    v2 = sub_140b853f0(v1, a1->f0x198_32, a1->f0x1dc_8);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x190_64 = 0;
    if ((uint8_t)v2 == 0) {
        sub_140b851e0(((struct s_14050c330_0 *)(a1)));
    }
    if (__builtin_expect(!!((uint8_t)a2 != 0), 0)) {
        sub_140b85100(((struct s_14050c330_0 *)(a1)), 0x6844ca32); return;
    }
    return;
}

int32_t sub_140b851e0(struct s_140b851e0_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = sub_140b85230(a1);
    v2 = sub_140b85300(((struct s_140b85300_0 *)(a1)), (uint8_t)v1);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v3 = sub_140b852b0(((struct s_140040120_33 *)(a1->f0x88_64)), (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x1d4_8);
    return sub_140b85450(((struct s_140b85450_0 *)(a1)), (uint8_t)v3);
}

int32_t sub_140b85230(struct s_140b85230_0 *a1)
{
    uint8_t v1, v2;
    struct s_14066b190_0 *v3;
    struct s_140b85230_32 *v4;
    uint8_t local_1c[4];

    v1 = a1->f0x1d2_8;
    if (v1 != 255) {
        v2 = v1;
        return v2 == 254 ? (uint32_t)a1->f0x1d3_8 : (uint32_t)v2;
    }
    v3 = (struct s_14066b190_0 *)a1->f0x88_64;
    v4 = (struct s_140b85230_32 *)sub_140299090(v3);
    if ((uint8_t)(uint64_t)v4 != 0) {
        sub_140b852a0(local_1c);
        v4 = (struct s_140b85230_32 *)sub_14066b190(v3, local_1c);
        if (v4 != NULL) {
            v2 = v4->f0x23_8;
            return v2 == 254 ? (uint32_t)a1->f0x1d3_8 : (uint32_t)v2;
        }
    }
    return ((uint64_t)v4 & 0xffffffffffffff00) | a1->f0x1d3_8;
}

void sub_140b852a0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c727a0;
    return;
}

int32_t sub_140b852b0(struct s_14066b190_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint32_t v3;
    struct s_140b852b0_32 *v4;
    uint8_t local_1c[4];

    v1 = a2;
    if ((uint8_t)a2 == 255) {
        v2 = sub_140299090(a1);
        v3 = (v1 & 0xffffffffffffff00) | 255;
        if ((uint8_t)v2 == 0) {
            v1 = v3;
        } else {
            sub_140b852a0(local_1c);
            v4 = (struct s_140b852b0_32 *)sub_14066b190(a1, local_1c);
            if (v4 == NULL) {
                v1 = v3;
            } else {
                v1 = (v1 & 0xffffffffffffff00) | v4->f0x24_8;
            }
        }
    }
    return v1;
}

int32_t sub_140b85300(struct s_140b85300_0 *a1, uint64_t a2)
{
    uint64_t rbx;
    void *v1;
    uint64_t v2, v5;
    uint8_t v3;
    uint32_t v4;
    struct s_141669fc0_1 *v6;

    v1 = (void *)sub_140b853b0(((struct class_1461a2c90 *)(a1)), a1->f0x1dc_8);
    v2 = a1->f0x1b0_64;
    v3 = ((uint8_t)((uint32_t)a2 - 1) < 2) & (v1 != NULL);
    v4 = (rbx & 0xffffffffffffff00) | v3;
    if (v2 != 0) {
        sub_144d9c130(v2);
        a1->f0x1b0_64 = 0;
    }
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v5 = sub_140b85410(v1);
        v6 = (struct s_141669fc0_1 *)sub_144f97130(v5);
        a1->f0x1b0_64 = (uint64_t)v6;
        if ((uint8_t)a2 != 1) {
            sub_1440428a0(v1, v6, v5);
        } else {
            sub_140b853a0(v1, v6, v5);
        }
    }
    return v4;
}

void sub_140b853a0(void *a1, struct s_141669fc0_1 *a2, uint64_t a3)
{
    sub_141669fc0(a1, a2, a3, ((fn_t)(sub_14166a200))); return;
}

void *sub_140b853b0(struct s_140b853b0_0 *a1, uint8_t a2)
{
    void *v1;

    v1 = (void *)a1->f0x190_64;
    if (__builtin_expect(!!((uint8_t)sub_140b853f0(((uint64_t)(v1)), a1->f0x198_32, a2) != 0), 0)) {
        return ((void *)(sub_140b85690(a1)));
    }
    return v1;
}

int8_t sub_140b853f0(uint64_t a1, uint32_t a2, uint8_t a3)
{
    uint8_t v1, v2;

    v1 = a2 != 0;
    if (a3 > 1) {
        v2 = v1;
    } else {
        v2 = (a1 == 0) & v1;
    }
    return v2;
}

int32_t sub_140b85410(void *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 1;
    } else {
        v1 = (sub_140b85430(a1) << 1) + 1;
    }
    return v1;
}

uint64_t sub_140b85430(void *a1)
{
    uint64_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = strlen(a1);
    }
    return v1;
}

int32_t sub_140b85450(struct s_140b85450_0 *a1, uint8_t a2)
{
    uint64_t v1, v3, v4;
    uint32_t v2;

    v1 = ((uint64_t)(sub_140b853b0(((struct class_1461a2c90 *)(a1)), a1->f0x1dc_8)));
    v2 = (v1 & 0xffffffffffffff00) | ((a2 == 1) & (v1 != 0));
    v3 = a1->f0x1b0_64;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_144d9c130(v3);
        a1->f0x1b0_64 = 0;
        v2 = v2;
    }
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        v4 = sub_144045a70(((void *)(v1)), ((char *)((void *)a1)) + 432);
        v2 = v2;
        if ((uint8_t)v4 != 0) {
            a1->f0x1df_8 = 1;
        }
    }
    return v2;
}

uint64_t sub_140b854d0(void *a1, uint64_t a2, uint128_t a3, uint64_t a4)
{
    uint64_t v1;
    uint128_t v2;
    void *v3;
    uint8_t local_48[32];

    v1 = sub_145b82be0();
    v2 = sub_14375c7f0((uint32_t)v1, a3);
    if (a1 == NULL) {
        return v1;
    }
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    if ((uint8_t)a4 == 0) {
        v3 = *(ptr_u *)&g_148fdc768;
    } else {
        v3 = *(ptr_u *)&g_148fdc778;
    }
    if (v3 != NULL) {
        VCALL(v3, 5)(v3, local_48, 32, 1);
    }
    v1 = ((uint64_t)(sub_144fcb2d0(a1, a2, ((void *)("%d %s")), f32_to_i32_trunc(as_f32((uint32_t)v2)), local_48)));
    return v1;
}

void sub_140b85580(struct s_140b85580_0 *a1, uint8_t a2, uint8_t a3, float a4, uint32_t a5)
{
    uint8_t v1;
    struct s_1407e3090_0 *v2;
    uint32_t v3, v5, v6;
    struct s_140b85580_32 *v4;
    uint8_t local_70[24];
    uint8_t local_58[32];

    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
        v1 = a1->f0x30_8;
        v2 = (struct s_1407e3090_0 *)sub_1453df200(v1);
        if (v2 != NULL) {
            v3 = a5;
            v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
            v5 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            *(ptr_u *)local_58 = local_70;
            *(uint8_t *)local_70 = a3;
            *(float_u *)&local_70[4] = a4;
            *(uint32_u *)&local_70[8] = v3;
            *(uint8_t *)&local_70[12] = a2;
            *(ptr_u *)&local_58[8] = (void *)sub_1445502c0;
            *(uint32_u *)&local_70[16] = (((uint32_t)v1 & 0x1f) << 17) | v5 | ((v6 << 5) & 0xffc00000);
            *(ptr_u *)&local_58[16] = (void *)sub_141b7b630;
            *(uint32_u *)&local_70[20] = 6;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            sub_1407e3090(v2, a1, 0x222368d4, local_58);
        }
    }
    return;
}

uint64_t sub_140b85690(struct s_140b85690_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x198_32;
    if (v1 == 0) {
        return 0;
    }
    return sub_140b85cf0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 416)), v1, 1);
}

void class_14619e340::sub_140b856b0()
{
    struct class_14619e340 *self = this;
    struct s_140b856b0_32 *v1, *v30;
    uint32_t v2, v4, v8, v9, v27, v31;
    struct s_140b86160_0 *v3;
    struct s_140b856b0_34 *v5;
    void *v6;
    struct s_140b856b0_35 *v7;
    uint8_t v10, v11, v12, v14, v16, v17, v28;
    bool v13;
    uint64_t v15, v20, v21, v22, v24;
    uint16_t v18;
    struct s_140b856b0_33 *v19, *v25, *v26, *v29, *v32, *v33, *v34;
    struct class_14619e340 *v23;
    uint64_t local_78;
    uint8_t local_6e;
    uint8_t local_6d;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[8];
    uint8_t local_4c[4];
    uint64_t local_48;

    v1 = (struct s_140b856b0_32 *)self->f0x1c0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = self->f0x21c_32;
        v3 = ((struct s_140b86160_0 *)(*(ptr_u *)&g_147bc7e60));
        v4 = self->f0x20c_32;
        v5 = ((struct s_140b83fd0_32 *)(*(ptr_u *)&g_1474fc260));
        local_78 = (uint64_t)&self->f0x1c0_64;
        if (__builtin_expect(!!((uint8_t)sub_1456f3770(v3, v2) != 0), 0)) {
            sub_142a70c20(v3, ((struct class_14619e260 *)(local_60)), v2);
            v6 = (void *)local_78;
            sub_1456f3520(v6, ((struct class_14630ebf8 *)(*(uint64_u *)local_60)));
            sub_1456f3600(local_60);
            v7 = ((struct s_140b83ef0_32 *)(*(ptr_u *)v6));
            if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v7->f0x19aaa_8) != 0) {
                sub_14582ad90(v7);
            }
        } else {
            v8 = self->f0x210_32;
            if (__builtin_expect(!!(self->f0x252_8 != 1), 0)) {
                local_64 = v4;
                v9 = v4;
            } else {
                self->vt->vf110(self, &local_64);
                v9 = local_64;
            }
            sub_140b86160(v3, local_60, v2, v9, v8, 0);
            sub_1456f3520(((void *)(local_78)), ((struct class_14630ebf8 *)(*(uint64_u *)local_60)));
            sub_1456f3600(local_60);
        }
        if (self->f0x252_8 == 1) {
            sub_140b83fc0(((struct s_140b83fc0_0 *)(v5)), local_60);
            self->f0x214_32 = *(uint32_u *)local_60;
        }
        if (__builtin_expect(!!(*(uint64_u *)local_78 == 0), 1)) {
            return;
        }
        v10 = self->f0x250_8;
        v11 = v10 & 2;
        v12 = v10 & 1;
        v13 = v12 == 0;
        v14 = (v10 & 0x10) >> 4;
        v15 = sub_140b842d0(v5);
        local_6d = 1;
        local_6e = 0;
        sub_140b85de0(((struct s_140b842d0_33 *)(v5->f0x1e0_64)), v5->f0x1e8_16, (uint32_t)v15, &local_68, ((uint64_t)(&local_6c)), ((uint64_t)(((char *)((void *)self)) + 572)), ((uint64_t)(&local_6d)), ((uint64_t)(&local_6e)), ((uint64_t)(local_4c)));
        v16 = local_6d;
        sub_140b85d50(((void *)(self->f0x1c0_64)), 0, v16);
        sub_140b85d50(((void *)(self->f0x1c0_64)), 4, v16);
        v17 = local_6e;
        sub_140b85d50(((void *)(self->f0x1c0_64)), 5, v17 ^ 1);
        sub_140b85d50(((void *)(self->f0x1c0_64)), 6, v17);
        sub_140b85d50(((void *)(self->f0x1c0_64)), 7, v12);
        sub_140b85d50(((void *)(self->f0x1c0_64)), 8, v13);
        sub_1456f32a0(((void *)(self->f0x1c0_64)), (uint8_t)(2 - (v11 == 0)));
        sub_1456f32b0(((void *)(self->f0x1c0_64)), v14);
        sub_140b85d50(((void *)(self->f0x1c0_64)), 1, v13);
        sub_1456f33c0(((struct s_1456f33c0_0 *)(self->f0x1c0_64)), self->f0x228_32);
        sub_1456f3440(((void *)(self->f0x1c0_64)), v12);
        sub_1456f32c0(((void *)(self->f0x1c0_64)), v13);
        v18 = self->f0x234_16;
        sub_1456f32d0(((struct s_1456f32d0_0 *)(self->f0x1c0_64)), v18);
        self->vt->vf107(self, v18, v13);
        self->vt->vf109(self);
        ((struct class_14619e260 *)((struct class_14619e260 *)local_60))->ctor(self);
        sub_140591110(((struct s_14050c330_0 *)(self)), ((uint64_t)(local_60)));
        sub_1456f3640(((struct s_1423241d0_34 *)(self->f0x1c0_64)), self->f0x218_32);
        self->vt->vf108(self, 1);
        if (__builtin_expect(!!(self->f0x255_8 == 1), 0)) {
            sub_142a7ece0(((void *)(*(uint64_u *)local_78)));
        }
        v19 = (struct s_140b856b0_33 *)self->f0x1e0_64;
        if (v19 != NULL) {
            sub_140b844a0(v19, 0);
        }
        v20 = sub_140b85ea0(self->f0x1e8_64, self->f0x200_32);
        if (v20 != 0) {
            sub_1456f33d0(((void *)(*(uint64_u *)local_78)), v20);
        }
        v21 = sub_140b85ea0(self->f0x1f0_64, self->f0x204_32);
        if (__builtin_expect(!!(v21 != 0), 0)) {
            sub_142a7ec60(((void *)(*(uint64_u *)local_78)), v21);
        }
        v22 = sub_140b85ea0(self->f0x1f8_64, self->f0x208_32);
        if (__builtin_expect(!!(v22 != 0), 0)) {
            sub_142a7ec70(((void *)(*(uint64_u *)local_78)), v22);
        }
        sub_140b85c60(((void *)(self->f0x1c0_64)), self->f0x224_f32 * 0.01f);
        sub_1456f33f0(((void *)(self->f0x1c0_64)), self->f0x220_32);
        v1 = (struct s_140b856b0_32 *)self->f0x1c0_64;
        if (v1 == NULL) {
            return;
        }
        v23 = (struct class_14619e340 *)__clobbered_rcx;
    } else {
        v23 = self;
    }
    if ((uint8_t)sub_140005970(((uint64_t)v23 & 0xffffffffffffff00) | v1->f0x19aaa_8) != 0) {
        return;
    }
    if (self->f0x1e0_64 == 0) {
        sub_140b85c60(((void *)(self->f0x1c0_64)), self->f0x224_f32 * 0.01f);
        return;
    }
    v24 = sub_140b85c40(v1);
    v25 = (struct s_140b856b0_33 *)self->f0x1e0_64;
    sub_140b85c70(((struct s_140040120_33 *)(v25->f0x88_64)), v25->f0x190_32, local_60);
    v26 = (struct s_140b856b0_33 *)self->f0x1e0_64;
    v27 = *(uint32_u *)local_60;
    sub_140b85c70(((struct s_140040120_33 *)(v26->f0x88_64)), v26->f0x190_32, local_60);
    if (*(uint32_u *)local_60 == 0) {
        v28 = 0;
    } else {
        v29 = (struct s_140b856b0_33 *)self->f0x1e0_64;
        sub_140b85c70(((struct s_140040120_33 *)(v29->f0x88_64)), v29->f0x190_32, &local_68);
        v30 = (struct s_140b856b0_32 *)self->f0x1c0_64;
        v31 = local_68;
        sub_140019da0(v30->f0x19a30_32, &local_6c);
        v28 = v31 != local_6c;
    }
    if ((uint8_t)v24 == 0) {
        sub_140b85c60(((void *)(self->f0x1c0_64)), self->f0x224_f32 * 0.01f);
        return;
    }
    if (((v27 != 0) & (v28 ^ 1)) == 0) {
        v32 = (struct s_140b856b0_33 *)self->f0x1e0_64;
        sub_140198500(*(uint64_u *)(self->f0x1c0_64 + 0x19a38), &local_48);
        sub_140b86050(v32, local_48);
        v33 = (struct s_140b856b0_33 *)self->f0x1e0_64;
        sub_140019da0(*(uint32_u *)(self->f0x1c0_64 + 0x19a30), local_60);
        sub_140b85fe0(v33, *(uint32_u *)local_60);
    }
    v34 = (struct s_140b856b0_33 *)self->f0x1e0_64;
    if (v34->f0x155_8 == 0) {
        sub_140b844a0(v34, 1);
    }
    sub_140b85c60(((void *)(self->f0x1c0_64)), self->f0x224_f32 * 0.01f);
    return;
}

int8_t sub_140b85c40(void *a1)
{
    return sub_140b85c50(a1);
}

int8_t sub_140b85c50(void *a1)
{
    return sub_140b85cc0(((struct s_140b85cc0_0 *)(((char *)(a1)) + 0x1d8e0)));
}

void sub_140b85c60(void *a1, uint128_t a2)
{
    sub_1403446d0(((struct s_1403446d0_0 *)(((char *)(a1)) + 0x19bd0)), a2); return;
}

void sub_140b85c70(struct s_14066b190_0 *a1, uint32_t a2, void *a3)
{
    struct s_140b85c70_32 *v1;
    uint32_t v2;
    uint8_t local_24[4];

    *(uint32_u *)a3 = a2;
    if (__builtin_expect(!!(a2 != 0), 1)) {
        return;
    }
    if ((uint8_t)sub_140299090(a1) != 0) {
        sub_14066b470(local_24);
        v1 = (struct s_140b85c70_32 *)sub_14066b190(a1, local_24);
        if (v1 == NULL) {
            v2 = 0;
        } else {
            v2 = v1->f0x10_32;
        }
    } else {
        v2 = 0;
    }
    *(uint32_u *)a3 = v2;
    return;
}

int8_t sub_140b85cc0(struct s_140b85cc0_0 *a1)
{
    uint8_t v1;
    struct s_140b85cc0_32 *v2;

    if (__builtin_expect(!!((uint8_t)sub_1410dcc90(a1) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_140b85cc0_32 *)a1->f0x10_64;
        v1 = v2->f0x28_16 != 0;
    }
    return v1;
}

uint64_t sub_140b85cf0(struct s_1437580d0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab444b8)));
    v1 = sub_14375d280(a1, a2, 0);
    v2 = v1 == 0 ? (a3 != 0 ? (uint64_t)&g_14678d1bb : 0) : v1;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab444b8)));
    return v2;
}

void sub_140b85d50(void *a1, uint8_t a2, uint8_t a3)
{
    sub_140b85d70(((struct s_140031a00_35 *)(((char *)(a1)) + 0x1a4e0)), a2, a3); return;
}

void sub_140b85d60(void *a1, uint8_t a2, struct s_141517f60_0 *a3, uint32_t a4)
{
    *(uint8_t *)a1 = a2;
    sub_140b85da0(a1, a3, a4); return;
}

void sub_140b85d70(struct s_140b85d70_0 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v2;
    uint16_t v3;

    v1 = (uint32_t)1 << (a2 & 0x1f);
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v2 = ~v1;
        v3 = (uint16_t)v2 & a1->f0x3374_16;
    } else {
        v3 = (uint16_t)v1 | a1->f0x3374_16;
    }
    a1->f0x3374_16 = v3;
    return;
}

void sub_140b85da0(void *a1, struct s_141517f60_0 *a2, uint32_t a3)
{
    uint8_t local_24[4];

    sub_1414f55e0(local_24);
    sub_141517f60(a2, a1, local_24, a3);
    return;
}

void sub_140b85de0(struct s_140b85de0_0 *a1, uint16_t a2, int32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    void *v1, *v2, *v3, *v4, *v5, *v10;
    uint64_t v6, v7;
    struct s_140b85de0_0 *v8;
    int64_t v9;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = (void *)a8;
    v5 = (void *)a9;
    if (a2 == 0) {
        return;
    }
    v6 = a2;
    v7 = v6;
    v8 = a1;
    v9 = v6;
    do {
        v7 = v7 >> 1;
        v10 = ((char *)((void *)v8)) + (v7 * 9 + v7 * 18 + v7);
        if (*(int32_u *)v10 < a3) {
            v7 = ~v7 + v9;
            v8 = ((struct s_140b842d0_33 *)(((char *)(v10)) + 28));
        }
        v9 = v7;
    } while (v9 > 0);
    if ((uint64_t)v8 != (uint64_t)a1 + v6 + (v6 * 9 + v6 * 18) && v8->f0x0_32 == (uint32_t)a3) {
        *(uint32_u *)v2 = v8->f0x4_32;
        *(uint32_u *)a4 = v8->f0x8_32;
        *(uint32_u *)v1 = v8->f0xc_32;
        *(uint8_t *)v3 = v8->f0x10_8;
        *(uint8_t *)v4 = v8->f0x11_8;
        *(uint32_u *)v5 = v8->f0x18_32;
    }
    return;
}

uint64_t sub_140b85ea0(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v7, v13, v14, v24, v25;
    void *v2, *v4, *v10, *v21;
    struct s_140b85ea0_32 *v8;
    uint16_t v9, v20;
    uint64_t v11, v12, v15, v16, v22, v23;
    bool v17, v26;
    int32_t v18, v19, v27, v28;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((a1 % *(uint32_u *)&g_14ab42f20) << 2));
    if (v1 == -1) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab42f08;
    v3 = v1;
    for (;;) {
        v4 = ((char *)(v2)) + ((uint64_t)v3 << 4);
        if (*(uint64_u *)v4 == a1) break;
        v5 = *(uint32_u *)(((char *)(v4)) + 12);
        if (v5 == -1) {
            return 0;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(((char *)(v4)) + 8);
    if (v6 == -1) {
        return 0;
    }
    v7 = v6 & 0x3fffff;
    if (v7 == 0x3fffff) {
        return 0;
    }
    if (a2 == 0) {
        return 0;
    }
    v8 = ((struct s_140b85ea0_32 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14ab42e88)), ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | v7)));
    for (;;) {
        v9 = v8->f0x28_16;
        if (v9 == 0) goto continue_140b85f72;
        v10 = (void *)v8->f0x20_64;
        v11 = (uint32_t)v9 - 1;
        v12 = 0;
        do {
            v13 = (uint32_t)(v11 + v12) >> 1;
            v14 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v13 << 2));
            if (v14 == a2) {
                v15 = v13;
                v16 = *(uint64_u *)(v8->f0x30_64 + (v15 << 3));
                if (v16 != 0) {
                    return v16;
                }
                return 0;
            }
            v17 = v14 < a2;
            v18 = v17 ? (uint32_t)v11 : v13 - 1;
            v19 = v17 ? v13 + 1 : (uint32_t)v12;
            v11 = (uint32_t)v18;
            v12 = (uint32_t)v19;
        } while (v19 <= v18);
    continue_140b85f72:
        v8 = (struct s_140b85ea0_32 *)v8->f0x10_64;
        if (v8 == NULL) {
            v8 = ((struct s_140b85ea0_32 *)(*(ptr_u *)&g_14ab83b08));
            if (v8 == NULL) break;
            v20 = v8->f0x28_16;
            if (v20 == 0) break;
            v21 = (void *)v8->f0x20_64;
            v22 = (uint32_t)v20 - 1;
            v23 = 0;
            for (;;) {
                v24 = (uint32_t)(v22 + v23) >> 1;
                v25 = *(uint32_u *)(((char *)(v21)) + ((uint64_t)v24 << 2));
                if (v25 == a2) {
                    v15 = v24;
                    v16 = *(uint64_u *)(v8->f0x30_64 + (v15 << 3));
                    if (v16 != 0) {
                        return v16;
                    }
                    return 0;
                }
                v26 = v25 < a2;
                v27 = v26 ? (uint32_t)v22 : v24 - 1;
                v28 = v26 ? v24 + 1 : (uint32_t)v23;
                if (v28 > v27) {
                    return 0;
                }
                v22 = (uint32_t)v27;
                v23 = (uint32_t)v28;
            }
        }
    }
    return 0;
}

uint64_t sub_140b85fe0(struct s_140b85fe0_0 *a1, uint32_t a2)
{
    struct s_14066b190_0 *v1;
    uint64_t v2;
    uint8_t local_24[4];

    v1 = (struct s_14066b190_0 *)a1->f0x88_64;
    v2 = sub_140299090(v1);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        sub_14066b470(local_24);
        v2 = ((uint64_t)(sub_14066b190(v1, local_24)));
        if (v2 != 0) {
            return v2;
        }
    }
    if (a1->f0x190_32 == a2) {
        return v2;
    }
    a1->f0x190_32 = a2;
    return sub_14076c100(a1, 512);
}

uint64_t sub_140b86050(struct s_140b86050_0 *a1, uint64_t a2)
{
    struct s_14066b190_0 *v1;
    uint64_t v2;
    uint8_t local_24[4];

    v1 = (struct s_14066b190_0 *)a1->f0x88_64;
    v2 = sub_140299090(v1);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        sub_14066b470(local_24);
        v2 = ((uint64_t)(sub_14066b190(v1, local_24)));
        if (v2 != 0) {
            return v2;
        }
    }
    if (a1->f0x188_64 == a2) {
        return v2;
    }
    a1->f0x188_64 = a2;
    return sub_14076c100(a1, 512);
}

struct class_1461ecb10 *sub_140b860c0(struct s_140b86110_1 *a1)
{
    struct class_1461ecb10 *v1;
    uint64_t v2;
    void *v3;

    v1 = (struct class_1461ecb10 *)sub_144f97130(48);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        ((struct class_1461ecb10 *)(v1))->ctor_2(a1);
        v2 = v1->f0x24_32;
    }
    v3 = (void *)sub_144f97130(v2);
    v1->f0x18_64 = (uint64_t)v3;
    memset(v3, 0, v2);
    return v1;
}

struct class_1461ecb10 *class_1461ecb10::ctor_2(struct s_140317be0_1 *a2)
{
    uint64_t v1;

    v1 = a2->f0x0_64;
    this->f0xe_64 = a2->f0x6_64;
    this->f0x8_64 = v1;
    this->vt = ((struct class_1461ecb10_vtbl *)((void *)&g_1461ecb10));
    this->f0x24_32 = (uint32_t)sub_140979820(((struct s_1403441f0_0 *)(((char *)((void *)this)) + 8)));
    this->f0x18_64 = 0;
    this->f0x20_8 = this->f0x20_8 | 1;
    return this;
}

void sub_140b86160(struct s_140b86160_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1, v16;
    uint32_t v2, v12, v18;
    void *v3, *v9;
    int32_t v4, v17;
    uint64_t v5, v6, v10, v11, v14;
    struct s_140b86160_32 *v7;
    uint16_t v8;
    struct class_14630ebf8 *v13;
    uint128_t v15;
    uint8_t local_71;
    uint64_t local_70;
    uint128_t local_68;
    uint64_t local_50;

    v1 = a6;
    v2 = a5;
    sub_14573bc70(a2);
    v3 = ((char *)((void *)a1)) + 352;
    sub_140c75480(((struct s_140c75480_0 *)(v3)));
    v4 = a1->f0x158_32;
    if (v4 != 0) {
        v5 = (int64_t)v4 << 3;
        v6 = 0;
        do {
            v7 = ((struct s_140b86160_32 *)(*(ptr_u *)(((char *)((void *)a1)) + v6 + 328)));
            if (v7->f0x19a30_32 != a3) goto continue_b4;
            if (v7->f0x8_32 < 3) {
                sub_144e9b630(((struct s_140c75480_0 *)(v3))); return;
            }
        continue_b4:
            v6 = v6 + 8;
        } while (v5 != v6);
    }
    local_71 = v1;
    sub_144e9b630(((struct s_140c75480_0 *)(v3)));
    v8 = a1->f0x140_16;
    if (v8 == 0) {
        return;
    }
    v9 = (void *)a1->f0x138_64;
    v10 = (uint64_t)((uint32_t)v8 << 4) * 3;
    while (*(uint32_u *)*(uint64_u *)(((char *)(v9)) + 32) != a4) {
        if (v10 == 48) {
            return;
        }
        v9 = ((char *)(v9)) + 48;
        v10 = v10 - 48;
    }
    v11 = a1->f0x0_64;
    v12 = (uint32_t)sub_142a5c9c0(a1->f0x118_32, ((void *)(a1->f0x120_64)), v2);
    if (v12 != -1) {
        local_70 = v11;
        v13 = (struct class_14630ebf8 *)sub_144f97130(0x1d910);
        if (v13 != NULL) {
            v14 = a1->f0x278_64;
            v15 = a1->f0x274_32;
            v16 = local_71;
            local_68 = v_shuffle32x4(v_shuffle32x4(insert128(v15, v14, 64, 64), (uint128_t)v14, 0, 2, 5, 7), v15, 0, 1, 2, 4);
            ((struct class_14630ebf8 *)(v13))->ctor(a3, v9, v2, v12, ((uint64_t)(&local_68)), local_70, v16);
        }
        sub_140c75480(((struct s_140c75480_0 *)(v3)));
        v17 = a1->f0x158_32;
        a1->f0x158_32 = v17 + 1;
        *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v17 << 3) + 328) = v13;
        sub_144e9b630(((struct s_140c75480_0 *)(v3)));
        sub_1456f3580(a2, v13);
        v18 = atomic_add32((uint64_t)&v13->f0x8_32, 1);
        ((struct class_14630ec50 *)((struct class_14630ec50 *)&local_50))->ctor(v13);
        sub_1406699b0(((struct s_1406699b0_0 *)(((char *)((void *)a1)) + 408)), &local_50, VCALL(&local_50, 3)(&local_50, v13));
    }
    return;
}
