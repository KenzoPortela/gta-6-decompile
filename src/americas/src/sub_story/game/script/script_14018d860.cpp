#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/control/control_14006e7f0.h"
#include "americas/src/sub_story/game/control/control_14006e940.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1400f36f0.h"
#include "americas/src/sub_story/game/scene/scene_140100720.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_140161d00.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_14040a820.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/task/ai_1404c0030.h"
#include "americas/src/sub_story/game/network/network_140552280.h"
#include "americas/src/sub_story/game/camera/camera_140603290.h"
#include "americas/src/sub_story/game/network/network_1407dd770.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/network/network_140d36b70.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14169d2d0.h"
#include "americas/src/sub_story/game/text/text_141896650.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/scene/scene_141c7fb30.h"
#include "americas/src/sub_story/game/audio/audio_141fc6f90.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffb5c0.h"
#include "americas/src/sub_story/game/system/system_14246f8c0.h"
#include "americas/src/sub_story/game/animation/animation_142b7c550.h"
#include "americas/src/sub_story/game/text/text_142b7cd50.h"
#include "americas/src/sub_story/game/animation/animation_142b7cd80.h"
#include "americas/src/sub_story/game/animation/animation_142b7d450.h"
#include "americas/src/sub_story/game/audio/audio_1443b0230.h"
#include "americas/src/sub_story/game/audio/audio_144533010.h"
#include "americas/src/sub_story/game/scene/scene_1445464c0.h"
#include "americas/src/sub_story/game/scene/scene_144546680.h"
#include "americas/src/sub_story/game/scene/scene_144546970.h"
#include "americas/src/sub_story/game/scene/scene_1445469a0.h"
#include "americas/src/sub_story/game/scene/scene_1445469d0.h"
#include "americas/src/sub_story/game/scene/scene_144546a00.h"
#include "americas/src/sub_story/game/audio/audio_144546a30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/scene/scene_144da3250.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e665b0.h"
#include "americas/src/sub_story/game/audio/audio_144e68600.h"
#include "americas/src/sub_story/game/audio/audio_144e686a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/physics/physics_144f5e590.h"
#include "americas/src/sub_story/game/renderer/renderer_145006910.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/network/network_14502fdc0.h"
#include "americas/src/sub_story/game/scene/scene_1450467d0.h"
#include "americas/src/sub_story/game/scene/scene_1450467e0.h"
#include "americas/src/sub_story/game/scene/scene_145046910.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/scene/scene_145148c90.h"
#include "americas/src/sub_story/game/audio/audio_1451ab760.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e10.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e40.h"
#include "americas/src/sub_story/game/scene/scene_1451e3ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/game/scene/scene_1452b2420.h"
#include "americas/src/sub_story/game/scene/scene_1452b2e40.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/network/network_1452c8460.h"
#include "americas/src/sub_story/game/physics/physics_1452c84d0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/scene/scene_145334d30.h"
#include "americas/src/sub_story/game/task/ai_1453b65a0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/physics/physics_1453f5f50.h"
#include "americas/src/sub_story/game/physics/physics_1453f5f90.h"
#include "americas/src/sub_story/game/physics/physics_1453f6280.h"
#include "americas/src/sub_story/game/streaming/streaming_145414e50.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/camera/camera_14549ce10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_1456aa6e0.h"
#include "americas/src/sub_story/game/audio/audio_1456db2e0.h"

int8_t class_14662c150::vf2()
{
    int32_t v1, v9, v15, v17, v21, v39, v45, v53, v56, v60;
    struct s_14018d860_34 *v2;
    uint8_t v3, v18, v19, v20, v25, v37, v40, v64;
    void *v4, *v5;
    uint64_t v6, v7, v14, v22, v38, v43, v57;
    struct s_14018d860_35 *v8;
    struct s_14018d860_36 *v10;
    struct s_14018d860_37 *v11;
    struct s_144ec2da0_0 *v12;
    bool v13, v24;
    struct s_14018d860_38 *v16;
    struct s_14018d860_42 *v23;
    uint128_t v26, v28, v29, v30, v32, v33, v41, v48, v51, v52, v55, v61, v63;
    float v27, v34, v35, v58, v59;
    struct s_14018d860_39 *v31;
    struct s_14018d860_32 *v36;
    struct s_14018d860_41 *v42, *v62;
    struct s_14018d860_45 *v44;
    struct s_140192bd0_0 *v46;
    struct s_14018d860_47 *v47;
    uint16_t v49, v50;
    struct s_14018d860_44 *v54;
    uint8_t local_71;
    uint64_t local_70;

    v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v2 = (struct s_14018d860_34 *)sub_144db7a10(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else if ((v2->f0x222_8 & 1) != 0) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    this->f0xb00_8 = v3;
    v4 = ((char *)((void *)this)) + 496;
    v5 = ((char *)((void *)this)) + 488;
    v6 = this->f0x220_64;
    v7 = this->vt->vf6(this);
    sub_140835e70(((struct class_1465fb480 *)(this->f0x40_64)), (uint32_t)v7, v6, ((struct s_140837590_37 *)(v5)), ((uint64_t)(v4)));
    v8 = (struct s_14018d860_35 *)sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64)));
    v9 = v8->f0x9c_32;
    v10 = ((struct s_14018d860_36 *)(*(ptr_u *)(this->f0x40_64 + 1680)));
    local_70 = (uint64_t)v10;
    v11 = (struct s_14018d860_37 *)sub_1450572a0(v9);
    v12 = (struct s_144ec2da0_0 *)sub_144ec2d10(v9);
    v13 = v11 == NULL;
    if (__builtin_expect(!!(v13), 0)) {
        v14 = sub_1453f5f50(v8);
        v15 = v8->f0x9c_32;
        local_71 = v14;
        v16 = (struct s_14018d860_38 *)sub_144eb3750(v15);
        v17 = 0;
        v18 = 0;
        v19 = 0;
        v20 = v14;
    } else {
        v21 = v11->f0x10_32;
        v19 = ((uint8_t)v21 >> 4) & 1;
        v17 = (v21 & 8) >> 3;
        v18 = (v21 & 4) >> 2;
        v20 = (uint8_t)sub_1453f5f50(v8);
        local_71 = v20;
        v22 = sub_140603290(v11, 0);
        v16 = (struct s_14018d860_38 *)sub_144eb3750(v8->f0x9c_32);
        if (__builtin_expect(!!((uint8_t)v22 != 0), 0)) {
            v16 = NULL;
        }
    }
    if (__builtin_expect(!!(v16 != NULL), 0)) {
        v23 = (struct s_14018d860_42 *)sub_144dd7540(v16->f0x9c_32);
        v24 = v23 != NULL;
        if (!(((v23 == NULL) | (uint8_t)v17) != 0)) {
            v25 = v23->f0x12_8 >> 7;
        } else {
            v25 = v24 | (uint8_t)v17;
        }
    } else {
        v25 = v17;
    }
    this->f0x64c_8 = v18;
    this->f0x64e_8 = v19;
    this->f0x64d_8 = v25 & 1;
    v26 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)((void *)v8)) + 96), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v27 = v10->f0x70_f32;
    v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    this->f0x5c8_32 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) < v27), 0, 32), (uint128_t)as_u32(v27), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v29))), 0, 32));
    ((uint64_t (*)(FD_ANYARGS))sub_145334d30)(v12,   &v30);
    v31 = (struct s_14018d860_39 *)sub_145299740(v8->f0x9c_32);
    if (v31 != NULL && (v31->f0x250_f32 > 0.0f || (this->f0x648_32 | 2) == 3)) {
        v32 = v30 ^ u128(0x8000000080000000, 0x8000000080000000);
        v30 = v_select32x4(insert128(v32, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v32), as_f32((uint32_t)v30)) < 0.05f), 0, 32), u128(0xbf400000bf400000, 0xbf400000bf400000), v30);
    }
    ((int8_t (*)(FD_ANYARGS))sub_144f5f270)(((char *)((void *)this)) + 1308, v30,   &v33);
    v34 = as_f32((uint32_t)v33) * this->f0x628_f32;
    v35 = f32_fma(v34, 0.5f, 0.5f);
    this->f0x5d0_f32 = v34;
    this->f0x5d4_32 = ~insert128(0x3f000000, (uint32_t)-(int32_t)(v35 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v35)), 0, 32);
    v36 = (struct s_14018d860_32 *)this->f0x40_64;
    if (v36->f0xa2_16 != 0xffff) {
        sub_1450467d0(v36, 0x9baad098, v34);
        sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0xe120ddf, this->f0x5e0_32);
        sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0x303ebba4, this->f0x5f8_32);
        sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0xb85e929e, this->f0x5f0_32);
        sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0xb184680e, this->f0x5ec_32);
        sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0x4a74bd9c, this->f0x628_32);
        sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0xea2108ad, this->f0x624_32);
        sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0x5daee086, this->f0x5cc_32);
        sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0x3200270e, (float)(int32_t)this->f0x5d8_32);
        sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0x4e0ba2df, this->f0x5dc_32);
        sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0xde29e2d6, this->f0xaec_32);
        sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0x74c60248, this->f0xadc_32);
        sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0x8deb6f82, this->f0xae4_32);
        sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0x38951bf4, this->f0xae0_32);
        sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0x10a48525, this->f0xae8_32);
        sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0x4599cbae, this->f0xaf0_32);
        sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0x509e2325, this->f0xaf4_32);
        sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0xf8599818, f32_max_x86(this->f0x658_f32, this->f0x65c_f32));
        sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0xd504654, this->f0x660_32);
        sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0x5581e85c, this->f0x664_32);
        sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0x38f36a3d, this->f0x5e0_32);
        sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0x886a7451, this->f0x5f8_32);
        sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0xd6bb74f6, this->f0x5cc_32);
        sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0xea0151dc, this->f0x5d0_32);
        sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0xf8543300, this->f0xaec_32);
        sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0xd8b32a40, this->f0x628_32);
        sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0x5785ce8e, this->f0x624_32);
    }
    if (this->f0x648_32 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1453b65a0(v8, 7) != 0), 0)) {
            sub_140191e10(this, 0);
            sub_141c7fc70(this, 5000);
            goto L_b21;
        }
    }
    if (v13) {
        v37 = 0;
    } else {
        v37 = (v11->f0x11_8 & 0x40) >> 6;
    }
    v38 = sub_1453b65a0(((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))))), 37);
    v39 = this->f0x648_32;
    v40 = (uint8_t)v38 | v37;
    if (__builtin_expect(!!(v39 != 2), 0)) {
        if (__builtin_expect(!!(v39 != 3), 0)) {
            if (__builtin_expect(!!(v39 != 0), 0)) {
                if (v39 != 1) {
                    sub_1401906a0(this);
                    goto L_b21;
                }
                this->f0x62c_32 = this->f0x5f0_32;
                ((void (*)(FD_ANYARGS))sub_14018e6d0)(this, v40, v18,   &v41);
                this->f0x628_32 = v41;
                v42 = ((struct s_14018d860_41 *)(*(ptr_u *)(this->f0x48_64 + 16)));
                sub_140192d90(this, (~v25 | v40) & 1);
                sub_14018efb0(this);
                sub_14018e5b0(this, v40);
                if (((v18 | v25) & 1) == 0) {
                    if (1.0f > this->f0x62c_f32) {
                        sub_144ef0d70(((struct s_14007b770_0 *)(((char *)((void *)this)) + 1376)), 1.0f / (float)(int64_t)(uint64_t)v42->f0x100_32, 4.0f / (float)(int64_t)(uint64_t)v42->f0x104_32);
                    }
                    sub_140191e10(this, 3);
                    sub_14169d340(this->f0x1c0_64);
                    if (v42 != NULL) {
                        if (this->f0x628_f32 > v42->f0x178_f32) {
                            sub_1445464c0(this);
                        }
                    }
                } else if (this->f0x628_f32 >= this->f0x654_f32) {
                    if (this->f0x62c_f32 > v42->f0x200_f32) {
                        sub_140191e10(this, 2);
                    }
                }
            } else {
                v43 = ((int32_t (*)(FD_ANYARGS))sub_140191e60)(this->f0x40_64, 37);
                if (((v18 | v25) & 1) != 0 && (uint8_t)v43 == 0) {
                    if (this->f0x68_32 != -2) {
                        v44 = (struct s_14018d860_45 *)this->f0x70_64;
                        if (v44 == NULL) goto L_14018e283;
                        v20 = v20 | ((uint8_t)sub_1452b2e40(((struct class_1465f4550 *)(v44->f0x10_64)), v44->f0x1c_32) ^ 1);
                        local_71 = v20;
                    }
                    if (v20 == 0) {
                        if ((uint8_t)sub_1401929b0(this) == 0) goto L_b19;
                        v45 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
                        v46 = (struct s_140192bd0_0 *)sub_144ebbf10(v45);
                        v47 = (struct s_14018d860_47 *)sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64)));
                        if (v46 != NULL && (uint8_t)(v47->f0xfa_8 - 5) <= 1) {
                            sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64)));
                            ((void (*)(FD_ANYARGS))sub_140192bd0)(v46,   &v48);
                            this->f0x5f4_32 = v48;
                        }
                        if ((*(uint8_t *)(this->f0x40_64 + 1664) & 8) == 0) {
                            v49 = *(uint16_u *)&g_149e2ea48;
                            v50 = v49 + (uint64_t)-(uint32_t)((uint64_t)((uint16_t)(v49 + 1) / 3) * 3) + 1;
                            *(uint16_u *)&g_149e2ea48 = v50;
                            this->f0x644_16 = v50;
                        }
                        sub_140191e10(this, 1);
                        sub_140191ea0(this, (~v25 | v40) & 1);
                        this->f0x62c_32 = this->f0x5f0_32;
                        ((void (*)(FD_ANYARGS))sub_14018e6d0)(this, v40, v18,   &v51);
                        this->f0x628_32 = v51;
                        sub_14018efb0(this);
                        sub_144ec35b0(v8, 37, 0);
                        goto L_b19;
                    }
                }
            L_14018e283:
                this->f0x62c_32 = this->f0x5f0_32;
                ((void (*)(FD_ANYARGS))sub_14018e6d0)(this, v40, v18,   &v52);
                this->f0x628_32 = v52;
                sub_14549ce10(this->f0x1d8_64, 0x7585d45d);
                sub_14549ce10(this->f0x1e0_64, 0x7585d45d);
                sub_14549ce10(this->f0x1d0_64, 0x7585d45d);
                sub_140190660(((struct s_14018e5b0_0 *)(this)));
            }
        } else {
            this->f0x62c_32 = this->f0x5f0_32;
            v53 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_144da3240)(this->f0x40_64, 37)   + 156);
            v54 = (struct s_14018d860_44 *)sub_144db7a10(v53);
            ((int8_t (*)(FD_ANYARGS))sub_145123bd0)((v54->f0x220_32 >> 16) & 1 ? (uint64_t)this + 1356 : (uint64_t)this + 1376, this->f0x62c_32, *(uint32_u *)&g_14abbef40,   &v55);
            this->f0x628_32 = v55;
            sub_14018efb0(this);
            sub_14018e5b0(this, v40);
            v56 = *(uint32_u *)&g_14abbef40;
            this->f0x650_32 = v56;
            v57 = sub_140191da0(v8->f0x9c_32);
            if (__builtin_expect(!!(((v18 | v25) & 1) == 0 || (uint8_t)v57 != 0), 1)) {
                v58 = this->f0x628_f32;
                if (0.05f >= v58) {
                    this->f0x568_f32 = v58;
                    this->f0x56c_32 = v56;
                    sub_140191e10(this, 0);
                    sub_141c7fc70(this, 5000);
                    sub_1456aa6e0(this);
                }
            } else {
                sub_1456aa6e0(this);
                sub_140191e10(this, 1);
                v59 = this->f0x62c_f32;
                v60 = *(uint32_u *)&g_14abbef40;
                this->f0x568_f32 = v59;
                this->f0x56c_32 = v60;
                if (*(float_u *)(g_149e2ea5c + ((uint64_t)*(uint8_t *)&g_149e2ea68 << 2)) > v59) {
                    this->f0x64d_8 = 1;
                    sub_140191ea0(this, 0);
                }
            }
        }
    } else {
        this->f0x62c_32 = this->f0x5f0_32;
        ((void (*)(FD_ANYARGS))sub_14018e6d0)(this, v40, v18,   &v61);
        this->f0x628_32 = v61;
        if (*(float_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 512) > this->f0x62c_f32) {
            this->f0x5fc_8 = 1;
        }
        sub_14018efb0(this);
        sub_14018e5b0(this, v40);
        if (__builtin_expect(!!(v18 == 0), 1)) {
            sub_140191e10(this, 3);
            v62 = ((struct s_14018d860_41 *)(*(ptr_u *)(this->f0x48_64 + 16)));
            if (v62 != NULL) {
                if (__builtin_expect(!!(this->f0x628_f32 > v62->f0x178_f32), 0)) {
                    sub_1445464c0(this);
                }
            }
        }
    }
L_b19:
    if (this->f0x648_32 != 0) {
        sub_1401906a0(this);
    }
L_b21:
    sub_14018e850(this);
    if (this->f0x648_32 == 0) {
        v63 = 0;
    } else {
        v63 = this->f0x62c_32;
    }
    sub_14018e4d0(((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))))), v63);
    sub_14018e380(((void *)(this->f0x40_64)), this->f0x600_32);
    if (this->f0x648_32 != 0) {
        sub_14018eb70(this);
    }
    sub_14018e3d0(this);
    sub_14018e410(this, *(uint8_t *)(this->f0x40_64 + 288) & 1);
    v64 = this->f0x64c_8;
    this->f0x64f_8 = v64;
    return v64;
}

uint64_t sub_14018e370(void)
{
    return 0xc0ecdc9a;
}

void sub_14018e380(void *a1, float a2)
{
    struct s_14018e380_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_14018e380_32 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(a1, 44)(a1))), 0xd0833e13);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v1->f0xb0_32 = as_u32(a2);
        }
    }
    return;
}

void sub_14018e3d0(struct class_14662c150 *a1)
{
    struct s_14018e3d0_32 *v1;

    if (a1->f0x80_32 == 0) {
        v1 = (struct s_14018e3d0_32 *)a1->f0x78_64;
        if (v1 != NULL) {
            if ((uint32_t)sub_1451ab760(((struct class_1465f4550 *)(v1->f0x10_64)), a1->f0x6c_32) == 0) {
                a1->f0x80_32 = 1;
            }
        }
    }
    return;
}

void sub_14018e410(struct class_14662c150 *a1, uint8_t a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3;
    struct s_140553000_0 *v5, *v6;

    v1 = a1->f0x80_32;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        if (v1 != 3) {
            return;
        }
        v2 = a1->f0x6c_32;
        if (v2 > 0xfffffffd) {
            return;
        }
        if (a1->f0x78_64 != 0) {
            return;
        }
        v3 = ((uint64_t)(sub_144e665b0(((struct s_140c66920_0 *)(&g_149e2ced0)), v2, 0x7d27b1e8, 0, ((uint32_t)*(uint8_t *)(a1->f0x40_64 + 288) & 1) * 3)));
        a1->f0x78_64 = v3;
        if (v3 == 0) {
            return;
        }
        v4 = 0;
    } else {
        if (__builtin_expect(!!(v1 != 1), 1)) {
            return;
        }
        v5 = (struct s_140553000_0 *)a1->f0x78_64;
        if (v5 == NULL) {
            v4 = 2;
        } else {
            if ((uint32_t)sub_140553000(v5) != 0) {
                v4 = 2;
                a1->f0x80_32 = v4;
                return;
            }
            v6 = (struct s_140553000_0 *)a1->f0x78_64;
            if (v6 == NULL) {
                v4 = 3;
            } else {
                sub_1443b10a0(((struct s_1443b10a0_0 *)(v6)), a1->f0x6c_32);
                sub_1408925f0(((char *)((void *)a1)) + 120);
                v4 = 3;
            }
        }
    }
    a1->f0x80_32 = v4;
    return;
}

uint64_t sub_14018e4d0(struct s_14018e4d0_0 *a1, float a2)
{
    uint8_t v1;
    struct s_1407e3090_0 *v2;
    struct s_14018e4d0_32 *v3;
    uint32_t v4, v5;
    uint8_t local_54[12];
    uint8_t local_48[32];

    v1 = a1->f0x30_8;
    v2 = (struct s_1407e3090_0 *)sub_1453df200(v1);
    if (v2 != NULL) {
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        *(uint32_u *)&local_54[4] = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((v5 << 5) & 0xffc00000);
        *(float_u *)local_54 = a2;
        *(uint32_u *)&local_54[8] = (uint32_t)!(a2 > 0.0f) << 1;
        *(ptr_u *)local_48 = local_54;
        *(ptr_u *)&local_48[8] = (void *)sub_1407dd770;
        *(ptr_u *)&local_48[16] = (void *)sub_140ac0700;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        v2 = (struct s_1407e3090_0 *)sub_1407e3090(v2, a1, 0xee42642a, local_48);
    }
    return (uint64_t)v2;
}

void sub_14018e5b0(struct class_14662c150 *a1, uint8_t a2)
{
    uint32_t v1, v2;
    uint8_t local_3c8[764];
    uint8_t local_4e[29];

    if (__builtin_expect(!!(a1->f0x78_64 == 0), 1)) {
        return;
    }
    v1 = a1->f0x80_32;
    if (v1 - 2 > 1) {
        if (v1 != 1) {
            return;
        }
        if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 212))) != 0) {
            return;
        }
        ((struct s_1452b3070_0 * (*)(FD_ANYARGS))sub_1452b3070)(local_3c8, a2);
        *(uint8_t *)&local_4e[22] = 0;
        *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 2;
        if (a2 != 0) {
            *(uint32_u *)&local_3c8[760] = 2000;
        }
        v2 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        if ((*(uint8_t *)(((char *)(sub_1450572a0(v2))) + 17) & 0x40) != 0) {
            *(uint32_u *)&local_3c8[760] = 5000;
        } else if ((uint8_t)sub_1453b65a0(((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))))), 27) != 0) {
            *(uint32_u *)&local_3c8[760] = 5000;
        }
        sub_140192fc0(a1, 10, *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 276), ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 212)), ((uint64_t)(local_3c8)));
        sub_144de1380(local_4e);
    } else if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 212))) != 0) {
        sub_14549ce10(a1->f0xd4_64, 0x7585d45d); return;
    }
    return;
}

void sub_14018e6d0(struct class_14662c150 *a1, uint8_t a2, uint8_t a3)
{
    uint128_t v1, v2, v6, v8;
    struct s_14018e6d0_33 *v3;
    uint32_t v4;
    float v5, v7;

    if (a3 != 0) {
        v1 = 0x3f800000;
    } else {
        v1 = 0;
    }
    v2 = (uint32_t)-(int32_t)(0.0f < a1->f0x62c_f32);
    a1->f0x654_32 = 0x3f800000;
    v3 = ((struct s_14018e6d0_33 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    if (a1->f0x648_32 != 3) {
        sub_144ef0d70(((struct s_14007b770_0 *)(((char *)((void *)a1)) + 1376)), 1.0f / (float)(int64_t)(uint64_t)v3->f0x100_32, 1.0f / (float)(int64_t)(uint64_t)v3->f0x104_32);
    }
    v4 = (uint32_t)sub_144ec3460(((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))))), 9);
    if (v4 == 0x9872324c || v4 == 0x5534050d || v4 == 0x20f1cded) {
        v5 = a1->f0x5f0_f32;
        if (__builtin_expect(!!(a1->f0x648_32 - 1 > 1), 1)) {
            v6 = (uint128_t)as_u32(v5);
        } else {
            if (v4 == 0x20f1cded) {
                v7 = 1.0f;
                v5 = 0.9f;
            } else {
                if (v4 != 0x9872324c) {
                    v8 = (uint128_t)as_u32(v5);
                    goto L_b18;
                }
                v7 = 0.5f;
                v5 = 0.6f;
            }
            sub_144ef0d70(((struct s_14007b770_0 *)(((char *)((void *)a1)) + 1376)), v7 / (float)(int64_t)(uint64_t)v3->f0x100_32, 1.0f / (float)(int64_t)(uint64_t)v3->f0x104_32);
            v8 = a1->f0x5f0_32;
        L_b18:
            v6 = insert128(v8, as_u32(f32_max_x86(as_f32((uint32_t)v8), v5)), 0, 32);
        }
        a1->f0x654_32 = v6;
    } else {
        v6 = v2 & v1;
    }
    sub_145123bd0(((struct s_140223560_0 *)(((char *)((void *)a1)) + 1376)), v6, *(uint32_u *)&g_14abbef40);
    return;
}

void sub_14018e850(struct class_14662c150 *a1)
{
    uint32_t v1, v2, v4;
    struct s_1409519a0_0 *v3;
    uint128_t v5;
    void *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37;
    uint64_t local_3b8;
    uint8_t local_3e[29];

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    if (__builtin_expect(!!((uint8_t)sub_14528e7f0(v2) != 0 || v1 >= a1->f0x630_32 + 500), 0)) {
        local_3b8 = a1->f0x1a8_64;
        v3 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_3b8)));
        if (v3 != NULL) {
            sub_1409519a0(v3, 1, 0x7585d45d);
        }
    } else if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 424))) == 0) {
        v4 = (uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 188));
        if (v4 != 0xe38fcf16 && v4 != 0) {
            sub_1452b3070(((struct s_1402232b0_2 *)(&local_3b8)));
            *(uint8_t *)&local_3e[22] = 0;
            *(uint8_t *)&local_3e[28] = *(uint8_t *)&local_3e[28] | 0x80;
            ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0x2602141,   &v5);
            *(uint32_u *)&local_3e[18] = v5;
            sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 188), ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 424)), &local_3b8, 1);
            sub_144de1380(local_3e);
        }
    }
    v6 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 424)));
    if (v6 != NULL) {
        v7 = *(ptr_u *)v6;
        VTCALL(v7, 3)(v6, 0xe120ddf, v7);
        v8 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 424)));
        v9 = *(ptr_u *)v8;
        VTCALL(v9, 3)(v8, 0x5daee086, v9);
        v10 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 424)));
        v11 = *(ptr_u *)v10;
        VTCALL(v11, 3)(v10, 0xea2108ad, v11);
        v12 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 424)));
        v13 = *(ptr_u *)v12;
        VTCALL(v13, 3)(v12, 0xcb028022, v13);
        v14 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 424)));
        v15 = *(ptr_u *)v14;
        VTCALL(v15, 3)(v14, 0x3200270e, v15);
        v16 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 424)));
        v17 = *(ptr_u *)v16;
        VTCALL(v17, 3)(v16, 0x4e0ba2df, v17);
        v18 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 424)));
        v19 = *(ptr_u *)v18;
        VTCALL(v19, 3)(v18, 0xde29e2d6, v19);
        v20 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 424)));
        v21 = *(ptr_u *)v20;
        VTCALL(v21, 3)(v20, 0x74c60248, v21);
        v22 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 424)));
        v23 = *(ptr_u *)v22;
        VTCALL(v23, 3)(v22, 0x8deb6f82, v23);
        v24 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 424)));
        v25 = *(ptr_u *)v24;
        VTCALL(v25, 3)(v24, 0x38951bf4, v25);
        v26 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 424)));
        v27 = *(ptr_u *)v26;
        VTCALL(v27, 3)(v26, 0x10a48525, v27);
        v28 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 424)));
        v29 = *(ptr_u *)v28;
        VTCALL(v29, 3)(v28, 0x4599cbae, v29);
        v30 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 424)));
        v31 = *(ptr_u *)v30;
        VTCALL(v31, 3)(v30, 0x509e2325, v31);
        v32 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 424)));
        v33 = *(ptr_u *)v32;
        VTCALL(v33, 3)(v32, 0x38f36a3d, v33);
        v34 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 424)));
        v35 = *(ptr_u *)v34;
        VTCALL(v35, 3)(v34, 0xd6bb74f6, v35);
        v36 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 424)));
        v37 = *(ptr_u *)v36;
        VTCALL(v37, 3)(v36, 0x5785ce8e, v37);
    }
    return;
}

void sub_14018eb70(struct class_14662c150 *a1)
{
    struct s_14018eb70_32 *v1;
    uint32_t v2, v4;
    uint128_t v3, v11, v12, v17;
    float v5, v6, v7, v8, v9, v10, v16;
    struct s_14018eb70_35 *v13;
    void *v14;
    struct s_14018eb70_36 *v15;
    struct s_14018eb70_37 *v18;
    struct s_14018eb70_38 *v19;
    uint8_t local_130[168];

    v1 = (struct s_14018eb70_32 *)a1->f0x190_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x198_64 == 0) {
        return;
    }
    v2 = a1->f0x5c8_32;
    v3 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 1232)), v2);
    v4 = a1->f0x5d0_32;
    v5 = as_f32((uint32_t)v3) * as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 1120)), v4));
    v7 = 99.0f + v5;
    v6 = 0.1660964f * v5;
    v8 = as_f32((uint32_t)v3) * as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 1176)), v4));
    v9 = 0.1660964f * v8;
    v10 = 99.0f + v8;
    v11 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= v7) & as_u128(exp2f(v6));
    v12 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= v10) & as_u128(exp2f(v9));
    *(v256_u *)&local_130[136] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[16] = v256(0, 0, 0, 0);
    *(uint64_u *)local_130 = 0xedb9571d04000000;
    *(uint32_u *)&local_130[12] = 0;
    sub_1452b2420(((struct s_1400b8f40_32 *)(local_130)), 0xea0151dc, v4);
    sub_1452b2420(((struct s_1400b8f40_32 *)(local_130)), 0x57f8c1f8, v2);
    sub_1452b2420(((struct s_1400b8f40_32 *)(local_130)), 0x4f4cefd4, a1->f0x5f0_32);
    sub_1452b2420(((struct s_1400b8f40_32 *)(local_130)), 0x96a1524, v11);
    sub_1452b2420(((struct s_1400b8f40_32 *)(local_130)), 0x7ffe9bc7, v12);
    sub_145271670(((struct s_14007b980_0 *)(v1->f0x0_64)), 0, ((struct s_1407ccb30_0 *)(local_130)));
    sub_145271670(((struct s_14007b980_0 *)(*(uint64_u *)a1->f0x198_64)), 0, ((struct s_1407ccb30_0 *)(local_130)));
    v13 = ((struct s_14018d860_41 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    sub_14018eea0(((struct class_1465fb480 *)(a1->f0x190_64)), v13->f0xdc_32, v13->f0xe0_32);
    sub_14018eea0(((struct class_1465fb480 *)(a1->f0x198_64)), v13->f0xe4_32, v13->f0xe8_32);
    sub_14018eed0(((struct class_1465fb480 *)(a1->f0x190_64)));
    sub_14018eed0(((struct class_1465fb480 *)(a1->f0x198_64)));
    v14 = ((char *)((void *)a1)) + 432;
    if (sub_144da31b0(((struct s_140837590_37 *)(v14))) != 0) {
        v15 = (struct s_14018eb70_36 *)a1->f0x1a0_64;
        v16 = (float)(int32_t)*(int16_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 12) * 0.01f;
        v17 = insert128(__clobbered_xmm3, as_u32(v16), 0, 32);
        if (v15 != NULL) {
            v15->f0xc_f32 = v16;
        }
        v18 = (struct s_14018eb70_37 *)sub_144da31b0(((struct s_140837590_37 *)(v14)));
        sub_1453f6280(((void *)(v18->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v18->f0x7e_8 * 0x8ad0 + 0x8ac0))), v17);
    }
    v19 = (struct s_14018eb70_38 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 440)));
    if (__builtin_expect(!!(v19 != NULL), 0)) {
        sub_1453f6280(((void *)(v19->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v19->f0x7e_8 * 0x8ad0 + 0x8ac0))), insert128(__clobbered_xmm3, as_u32((float)(int32_t)*(int16_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 12) * 0.01f), 0, 32));
    }
    return;
}

void sub_14018eea0(struct s_14018ef10_0 *a1, uint32_t a2, uint32_t a3)
{
    sub_14018ef60(a1, a2);
    sub_14018ef10(a1, a3); return;
}

void sub_14018eed0(struct s_14018eed0_0 *a1)
{
    int32_t v1;

    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(v1 >= 0), 0)) {
        if (a1->f0x1d_8 != 0) {
            sub_1452715f0(*(uint32_u *)(a1->f0x0_64 + 2004), (uint8_t)v1, 0x10f3d95c, 0);
            a1->f0x1d_8 = 0;
        }
    }
    return;
}

void sub_14018ef10(struct s_14018ef10_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if ((int32_t)a1->f0x14_32 >= 0) {
        v1 = (uint32_t)sub_144e66270(a2);
        if (__builtin_expect(!!(v1 != a1->f0xc_32), 0)) {
            sub_1452715f0(*(uint32_u *)(a1->f0x0_64 + 2004), (uint8_t)a1->f0x14_32, 0x7ba27937, a2);
            a1->f0xc_32 = v1;
        }
    }
    return;
}

void sub_14018ef60(struct s_14018ef60_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if ((int32_t)a1->f0x14_32 >= 0) {
        v1 = (uint32_t)sub_144e66270(a2);
        if (__builtin_expect(!!(v1 != a1->f0x8_32), 0)) {
            sub_1452715f0(*(uint32_u *)(a1->f0x0_64 + 2004), (uint8_t)a1->f0x14_32, 0xb730abf4, a2);
            a1->f0x8_32 = v1;
            a1->f0xc_32 = 0;
        }
    }
    return;
}

void sub_14018efb0(struct class_14662c150 *a1)
{
    uint128_t xmm14;
    uint128_t v1, v2, v3, v4, v6, v8, v10, v12;
    uint64_t v5, v9, v11;
    uint32_t v7;
    float v13, v14, v15, v16, v17;

    sub_14018f360(a1);
    sub_14018f730(a1);
    v1 = a1->f0x62c_32;
    if (a1->f0x448_64 != 0) {
        v2 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 1064)), a1->f0x5f0_32);
        a1->f0x5e0_f32 = f32_max_x86(0.02f, as_f32((uint32_t)v2) * a1->f0x5c0_f32);
    }
    v3 = a1->f0x628_32;
    v4 = sub_14018f320(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 560)), v3);
    v5 = sub_14018f340(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 616)), v3);
    v6 = sub_14018f320(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 672)), v1);
    v7 = (uint32_t)sub_14018f340(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 728)), v1);
    v8 = sub_14018f320(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 784)), v1);
    v9 = sub_14018f340(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 840)), v1);
    v10 = sub_14018f320(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 896)), v3);
    v11 = sub_14018f340(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 952)), v3);
    v12 = sub_14018f320(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 1008)), v1);
    v13 = as_f32(((uint32_t)v4 & 0x7fffff) | 0x3f800000);
    v14 = as_f32(((uint32_t)v6 & 0x7fffff) | 0x3f800000);
    a1->f0x60c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v4) + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(-v13, f32_fma(v13, 0.34484765f, -2.024681f), (float)(int32_t)(((uint32_t)v4 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), 0xc2c80000);
    a1->f0x610_32 = v5;
    v15 = as_f32(((uint32_t)v8 & 0x7fffff) | 0x3f800000);
    a1->f0x604_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v6) + -1e-5f), insert128(xmm14, as_u32(f32_fma(-v14, f32_fma(v14, 0.34484765f, -2.024681f), (float)(int32_t)(((uint32_t)v6 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), 0xc2c80000);
    a1->f0x608_32 = v7;
    v16 = as_f32(((uint32_t)v10 & 0x7fffff) | 0x3f800000);
    a1->f0x61c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v8) + -1e-5f), insert128(xmm14, as_u32(f32_fma(-v15, f32_fma(v15, 0.34484765f, -2.024681f), (float)(int32_t)(((uint32_t)v8 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), 0xc2c80000);
    a1->f0x620_32 = v9;
    v17 = as_f32(((uint32_t)v12 & 0x7fffff) | 0x3f800000);
    a1->f0x614_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v10) + -1e-5f), insert128(xmm14, as_u32(f32_fma(-v16, f32_fma(v16, 0.34484765f, -2.024681f), (float)(int32_t)(((uint32_t)v10 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), 0xc2c80000);
    a1->f0x618_32 = v11;
    a1->f0x624_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v12) + -1e-5f), insert128(xmm14, as_u32(f32_fma(-v17, f32_fma(v17, 0.34484765f, -2.024681f), (float)(int32_t)(((uint32_t)v12 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), 0xc2c80000);
    sub_14018fd00(a1);
    sub_14018f560(a1);
    sub_14018f3a0(a1);
    sub_14018f4a0(a1); return;
}

uint128_t sub_14018f320(struct s_14018f320_0 *a1, uint128_t a2)
{
    if (a1->f0x20_64 != 0) {
        return sub_144d9ff70(a1, a2);
    }
    return 0x3f800000;
}

int32_t sub_14018f340(struct s_14018f340_0 *a1, uint128_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1->f0x20_64 == 0), 0)) {
        v1 = 0;
    } else {
        v1 = f32_to_i32_trunc(as_f32((uint32_t)sub_144d9ff70(a1, a2)));
    }
    return v1;
}

void sub_14018f360(struct class_14662c150 *a1)
{
    float v1;

    v1 = *(float_u *)&g_14aa31a78;
    a1->f0x5c4_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), insert128(0x3f800000, as_u32(1.0f / v1), 0, 32), (uint128_t)as_u32(v1));
    a1->f0x5c0_f32 = v1;
    return;
}

void sub_14018f3a0(struct class_14662c150 *a1)
{
    uint128_t v1;
    float v2, v3, v4;

    ((void (*)(FD_ANYARGS))sub_14018f440)(a1->f0x40_64,   &v1);
    v2 = 1.0f - as_f32((uint32_t)v1);
    v3 = as_f32((as_u32(v2) & 0x7fffff) | 0x3f800000);
    v4 = as_f32((uint32_t)v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) <= 0.99999f), 0, 32), insert128(__clobbered_xmm4, as_u32(f32_fma(v3, f32_fma(v3, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v2) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
    a1->f0xad0_f32 = v4;
    a1->f0x614_f32 = v4 + a1->f0x614_f32;
    return;
}

void sub_14018f440(void *a1)
{
    (void)(sub_14018f470(a1) == 0);
    return;
}

uint64_t sub_14018f470(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_144dd9c70(((struct class_146629d10 *)(VCALL(a1, 44)(a1))), 0x893f08c8)));
}

void sub_14018f4a0(struct class_14662c150 *a1)
{
    void *v1;
    uint64_t v2;
    v256_t v3;
    uint128_t v4, v5;
    uint8_t local_58[64];

    if (a1->f0xa08_8 == 1) {
        v1 = ((char *)((void *)a1)) + 2480;
        v2 = sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
        v3 = *(v256_u *)(v2 + 80);
        *(v256_u *)local_58 = *(v256_u *)(v2 + 64);
        *(v256_u *)&local_58[16] = v3;
        *(uint128_t *)&local_58[48] = *(uint128_t *)(((char *)((void *)a1)) + 352);
        ((__regs_t (*)(FD_ANYARGS))sub_1453f5f90)(v1, local_58, a1->f0xa10_32,   &v4);
        a1->f0xacc_32 = v4;
        a1->f0x614_f32 = as_f32((uint32_t)v4) + a1->f0x614_f32;
        *(uint128_t *)&local_58[48] = *(uint128_t *)(((char *)((void *)a1)) + 336);
        ((__regs_t (*)(FD_ANYARGS))sub_1453f5f90)(((char *)((void *)a1)) + 1936, local_58, a1->f0x7f0_32,   &v5);
        a1->f0xac0_32 = v5;
        a1->f0x61c_f32 = as_f32((uint32_t)v5) + a1->f0x61c_f32;
    }
    return;
}

void sub_14018f560(struct class_14662c150 *a1)
{
    uint128_t v1;
    float v2;
    struct s_1409519a0_0 *v3;
    uint8_t local_48[12];
    uint128_t local_38;

    local_38 = *(uint128_t *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 112);
    sub_144dc3790(&local_38, local_48);
    v1 = *(uint32_u *)&local_48[8];
    v2 = as_f32((uint32_t)sub_14018f650(((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))))), v1));
    a1->f0xafc_f32 = v2;
    if (__builtin_expect(!!(v2 > 0.0f), 0)) {
        a1->f0xaf8_8 = 1;
        if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 464))) == 0 && a1->f0x64e_8 == 0) {
            sub_14246f8c0(((struct class_1461d2110 *)(a1)), *(uint64_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 544), ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 464))); return;
        }
    } else {
        a1->f0xaf8_8 = 0;
        *(uint64_u *)local_48 = a1->f0x1d0_64;
        v3 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(local_48)));
        if (v3 != NULL) {
            sub_1409519a0(v3, 1, 0x7585d45d);
        }
    }
    return;
}

uint128_t sub_14018f650(struct s_14018f650_0 *a1, uint128_t a2)
{
    if (__builtin_expect(!!(a1 == NULL || a1->f0x30_8 != 2), 1)) {
        return 0;
    }
    return sub_14018f670(((struct s_140001440_32 *)(a1)), a2);
}

uint128_t sub_14018f670(struct s_14018f670_0 *a1, uint128_t a2)
{
    struct s_14018f670_32 *v1;
    void *v2;
    float v3;
    uint128_t v4;
    uint8_t local_50[8];
    uint128_t local_48;
    uint8_t local_38[16];

    *(uint64_u *)local_50 = 0;
    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_48, local_38);
    if ((uint8_t)sub_141ffb5c0(local_38, local_50) == 0) {
        v1 = (struct s_14018f670_32 *)sub_144eb3750(a1->f0x9c_32);
        if (v1 == NULL) {
            v2 = (void *)&g_14616840c;
        } else {
            v2 = (uint8_t)sub_144e238f0(v1->f0x9c_32) != 0 ? (void *)&g_146162460 : (void *)&g_14616840c;
        }
        v3 = *(float_u *)v2;
        v4 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < v3), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(a2, as_u32(as_f32((uint32_t)a2) - v3), 0, 32));
    } else {
        v4 = insert128(a2, as_u32(as_f32((uint32_t)a2) - *(float_u *)&local_50[4]), 0, 32);
    }
    return v4;
}

void sub_14018f730(struct class_14662c150 *a1)
{
    struct s_14018f730_32 *v1;
    uint32_t v2, v10;
    struct s_14018f730_34 *v3;
    struct s_14018f730_35 *v4;
    uint128_t v5, v8;
    float v6, v7;
    bool v9;
    struct s_144ec2da0_0 *v11;

    v1 = (struct s_14018f730_32 *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
    v2 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v3 = (struct s_14018f730_34 *)sub_144ebbf10(v2);
    v4 = (struct s_14018f730_35 *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
    if (v3 != NULL && (uint8_t)(v4->f0xfa_8 - 5) <= 1) {
        a1->f0x5e4_32 = (uint32_t)sub_14018f890(v3->f0x2c4_32, ((struct s_14018f890_1 *)(v3->f0x2c8_64)));
    }
    v5 = sub_14018fc80(v1->f0x9c_32);
    v6 = a1->f0x5c0_f32;
    a1->f0x5e8_f32 = v6 * as_f32((uint32_t)v5);
    v7 = *(float_u *)(g_149e2ea4c + ((uint64_t)*(uint8_t *)&g_149e2ea58 << 2));
    v8 = sub_14018fbf0(v1->f0x9c_32);
    v9 = f32_unordered(v7, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v7, 0.0f) || v9), 0)) {
        v6 = a1->f0x5c4_f32;
    }
    a1->f0x5f0_f32 = v6 * as_f32((uint32_t)v8);
    a1->f0xaf0_32 = (uint32_t)sub_14018f8b0(v1->f0x9c_32, 1);
    a1->f0xaf4_32 = (uint32_t)sub_14018f8b0(v1->f0x9c_32, 0);
    v10 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v11 = (struct s_144ec2da0_0 *)sub_144ec2d10(v10);
    if (v11 != NULL) {
        a1->f0x5ec_32 = (uint32_t)sub_1450487e0(v11);
    }
    a1->f0x5f8_32 = a1->f0x5f0_32;
    return;
}

float sub_14018f890(uint32_t a1, struct s_14018f890_1 *a2)
{
    if (a1 == 0) {
        return 0.0f;
    }
    return a2->f0xa0_f32 + a2->f0xa4_f32;
}

uint128_t sub_14018f8b0(uint32_t a1, uint32_t a2)
{
    struct s_14018f920_0 *v1;
    struct s_14018f8b0_32 *v2;
    uint128_t v3;
    float v4, v6;
    uint64_t v5;

    v1 = (struct s_14018f920_0 *)sub_144ebbf10(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14018f8b0_32 *)sub_14018f920(v1, a2);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = v2->f0x10_f32;
        v5 = v2->f0x8_64;
        if (v5 == 0) {
            v5 = *(uint64_u *)(v2->f0x0_64 + 16) + 8;
        }
        v6 = v4 / *(float_u *)v5;
        v3 = ~(uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32);
    }
    return v3;
}

uint64_t sub_14018f920(struct s_14018f920_0 *a1, uint32_t a2)
{
    struct s_14018f980_0 *v1;

    if ((int32_t)a2 >= 0 && a1->f0x2c4_32 > a2) {
        v1 = (struct s_14018f980_0 *)sub_14006e7f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), 0x666afe64);
        if (v1 != NULL) {
            return ((uint64_t)(sub_14018f980(v1, *(uint32_u *)(a1->f0x2c8_64 + (uint64_t)a2 * 1344 + 56))));
        }
    }
    return 0;
}

void *sub_14018f980(struct s_14018f980_0 *a1, int32_t a2)
{
    uint64_t v1, v5, v9, v10;
    uint32_t v2, v4, v7;
    void *v3, *v8;
    struct s_14018f980_34 *v6;
    uint32_t local_d4;
    uint64_t local_d0;
    uint8_t local_c8[24];
    uint8_t local_a8[48];
    uint8_t local_78[32];

    local_d4 = a2;
    if (__builtin_expect(!!(a2 < 0), 0)) {
        return NULL;
    }
    if (a1->f0x1c_32 == 0) {
        return NULL;
    }
    v1 = a1->f0x20_64;
    for (;;) {
        v2 = *(uint32_u *)*(uint64_u *)*(uint64_u *)v1;
        v3 = (void *)(*(uint64_u *)(a1->f0x10_64 + 8) & 0xfffffffffffffff0);
        *(uint128_t *)local_a8 = 0;
        *(uint32_u *)&local_a8[16] = 0;
        *(uint128_u *)&local_a8[24] = 0;
        *(uint64_u *)&local_a8[40] = 0;
        sub_140178040(((struct s_140178040_0 *)(local_a8)), &g_14a020cb0, ((struct s_1400016d0_33 *)(v3)), v2);
        v4 = *(uint32_u *)sub_140252dd0(&g_149e48378, ((struct s_140252dd0_1 *)(local_a8)));
        if (v4 == 0) goto continue_b9;
        sub_1450467e0(((struct s_140013e80_0 *)(*(uint64_u *)&local_a8[32])), ((struct class_146334668 *)(local_78)));
        sub_14018fb70(((struct s_14018fb70_0 *)(local_78)), ((struct class_146334660 *)(local_c8)), ((struct s_141896810_32 *)(*(uint64_u *)sub_14502fdc0(((struct s_140252dd0_1 *)(local_a8))))), v4);
        if (*(uint64_u *)&local_c8[8] == 0 || *(uint64_u *)&local_c8[16] == 0) goto continue_b9;
        v5 = sub_1452c8460(((struct s_1404184a0_37 *)(local_c8)));
        if ((uint32_t)v5 == local_d4) break;
        v6 = (struct s_14018f980_34 *)sub_144ebbf10(*(uint32_u *)(*(uint64_u *)&local_a8[24] + 156));
        if (v6 == NULL) break;
        v7 = v6->f0x2c4_32;
        local_d0 = v1;
        v8 = (void *)v6->f0x2c8_64;
        v9 = sub_1450469c0(v7, v8, local_d4);
        v1 = local_d0;
        v10 = sub_14018fb50(v7, v8, (uint32_t)v9);
        if ((uint32_t)v10 == (uint32_t)sub_1452c8460(((struct s_1404184a0_37 *)(local_c8)))) break;
    continue_b9:
        v1 = v1 + 8;
        if (v1 == ((uint64_t)a1->f0x1c_32 << 3) + a1->f0x20_64) {
            return NULL;
        }
    }
    return *(ptr_u *)v1;
}

int32_t sub_14018fb50(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!((int32_t)a3 < 0 || a1 <= a3), 0)) {
        v1 = 0xffffffff;
    } else {
        v1 = *(uint32_u *)(((char *)(a2)) + (uint64_t)a3 * 1344 + 60);
    }
    return v1;
}

struct class_146334660 *sub_14018fb70(struct s_14018fb70_0 *a1, struct class_146334660 *a2, struct s_142b7cd50_0 *a3, uint32_t a4)
{
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_50[24];
    uint8_t local_38[32];

    *(ptr_u *)local_50 = &local_5c;
    *(ptr_u *)&local_50[8] = a3;
    *(ptr_u *)&local_50[16] = &local_58;
    *(ptr_u *)local_38 = local_50;
    local_5c = a4;
    local_58 = 0;
    *(ptr_u *)&local_38[8] = (void *)sub_142b7cd80;
    *(ptr_u *)&local_38[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_142b7cd50(a3, local_38);
    return (struct class_146334660 *)sub_1452c84d0(a1->f0x10_64, ((struct s_1400262f0_0 *)(a1->f0x18_64)), a2, ((void *)(local_58)));
}

float sub_14018fbf0(uint32_t a1)
{
    struct s_14018fbf0_32 *v1;
    uint32_t v2;
    uint128_t v3, v4;

    v1 = (struct s_14018fbf0_32 *)sub_144ebbf10(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = sub_14018fc60(v1->f0x2c4_32, ((void *)(v1->f0x2c8_64)), 0);
        ((void (*)(FD_ANYARGS))sub_145056b30)(v1->f0x8_64, 0, 0,   &v4);
        if (f32_lessgreater(as_f32((uint32_t)v4), 0.0f) || f32_unordered(as_f32((uint32_t)v4), 0.0f)) {
            v2 = as_u32(as_f32((uint32_t)v3) / as_f32((uint32_t)v4));
        } else {
            v2 = 0;
        }
    }
    return as_f32(v2);
}

float sub_14018fc60(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!((int32_t)a3 < 0 || a1 <= a3), 0)) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(((char *)(a2)) + (uint64_t)a3 * 1344 + 12);
    }
    return as_f32(v1);
}

float sub_14018fc80(uint32_t a1)
{
    struct s_14018fc80_32 *v1;
    uint32_t v2;
    uint128_t v3, v4;

    v1 = (struct s_14018fc80_32 *)sub_144ebbf10(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = sub_14018fc60(v1->f0x2c4_32, ((void *)(v1->f0x2c8_64)), 1);
        ((void (*)(FD_ANYARGS))sub_145056b30)(v1->f0x8_64, 1, 1,   &v4);
        if (f32_lessgreater(as_f32((uint32_t)v4), 0.0f) || f32_unordered(as_f32((uint32_t)v4), 0.0f)) {
            v2 = as_u32(as_f32((uint32_t)v3) / as_f32((uint32_t)v4));
        } else {
            v2 = 0;
        }
    }
    return as_f32(v2);
}

uint64_t sub_14018fcf0(void)
{
    return (uint64_t)&g_147bdd188;
}

void sub_14018fd00(struct class_14662c150 *a1)
{
    uint32_t v1, v5, v6, v8, v9, v11, v13, v14, v15, v16, v17;
    uint64_t v2, v12;
    uint8_t v3;
    bool v4;
    struct s_14018fd00_34 *v7;
    struct s_14018fd00_36 *v10;
    void *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33,
        *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49,
        *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61;
    struct s_1409519a0_0 *v62;
    struct s_1409519a0_0 *v63;
    uint8_t local_3f8[772];
    uint8_t local_7e[29];

    v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = sub_145123660(v1);
    v3 = a1->f0x59c_8;
    v4 = (uint8_t)v2 != 0;
    if (__builtin_expect(!!(v4 || a1->f0x648_32 == 0 || (v3 & 1) != 0), 0)) {
        if (__builtin_expect(!!((v3 & 1) == 0), 1)) {
            v5 = 0;
            a1->f0x5a8_32 = v5;
        }
    } else {
        v6 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        v7 = (struct s_14018fd00_34 *)sub_145299740(v6);
        if (v7 != NULL) {
            if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 1440))) == 0) {
                v8 = v7->f0x278_32 - 1;
                if (v8 <= 3) {
                    v9 = *(uint32_u *)(g_146630c9c + ((uint64_t)v8 << 2));
                    a1->f0x5a8_32 = v9;
                }
            }
        }
    }
    sub_140190430(a1, (uint8_t)v2);
    v10 = ((struct s_14018e5b0_35 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    if (__builtin_expect(!!(v4), 0)) {
        v11 = 0;
    } else {
        v12 = sub_140190390(a1);
        v13 = a1->f0x648_32;
        if (((v13 == 2) & (uint8_t)v12) == 1) {
            if (__builtin_expect(!!(a1->f0x5c0_f32 * v10->f0x200_f32 >= a1->f0x5f0_f32), 0)) {
                v11 = 1;
                goto L_b15;
            }
        } else if (v13 == 0) {
            v11 = 0;
            goto L_b15;
        }
        if (a1->f0x64c_8 != 1) {
            v11 = 0;
        } else if (a1->f0x5dc_f32 >= 0.5f) {
            v11 = (uint32_t)(uint8_t)((int8_t (*)(FD_ANYARGS))sub_144546970)(a1->f0x40_64)   << 1;
        } else if (a1->f0xaf4_f32 > v10->f0x218_f32) {
            v11 = (uint32_t)(uint8_t)((int8_t (*)(FD_ANYARGS))sub_144546970)(a1->f0x40_64)   << 1;
        } else if (a1->f0xadc_f32 > v10->f0x21c_f32) {
            v11 = (uint32_t)(uint8_t)((int8_t (*)(FD_ANYARGS))sub_144546970)(a1->f0x40_64)   << 1;
        } else {
            v11 = 0;
        }
    }
L_b15:
    v14 = a1->f0x228_32;
    if (__builtin_expect(!!(((v11 == v14) & (v14 != 0)) != 0), 0)) {
        if (v11 == 2) {
            a1->f0x228_32 = 2;
            if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 472))) == 0 && a1->f0x64e_8 == 0) {
                sub_14246f8c0(((struct class_1461d2110 *)(a1)), v10->f0x1c4_64, ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 472)));
            }
        } else if (v11 == 1) {
            a1->f0x228_32 = 1;
            if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 472))) == 0), 0)) {
                sub_14246f8c0(((struct class_1461d2110 *)(a1)), v10->f0x1cc_64, ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 472)));
            }
            if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 480))) == 0) {
                sub_1452b3070(((struct s_1402232b0_2 *)(local_3f8)));
                *(uint8_t *)&local_7e[28] = *(uint8_t *)&local_7e[28] | 2;
                *(uint32_u *)&local_3f8[768] = 9;
                *(uint8_t *)&local_7e[22] = 0;
                v15 = a1->f0x5cc_32;
                sub_14544b920(((struct s_1402232b0_2 *)(local_3f8)), 0x5daee086, v15, 1);
                sub_14544b920(((struct s_1402232b0_2 *)(local_3f8)), 0x3200270e, (float)(int32_t)a1->f0x5d8_32, 1);
                sub_14544b920(((struct s_1402232b0_2 *)(local_3f8)), 0x4e0ba2df, a1->f0x5dc_32, 1);
                v16 = a1->f0x5d0_32;
                sub_14544b920(((struct s_1402232b0_2 *)(local_3f8)), 0x9baad098, v16, 1);
                v17 = a1->f0xaec_32;
                sub_14544b920(((struct s_1402232b0_2 *)(local_3f8)), 0xde29e2d6, v17, 1);
                sub_14544b920(((struct s_1402232b0_2 *)(local_3f8)), 0xd6bb74f6, v15, 1);
                sub_14544b920(((struct s_1402232b0_2 *)(local_3f8)), 0xea0151dc, v16, 1);
                sub_14544b920(((struct s_1402232b0_2 *)(local_3f8)), 0xf8543300, v17, 1);
                sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), v10->f0x1bc_64, ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 480)), local_3f8, 1);
                sub_144de1380(local_7e);
            }
        }
        v18 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 480)));
        if (v18 != NULL) {
            v19 = *(ptr_u *)v18;
            VTCALL(v19, 3)(v18, 0xe120ddf, v19);
            v20 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 480)));
            v21 = *(ptr_u *)v20;
            VTCALL(v21, 3)(v20, 0x303ebba4, v21);
            v22 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 480)));
            v23 = *(ptr_u *)v22;
            VTCALL(v23, 3)(v22, 0xb85e929e, v23);
            v24 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 480)));
            v25 = *(ptr_u *)v24;
            VTCALL(v25, 3)(v24, 0xea2108ad, v25);
            v26 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 480)));
            v27 = *(ptr_u *)v26;
            VTCALL(v27, 3)(v26, 0x5daee086, v27);
            v28 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 480)));
            v29 = *(ptr_u *)v28;
            VTCALL(v29, 3)(v28, 0x9baad098, v29);
            v30 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 480)));
            v31 = *(ptr_u *)v30;
            VTCALL(v31, 3)(v30, 0xde29e2d6, v31);
            v32 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 480)));
            v33 = *(ptr_u *)v32;
            VTCALL(v33, 3)(v32, 0x3200270e, v33);
            v34 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 480)));
            v35 = *(ptr_u *)v34;
            VTCALL(v35, 3)(v34, 0x4e0ba2df, v35);
            v36 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 480)));
            v37 = *(ptr_u *)v36;
            VTCALL(v37, 3)(v36, 0x74c60248, v37);
            v38 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 480)));
            v39 = *(ptr_u *)v38;
            VTCALL(v39, 3)(v38, 0x8deb6f82, v39);
            v40 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 480)));
            v41 = *(ptr_u *)v40;
            VTCALL(v41, 3)(v40, 0x38951bf4, v41);
            v42 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 480)));
            v43 = *(ptr_u *)v42;
            VTCALL(v43, 3)(v42, 0x10a48525, v43);
            v44 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 480)));
            v45 = *(ptr_u *)v44;
            VTCALL(v45, 3)(v44, 0x4599cbae, v45);
            v46 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 480)));
            v47 = *(ptr_u *)v46;
            VTCALL(v47, 3)(v46, 0x509e2325, v47);
            v48 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 480)));
            v49 = *(ptr_u *)v48;
            VTCALL(v49, 3)(v48, 0xb184680e, v49);
            v50 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 480)));
            v51 = *(ptr_u *)v50;
            VTCALL(v51, 3)(v50, 0x38f36a3d, v51);
            v52 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 480)));
            v53 = *(ptr_u *)v52;
            VTCALL(v53, 3)(v52, 0x886a7451, v53);
            v54 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 480)));
            v55 = *(ptr_u *)v54;
            VTCALL(v55, 3)(v54, 0xd6bb74f6, v55);
            v56 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 480)));
            v57 = *(ptr_u *)v56;
            VTCALL(v57, 3)(v56, 0xea0151dc, v57);
            v58 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 480)));
            v59 = *(ptr_u *)v58;
            VTCALL(v59, 3)(v58, 0xf8543300, v59);
            v60 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 480)));
            v61 = *(ptr_u *)v60;
            VTCALL(v61, 3)(v60, 0x5785ce8e, v61);
        }
    } else {
        a1->f0x228_32 = 0;
        *(uint64_u *)local_3f8 = a1->f0x1d8_64;
        v62 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(local_3f8)));
        if (v62 != NULL) {
            sub_1409519a0(v62, 1, 0x7585d45d);
        }
        *(uint64_u *)local_3f8 = a1->f0x1e0_64;
        v63 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(local_3f8)));
        if (v63 != NULL) {
            sub_1409519a0(v63, 1, 0x7585d45d);
        }
    }
    return;
}

int8_t sub_140190390(struct class_14662c150 *a1)
{
    struct s_140190390_32 *v1;
    struct s_140190390_33 *v2;
    struct s_140190390_34 *v3;
    struct s_140190390_35 *v4;
    uint32_t v5;
    uint8_t local_18[16];

    if (__builtin_expect(!!((int32_t)a1->f0x5d8_32 <= 0), 0)) {
        if (a1->f0x5fc_8 != 1 || a1->f0x648_32 == 0) {
            return 0;
        }
    }
    v1 = (struct s_140190390_32 *)a1->f0x40_64;
    if ((v1->f0x680_8 & 0x40) == 0) {
        return 0;
    }
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 == NULL || *(uint64_u *)&g_14a9ecac8 == 0) {
        return 1;
    }
    sub_144da3570(((struct class_14670d520 *)(local_18)));
    v3 = (struct s_140190390_34 *)sub_144da6540(v2->f0x9c_32);
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_140190390_35 *)v3->f0x1080_64;
    }
    if (*(uint8_t *)&g_14a94e160 != 0) {
        return 0;
    }
    v1 = (struct s_140190390_32 *)sub_144da3550(*(uint64_u *)&local_18[8]);
    if (v4 != NULL && (uint8_t)(uint64_t)v1 != 0) {
        v5 = v4->f0xc4_32;
        if (v5 != 0) {
            return 0;
        }
        v1 = (struct s_140190390_32 *)(uint64_t)v5;
    }
    return 1;
}

void sub_140190430(struct class_14662c150 *a1, uint8_t a2)
{
    void *v1;
    struct s_140190430_32 *v2;
    uint32_t v3, v5;
    uint64_t v4, v6;
    uint8_t local_3e0[8];
    uint32_t local_3d8;
    uint32_t local_3d0;
    uint8_t local_3c8[8];
    uint8_t local_4e[29];

    if (a1->f0x64c_8 == 1) {
        if (a2 == 0) {
            if (__builtin_expect(!!(a1->f0xad8_8 == 1), 0)) {
                sub_140190660(((struct s_14018e5b0_0 *)(a1)));
                a1->f0x5a8_32 = 4;
            }
            if (a1->f0x59c_8 != 0) {
                return;
            }
            v1 = ((char *)((void *)a1)) + 1440;
            *(uint32_u *)local_3e0 = *(uint32_u *)&g_14ab4344c;
            *(uint32_u *)&local_3e0[4] = 0xffffffff;
            if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v1))) == 0), 0)) {
                if (__builtin_expect(!!(a1->f0x5a8_32 != 0), 0)) {
                    v2 = (struct s_140190430_32 *)sub_14018f470(((void *)(a1->f0x40_64)));
                    if (__builtin_expect(!!(v2 != NULL), 0)) {
                        v3 = a1->f0x5a8_32 - 1;
                        if (v3 <= 3) {
                            switch ((uint64_t)v3) {
                            case 0:
                                sub_1445469a0(((struct s_14006abe0_32 *)(*(uint64_u *)(v2->f0x48_64 + 16))), ((struct s_140196350_32 *)(local_3e0)));
                                break;
                            case 1:
                                sub_1445469d0(((struct s_1445469d0_0 *)(*(uint64_u *)(v2->f0x48_64 + 16))), ((struct s_140196350_32 *)(local_3e0)));
                                break;
                            case 2:
                                sub_144546a00(((struct s_14035e970_0 *)(*(uint64_u *)(v2->f0x48_64 + 16))), ((struct s_140196350_32 *)(local_3e0)));
                                break;
                            case 3:
                                *(uint64_u *)local_3e0 = (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000;
                                break;
                            default:
                                __unreachable();
                            }
                        }
                    }
                }
            }
            v4 = *(uint32_u *)&g_14ab4344c;
            sub_145213ee0(((struct s_140196350_32 *)(local_3e0)), ((struct s_140196350_32 *)(local_3c8)));
            if (*(uint32_u *)local_3c8 - 1 <= 0xfffffffc) {
                *(uint64_u *)local_3c8 = v4 | 0xffffffff00000000;
                sub_145213ee0(((struct s_140196350_32 *)(local_3c8)), ((struct s_140196350_32 *)(&local_3d0)));
                v5 = local_3d0;
                sub_145213ee0(((struct s_140196350_32 *)(local_3e0)), ((struct s_140196350_32 *)(&local_3d8)));
                if (__builtin_expect(!!(v5 != local_3d8), 0)) {
                    sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
                    *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 0x80;
                    v6 = *(uint64_u *)local_3e0;
                    *(uint8_t *)&local_4e[22] = 0;
                    sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), v6, ((struct s_140094bc0_1 *)(v1)), ((uint64_t)(local_3c8)), 1);
                    sub_144de1380(local_4e);
                }
            }
            if ((a1->f0x5a8_32 & 0xfffffffe) == 2) {
                sub_14040a820(((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))))), 4, 0);
                a1->f0x59c_8 = 1;
                return;
            }
            a1->f0x5a8_32 = 0;
            return;
        }
    }
    sub_140190660(((struct s_14018e5b0_0 *)(a1)));
    a1->f0x59c_8 = 0;
    a1->f0x5a8_32 = 0;
    return;
}

uint64_t sub_140190660(struct s_140190660_0 *a1)
{
    struct s_1409519a0_0 *v1;
    uint64_t local_10;

    local_10 = a1->f0x5a0_64;
    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_10)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1 = (struct s_1409519a0_0 *)sub_1409519a0(v1, 1, 0x7585d45d);
    }
    a1->f0x59c_8 = 0;
    return (uint64_t)v1;
}

void sub_1401906a0(struct class_14662c150 *a1)
{
    uint64_t v1, v6, v7, v9, v17, v33, v106;
    uint32_t v2, v11, v16, v19, v26, v31, v38, v93, v98, v103, v158;
    struct s_1401906a0_36 *v3, *v13;
    int16_t v4;
    uint128_t v5, v8, v14, v15, v18, v20, v24;
    bool v10;
    float v12, v28, v34, v36;
    struct s_1401906a0_32 *v21;
    struct s_1401906a0_37 *v22;
    void *v23, *v27, *v30, *v39, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52,
        *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64, *v65, *v66, *v67, *v68,
        *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78, *v79, *v80, *v81, *v82, *v83, *v84,
        *v85, *v86, *v87, *v88, *v89, *v90, *v91, *v94, *v96, *v99, *v101, *v104, *v107, *v108, *v109,
        *v110, *v111, *v112, *v113, *v114, *v115, *v116, *v117, *v118, *v119, *v120, *v121, *v122, *v123,
        *v124, *v125, *v126, *v127, *v128, *v129, *v130, *v131, *v132, *v133, *v134, *v135, *v136, *v137,
        *v138, *v139, *v140, *v141, *v142, *v143, *v144, *v145, *v146, *v147, *v148, *v149, *v150, *v151,
        *v152, *v153, *v154, *v155, *v156, *v157;
    struct s_1401906a0_38 *v25;
    struct s_144da31b0_0 *v29, *v32;
    struct s_1401906a0_40 *v35;
    struct s_1401906a0_41 *v37;
    struct s_1401906a0_42 *v40;
    struct s_1401906a0_39 *v92;
    struct s_1401906a0_43 *v95;
    struct s_1401906a0_44 *v97;
    struct s_1401906a0_45 *v100;
    struct s_1401906a0_46 *v102;
    struct s_1401906a0_47 *v105;
    uint64_t local_c0;

    sub_1401919c0(a1);
    v1 = (int16_t)a1->f0x644_16;
    if (!(1.0f > *(float_u *)&g_14aa31a78)) {
        if (!(1.0f > *(float_u *)&g_146df5b80)) {
            v2 = 0;
            goto L_b2;
        }
    }
    v3 = ((struct s_14018e5b0_35 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v2 = 0xffffff38;
    } else {
        v2 = v3->f0x110_32;
    }
L_b2:
    v4 = *(uint16_u *)(g_14662c140 + (v1 << 1));
    ((uint128_t (*)(FD_ANYARGS))sub_140191700)(a1,   &v5);
    v6 = sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156;
    v7 = sub_140191410(*(uint32_u *)v6);
    if ((uint8_t)sub_1403bbd50(*(uint32_u *)v6) != 0) {
        v8 = 0xc2c80000;
    } else {
        v8 = 0;
    }
    v9 = sub_1401913f0(((struct class_1463e5de0 *)(*(uint64_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 32))));
    v10 = (uint8_t)v7 != 0;
    if (v10) {
        v11 = 0xc2c80000;
    } else {
        v11 = 0;
    }
    if (__builtin_expect(!!(v10), 0)) {
        v12 = as_f32((uint32_t)(~insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) != -100.0f), 0, 32) & 0xc2c80000));
    } else {
        v12 = 0.0f;
    }
    if ((uint8_t)v9 == 0) {
        v12 = as_f32(v11);
    }
    sub_140191490(a1, 0);
    v13 = ((struct s_14018e5b0_35 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    v14 = (uint32_t)-(int32_t)(a1->f0x5f0_f32 <= 0.0f);
    if (__builtin_expect(!!(a1->f0x5fc_8 == 1), 0)) {
        ((int8_t (*)(FD_ANYARGS))sub_145123bd0)(((char *)((void *)a1)) + 1396, v13->f0x208_32, *(uint32_u *)&g_14abbef40,   &v15);
        v16 = *(uint32_u *)&g_14abbef40;
        if (v16 > a1->f0x630_32 + 1000) {
            if (!(a1->f0x62c_f32 > v13->f0x204_f32) || a1->f0xad8_8 != 0) {
                v17 = v16;
            } else {
                a1->f0x5fc_8 = 0;
                sub_14549ce10(a1->f0x1e0_64, 0x7585d45d);
                v17 = *(uint32_u *)&g_14abbef40;
            }
        } else {
            v17 = v16;
        }
        ((int8_t (*)(FD_ANYARGS))sub_145123bd0)(((char *)((void *)a1)) + 1416, v13->f0x20c_32, v17,   &v18);
        a1->f0x5d0_f32 = as_f32((uint32_t)v18) * a1->f0x628_f32;
    } else {
        ((int8_t (*)(FD_ANYARGS))sub_145123bd0)(((char *)((void *)a1)) + 1396, v13->f0x210_32, *(uint32_u *)&g_14abbef40,   &v15);
        v19 = *(uint32_u *)&g_14abbef40;
        sub_145123bd0(((struct s_140223560_0 *)(((char *)((void *)a1)) + 1416)), a1->f0x5d0_32, v19);
        v17 = v19;
    }
    v20 = v14 & 0xc2c80000;
    a1->f0x5cc_f32 = as_f32((uint32_t)v15) * a1->f0x5c8_f32;
    v21 = (struct s_1401906a0_32 *)a1->f0x40_64;
    v22 = (struct s_1401906a0_37 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v21, 44)(v21, __noarg, v17))), 0x893f08c8);
    if (v22 != NULL) {
        a1->f0x5d8_32 = v22->f0x154_32;
        a1->f0x5dc_32 = v22->f0x158_32;
        sub_140191440(((struct s_140191440_0 *)(v22)), ((char *)((void *)a1)) + 2796, ((char *)((void *)a1)) + 2780, ((char *)((void *)a1)) + 2788, ((uint64_t)(((char *)((void *)a1)) + 2784)), ((uint64_t)(((char *)((void *)a1)) + 2792)));
    }
    v23 = ((char *)((void *)a1)) + 432;
    if (sub_144da31b0(((struct s_140837590_37 *)(v23))) != 0) {
        if ((*(uint8_t *)(a1->f0x40_64 + 1664) & 4) != 0) {
            ((__regs_t (*)(FD_ANYARGS))sub_144546680)(a1,   &v24);
        } else {
            v24 = 0xc2c80000;
        }
        v25 = (struct s_1401906a0_38 *)sub_144da31b0(((struct s_140837590_37 *)(v23)));
        v26 = *(uint32_u *)&g_14ab73a8c;
        v27 = *(ptr_u *)&g_14ab73aa0;
        sub_1451e3e10(((void *)(v25->f0xd4_16 * v26 + *(uint64_u *)(((char *)(v27)) + (uint64_t)v25->f0x7e_8 * 0x8ad0 + 0x8ac0))), 0);
        sub_1451e3e40(((void *)(v25->f0xd4_16 * v26 + *(uint64_u *)(((char *)(v27)) + (uint64_t)v25->f0x7e_8 * 0x8ad0 + 0x8ac0))), v24, 1);
    }
    v28 = as_f32((uint32_t)v20) + v12;
    v29 = ((struct s_140837590_37 *)(((char *)((void *)a1)) + 132));
    v30 = ((char *)((void *)a1)) + 156;
    v31 = v2 + v4;
    local_c0 = (uint64_t)v30;
    v32 = v29;
    v33 = 0;
    do {
        if (sub_144da31b0(v32) == 0) goto continue_b21;
        if (!(!((uint32_t)v33 != 0))) {
            if ((uint32_t)v33 == 2) {
                if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 164))) == 0) {
                    v34 = 0.0f;
                } else {
                    v34 = as_f32((uint32_t)v5);
                }
            } else {
                if ((uint32_t)(v33 - 5) > 0xfffffffd) goto L_b30;
                v34 = 0.0f;
            }
        } else {
            if (__builtin_expect(!!((uint32_t)v33 == 2), 0)) {
                v34 = 0.0f;
            } else {
                v34 = as_f32((uint32_t)v5);
            }
            v35 = (struct s_1401906a0_40 *)sub_144da31b0(v29);
            sub_145020b00(((void *)(v35->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v35->f0x7e_8 * 0x8ad0 + 0x8ac0))), 0x4e20);
        }
        v36 = v28 + v34;
        v37 = (struct s_1401906a0_41 *)sub_144da31b0(v32);
        v38 = *(uint32_u *)&g_14ab73a8c;
        v39 = *(ptr_u *)&g_14ab73aa0;
        sub_144e63040(((void *)(v37->f0xd4_16 * v38 + *(uint64_u *)(((char *)(v39)) + (uint64_t)v37->f0x7e_8 * 0x8ad0 + 0x8ac0))), insert128(0xc2c80000, as_u32(f32_max_x86(-100.0f, v36 + a1->f0x624_f32)), 0, 32));
        v40 = (struct s_1401906a0_42 *)sub_144da31b0(v32);
        sub_1450c2bf0(((void *)(v40->f0xd4_16 * v38 + *(uint64_u *)(((char *)(v39)) + (uint64_t)v40->f0x7e_8 * 0x8ad0 + 0x8ac0))), (uint16_t)(a1->f0x608_32 + v31));
    L_b30:
        v41 = (void *)sub_144da31b0(v32);
        v42 = *(ptr_u *)v41;
        VTCALL(v42, 3)(v41, 0xe120ddf, v42);
        v43 = (void *)sub_144da31b0(v32);
        v44 = *(ptr_u *)v43;
        VTCALL(v44, 3)(v43, 0x303ebba4, v44);
        v45 = (void *)sub_144da31b0(v32);
        v46 = *(ptr_u *)v45;
        VTCALL(v46, 3)(v45, 0xb85e929e, v46);
        v47 = (void *)sub_144da31b0(v32);
        v48 = *(ptr_u *)v47;
        VTCALL(v48, 3)(v47, 0xea2108ad, v48);
        v49 = (void *)sub_144da31b0(v32);
        v50 = *(ptr_u *)v49;
        VTCALL(v50, 3)(v49, 0x5daee086, v50);
        v51 = (void *)sub_144da31b0(v32);
        v52 = *(ptr_u *)v51;
        VTCALL(v52, 3)(v51, 0x9baad098, v52);
        v53 = (void *)sub_144da31b0(v32);
        v54 = *(ptr_u *)v53;
        VTCALL(v54, 3)(v53, 0x4a74bd9c, v54);
        v55 = (void *)sub_144da31b0(v32);
        v56 = *(ptr_u *)v55;
        VTCALL(v56, 3)(v55, 0xcb028022, v56);
        v57 = (void *)sub_144da31b0(v32);
        v58 = *(ptr_u *)v57;
        VTCALL(v58, 3)(v57, 0x3200270e, v58);
        v59 = (void *)sub_144da31b0(v32);
        v60 = *(ptr_u *)v59;
        VTCALL(v60, 3)(v59, 0x4e0ba2df, v60);
        v61 = (void *)sub_144da31b0(v32);
        v62 = *(ptr_u *)v61;
        VTCALL(v62, 3)(v61, 0xb184680e, v62);
        v63 = (void *)sub_144da31b0(v32);
        v64 = *(ptr_u *)v63;
        VTCALL(v64, 3)(v63, 0xde29e2d6, v64);
        v65 = (void *)sub_144da31b0(v32);
        v66 = *(ptr_u *)v65;
        VTCALL(v66, 3)(v65, 0x74c60248, v66);
        v67 = (void *)sub_144da31b0(v32);
        v68 = *(ptr_u *)v67;
        VTCALL(v68, 3)(v67, 0x8deb6f82, v68);
        v69 = (void *)sub_144da31b0(v32);
        v70 = *(ptr_u *)v69;
        VTCALL(v70, 3)(v69, 0x38951bf4, v70);
        v71 = (void *)sub_144da31b0(v32);
        v72 = *(ptr_u *)v71;
        VTCALL(v72, 3)(v71, 0x10a48525, v72);
        v73 = (void *)sub_144da31b0(v32);
        v74 = *(ptr_u *)v73;
        VTCALL(v74, 3)(v73, 0x4599cbae, v74);
        v75 = (void *)sub_144da31b0(v32);
        v76 = *(ptr_u *)v75;
        VTCALL(v76, 3)(v75, 0x509e2325, v76);
        v77 = (void *)sub_144da31b0(v32);
        v78 = *(ptr_u *)v77;
        VTCALL(v78, 3)(v77, 0x38f36a3d, v78);
        v79 = (void *)sub_144da31b0(v32);
        v80 = *(ptr_u *)v79;
        VTCALL(v80, 3)(v79, 0x886a7451, v80);
        v81 = (void *)sub_144da31b0(v32);
        v82 = *(ptr_u *)v81;
        VTCALL(v82, 3)(v81, 0xd6bb74f6, v82);
        v83 = (void *)sub_144da31b0(v32);
        v84 = *(ptr_u *)v83;
        VTCALL(v84, 3)(v83, 0xea0151dc, v84);
        v85 = (void *)sub_144da31b0(v32);
        v86 = *(ptr_u *)v85;
        VTCALL(v86, 3)(v85, 0xf8543300, v86);
        v87 = (void *)sub_144da31b0(v32);
        v88 = *(ptr_u *)v87;
        VTCALL(v88, 3)(v87, 0xd8b32a40, v88);
        v89 = (void *)sub_144da31b0(v32);
        v90 = *(ptr_u *)v89;
        VTCALL(v90, 3)(v89, 0x5785ce8e, v90);
    continue_b21:
        v32 = ((struct s_140837590_37 *)(((char *)((void *)v32)) + 8));
        v33 = v33 + 1;
    } while (v33 != 6);
    v91 = ((char *)((void *)a1)) + 188;
    v92 = (struct s_1401906a0_39 *)sub_144da31b0(((struct s_140837590_37 *)(v91)));
    if (v92 != NULL) {
        v93 = *(uint32_u *)&g_14ab73a8c;
        v94 = *(ptr_u *)&g_14ab73aa0;
        sub_144e63040(((void *)(v92->f0xd4_16 * v93 + *(uint64_u *)(((char *)(v94)) + (uint64_t)v92->f0x7e_8 * 0x8ad0 + 0x8ac0))), insert128(0xc2c80000, as_u32(f32_max_x86(-100.0f, as_f32((uint32_t)v20) + as_f32((uint32_t)v8) + a1->f0x61c_f32)), 0, 32));
        v95 = (struct s_1401906a0_43 *)sub_144da31b0(((struct s_140837590_37 *)(v91)));
        sub_1450c2bf0(((void *)(v95->f0xd4_16 * v93 + *(uint64_u *)(((char *)(v94)) + (uint64_t)v95->f0x7e_8 * 0x8ad0 + 0x8ac0))), (uint16_t)(a1->f0x620_32 + v4));
    }
    v96 = ((char *)((void *)a1)) + 196;
    v97 = (struct s_1401906a0_44 *)sub_144da31b0(((struct s_140837590_37 *)(v96)));
    if (v97 != NULL) {
        v98 = *(uint32_u *)&g_14ab73a8c;
        v99 = *(ptr_u *)&g_14ab73aa0;
        sub_144e63040(((void *)(v97->f0xd4_16 * v98 + *(uint64_u *)(((char *)(v99)) + (uint64_t)v97->f0x7e_8 * 0x8ad0 + 0x8ac0))), a1->f0x614_32);
        v100 = (struct s_1401906a0_45 *)sub_144da31b0(((struct s_140837590_37 *)(v96)));
        sub_1450c2bf0(((void *)(v100->f0xd4_16 * v98 + *(uint64_u *)(((char *)(v99)) + (uint64_t)v100->f0x7e_8 * 0x8ad0 + 0x8ac0))), (uint16_t)(a1->f0x618_32 + v4));
    }
    v101 = ((char *)((void *)a1)) + 204;
    v102 = (struct s_1401906a0_46 *)sub_144da31b0(((struct s_140837590_37 *)(v101)));
    if (__builtin_expect(!!(v102 != NULL), 0)) {
        v103 = *(uint32_u *)&g_14ab73a8c;
        v104 = *(ptr_u *)&g_14ab73aa0;
        sub_144e63040(((void *)(v102->f0xd4_16 * v103 + *(uint64_u *)(((char *)(v104)) + (uint64_t)v102->f0x7e_8 * 0x8ad0 + 0x8ac0))), insert128(v20, as_u32(as_f32((uint32_t)v20) + a1->f0x604_f32), 0, 32));
        v105 = (struct s_1401906a0_47 *)sub_144da31b0(((struct s_140837590_37 *)(v101)));
        sub_1450c2bf0(((void *)(v105->f0xd4_16 * v103 + *(uint64_u *)(((char *)(v104)) + (uint64_t)v105->f0x7e_8 * 0x8ad0 + 0x8ac0))), (uint16_t)(v4 + a1->f0x608_32));
    }
    a1->f0x600_f32 = v12 + a1->f0x604_f32;
    v106 = 180;
    do {
        v107 = ((char *)((void *)a1)) + v106;
        v108 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v107)));
        if (v108 != NULL) {
            v109 = *(ptr_u *)v108;
            VTCALL(v109, 3)(v108, 0xe120ddf, v109);
            v110 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v107)));
            v111 = *(ptr_u *)v110;
            VTCALL(v111, 3)(v110, 0x303ebba4, v111);
            v112 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v107)));
            v113 = *(ptr_u *)v112;
            VTCALL(v113, 3)(v112, 0xb85e929e, v113);
            v114 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v107)));
            v115 = *(ptr_u *)v114;
            VTCALL(v115, 3)(v114, 0xea2108ad, v115);
            v116 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v107)));
            v117 = *(ptr_u *)v116;
            VTCALL(v117, 3)(v116, 0x5daee086, v117);
            v118 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v107)));
            v119 = *(ptr_u *)v118;
            VTCALL(v119, 3)(v118, 0x9baad098, v119);
            v120 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v107)));
            v121 = *(ptr_u *)v120;
            VTCALL(v121, 3)(v120, 0x4a74bd9c, v121);
            v122 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v107)));
            v123 = *(ptr_u *)v122;
            VTCALL(v123, 3)(v122, 0xcb028022, v123);
            v124 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v107)));
            v125 = *(ptr_u *)v124;
            VTCALL(v125, 3)(v124, 0x3200270e, v125);
            v126 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v107)));
            v127 = *(ptr_u *)v126;
            VTCALL(v127, 3)(v126, 0x4e0ba2df, v127);
            v128 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v107)));
            v129 = *(ptr_u *)v128;
            VTCALL(v129, 3)(v128, 0xb184680e, v129);
            v130 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v107)));
            v131 = *(ptr_u *)v130;
            VTCALL(v131, 3)(v130, 0xde29e2d6, v131);
            v132 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v107)));
            v133 = *(ptr_u *)v132;
            VTCALL(v133, 3)(v132, 0x74c60248, v133);
            v134 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v107)));
            v135 = *(ptr_u *)v134;
            VTCALL(v135, 3)(v134, 0x8deb6f82, v135);
            v136 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v107)));
            v137 = *(ptr_u *)v136;
            VTCALL(v137, 3)(v136, 0x38951bf4, v137);
            v138 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v107)));
            v139 = *(ptr_u *)v138;
            VTCALL(v139, 3)(v138, 0x10a48525, v139);
            v140 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v107)));
            v141 = *(ptr_u *)v140;
            VTCALL(v141, 3)(v140, 0x4599cbae, v141);
            v142 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v107)));
            v143 = *(ptr_u *)v142;
            VTCALL(v143, 3)(v142, 0x509e2325, v143);
            v144 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v107)));
            v145 = *(ptr_u *)v144;
            VTCALL(v145, 3)(v144, 0x38f36a3d, v145);
            v146 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v107)));
            v147 = *(ptr_u *)v146;
            VTCALL(v147, 3)(v146, 0x886a7451, v147);
            v148 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v107)));
            v149 = *(ptr_u *)v148;
            VTCALL(v149, 3)(v148, 0xd6bb74f6, v149);
            v150 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v107)));
            v151 = *(ptr_u *)v150;
            VTCALL(v151, 3)(v150, 0xea0151dc, v151);
            v152 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v107)));
            v153 = *(ptr_u *)v152;
            VTCALL(v153, 3)(v152, 0xf8543300, v153);
            v154 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v107)));
            v155 = *(ptr_u *)v154;
            VTCALL(v155, 3)(v154, 0xd8b32a40, v155);
            v156 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v107)));
            v157 = *(ptr_u *)v156;
            VTCALL(v157, 3)(v156, 0x5785ce8e, v157);
        }
        v106 = v106 + 8;
    } while (v106 != 220);
    if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 456))) != 0), 0)) {
        v158 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        if ((uint8_t)sub_145123660(v158) != 0) {
            sub_1456aa6e0(a1); return;
        }
    }
    return;
}

int8_t sub_1401913f0(struct s_1401913f0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x412_8 & 1;
}

int32_t sub_140191410(uint32_t a1)
{
    struct s_1450568b0_0 *v1;

    v1 = (struct s_1450568b0_0 *)sub_144ebbf10(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1450568b0(v1, 0);
}

void sub_140191440(struct s_140191440_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;

    v1 = (void *)a6;
    v2 = (void *)a5;
    *(uint32_u *)a2 = a1->f0x170_32;
    *(uint32_u *)a3 = a1->f0x160_32;
    *(uint32_u *)a4 = a1->f0x168_32;
    *(uint32_u *)v2 = a1->f0x164_32;
    *(uint32_u *)v1 = a1->f0x16c_32;
    return;
}

void sub_140191490(struct class_14662c150 *a1, uint32_t a2)
{
    uint32_t v1, v4, v16;
    struct s_140191490_33 *v2;
    struct s_145006910_0 *v3;
    struct s_145006910_0 *v5;
    struct s_144dd3550_0 *v6;
    struct s_140191490_34 *v7;
    uint16_t v8, v15;
    int32_t v9;
    uint64_t v10, v12;
    struct s_1404a7310_2 *v11;
    struct s_144dd3550_0 *v13;
    struct s_140191490_35 *v14;
    uint8_t local_68;
    uint32_t local_60;
    uint8_t local_58[16];
    uint32_t local_40;
    uint32_t local_38;

    v1 = a1->f0x5d8_32;
    v2 = ((struct s_14018e5b0_35 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    if (__builtin_expect(!!(v1 != a1->f0xad4_32), 0)) {
        *(uint128_t *)local_58 = 0;
        v3 = (struct s_145006910_0 *)sub_144ddb100(1);
        if ((uint8_t)sub_145414e50(v3, v2->f0x10_64, ((struct s_145414e50_2 *)(local_58))) != 0) {
            if ((uint8_t)sub_144dd33e0(((void *)(*(uint64_u *)local_58)), ((struct s_144dd3390_0 *)(*(uint64_u *)&local_58[8])), 52, 1) != 0) {
                sub_14549ce10(a1->f0x84_64, 0x7585d45d);
            }
        }
        v4 = (uint32_t)sub_144e66270(v2->f0x158_32);
        if (v4 != 0xe38fcf16 && v4 != 0) {
            sub_14549ce10(a1->f0x8c_64, 0x7585d45d);
        }
        a1->f0xad4_32 = v1;
    }
    *(uint128_t *)local_58 = 0;
    v5 = (struct s_145006910_0 *)sub_144ddb100(1);
    if ((uint8_t)sub_145414e50(v5, v2->f0x10_64, ((struct s_145414e50_2 *)(local_58))) != 0) {
        if ((uint8_t)sub_144dd33e0(((void *)(*(uint64_u *)local_58)), ((struct s_144dd3390_0 *)(*(uint64_u *)&local_58[8])), 52, 1) != 0) {
            if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 132))) != 0) {
                return;
            }
            v6 = (struct s_144dd3550_0 *)sub_144ddb100(1);
            sub_145213fe0((uint8_t)v2->f0x10_32, v2->f0x14_32, ((struct s_140196350_32 *)(&local_38)));
            v7 = (struct s_140191490_34 *)sub_144dd3550(v6, local_38, 52);
            if (v7 == NULL) {
                return;
            }
            v8 = v7->f0x7_16;
            if (v8 == 0) {
                return;
            }
            v9 = (uint32_t)v8 - 1;
            v10 = *(uint64_u *)(((char *)((void *)v7)) + ((int64_t)(int32_t)(v9 >= (int32_t)v1 ? v1 : (uint32_t)v9) << 3) + 9);
            local_60 = a2;
            local_68 = 0;
            v11 = ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 132));
            v12 = 0;
            sub_140192c80(a1, v12, v10, v11, local_68, local_60);
            return;
        }
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 132))) == 0) {
        sub_140192c80(a1, 0, v2->f0x10_64, ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 132)), 0, a2);
    }
    if (__builtin_expect(!!((int32_t)v1 < 1), 1)) {
        sub_14549ce10(a1->f0x8c_64, 0x7585d45d); return;
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 140))) == 0) {
        v13 = (struct s_144dd3550_0 *)sub_144ddb100(1);
        sub_145213fe0((uint8_t)v2->f0x158_32, v2->f0x15c_32, ((struct s_140196350_32 *)(&local_40)));
        v14 = (struct s_140191490_35 *)sub_144dd3550(v13, local_40, 52);
        if (v14 == NULL) {
            return;
        }
        v15 = v14->f0x7_16;
        if (v15 == 0) {
            return;
        }
        v16 = (uint32_t)v15 - 1;
        v10 = *(uint64_u *)(((char *)((void *)v14)) + ((uint64_t)(v16 >= v1 ? v1 : v16) << 3) + 9);
        local_60 = a2;
        local_68 = 1;
        v11 = ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 140));
        v12 = 1;
        sub_140192c80(a1, v12, v10, v11, local_68, local_60);
        return;
    }
    sub_14549ce10(a1->f0x8c_64, 0x7585d45d); return;
}

uint128_t sub_140191700(struct class_14662c150 *a1)
{
    struct s_140191700_33 *v1;
    uint128_t v2, v3, v5;
    float v4, v6;
    struct s_1409519a0_0 *v7;
    struct s_1409519a0_0 *v8;
    uint8_t local_3d8[772];
    uint8_t local_5e[27];

    if (__builtin_expect(!!(*(uint8_t *)&g_149e2ff10 == 1), 0)) {
        v1 = ((struct s_14018e5b0_35 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
        if (v1 == NULL) {
            v2 = 0;
        } else {
            ((int8_t (*)(FD_ANYARGS))sub_145123bd0)(((char *)((void *)a1)) + 1336, 0.0, *(uint32_u *)&g_14aa31b3c,   &v3);
            v4 = as_f32(((uint32_t)v3 & 0x7fffff) | 0x3f800000);
            v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v3) + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v4, f32_fma(v4, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v3 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
            if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 164))) == 0), 0)) {
                if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 148))) != 0) {
                    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
                    *(uint8_t *)&local_5e[22] = 0;
                    *(uint32_u *)&local_3d8[768] = 4;
                    sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), v1->f0xd4_64, ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 164)), local_3d8, 1);
                    sub_144de1380(local_5e);
                }
            }
            if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 156))) == 0) {
                if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 132))) != 0) {
                    if ((uint32_t)sub_144e66270(v1->f0xcc_32) != 0) {
                        sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
                        *(uint8_t *)&local_5e[26] = *(uint8_t *)(a1->f0x190_64 + 16);
                        *(uint64_u *)&local_3d8[744] = 0;
                        *(uint32_u *)&local_3d8[768] = 3;
                        sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), v1->f0xcc_64, ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 156)), local_3d8, 1);
                        sub_144de1380(local_5e);
                    }
                }
            }
        }
    } else {
        ((int8_t (*)(FD_ANYARGS))sub_145123bd0)(((char *)((void *)a1)) + 1336, 1.0f, *(uint32_u *)&g_14aa31b3c,   &v5);
        v6 = as_f32(((uint32_t)v5 & 0x7fffff) | 0x3f800000);
        *(uint64_u *)local_3d8 = a1->f0x9c_64;
        v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v5) + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v6, f32_fma(v6, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v5 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
        v7 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(local_3d8)));
        if (v7 != NULL) {
            sub_1409519a0(v7, 1, 0x7585d45d);
        }
        *(uint64_u *)local_3d8 = a1->f0xa4_64;
        v8 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(local_3d8)));
        if (v8 != NULL) {
            sub_1409519a0(v8, 1, 0x7585d45d);
        }
    }
    return v2;
}

void sub_1401919c0(struct class_14662c150 *a1)
{
    struct s_1401919c0_33 *v1;
    uint64_t v2, v3, v18, v19, v30, v31, v42, v43, v54, v55;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65;
    void *v16;

    v1 = ((struct s_14018e5b0_35 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    v2 = sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
    v3 = v1->f0x120_64;
    v4 = v1->f0x11c_32;
    v5 = *(uint128_t *)(v2 + 112);
    v6 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v4, v3, 64, 64), (uint128_t)v3, 0, 2, 5, 7), v4, 0, 1, 2, 4), *(uint128_u *)(((char *)((void *)a1)) + 1888));
    v7 = (uint32_t)v6;
    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v9 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 2, 2, 6, 6), *(uint128_u *)(v2 + 96), v_fmuladd32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), *(uint128_u *)(v2 + 80), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(v2 + 64), v5)));
    v10 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8);
    v11 = v_shuffle32x4(v9, v5, 0, 1, 2, 7);
    v12 = v_fround_rtz32x4(v_fmul32x4(v10, v11));
    v13 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
    v14 = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v5), 0, 1, 2, 7);
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v16 = ((char *)((void *)a1)) + 320;
    *(uint128_t *)v16 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v15, v15, 1, 3), v14);
    v17 = *(uint128_t *)v16;
    *(uint128_t *)(((char *)((void *)a1)) + 304) = v17;
    *(uint128_t *)(((char *)((void *)a1)) + 288) = v17;
    *(uint128_t *)(((char *)((void *)a1)) + 272) = v17;
    *(uint128_t *)(((char *)((void *)a1)) + 256) = v17;
    *(uint128_t *)(((char *)((void *)a1)) + 240) = v17;
    *(uint128_t *)(((char *)((void *)a1)) + 224) = v17;
    v18 = sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
    v19 = v1->f0x138_64;
    v20 = v1->f0x134_32;
    v21 = *(uint128_t *)(v18 + 112);
    v22 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v20, v19, 64, 64), (uint128_t)v19, 0, 2, 5, 7), v20, 0, 1, 2, 4), *(uint128_u *)(((char *)((void *)a1)) + 2432));
    v23 = (uint32_t)v22;
    v24 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), *(uint128_u *)(v18 + 96), v_fmuladd32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), *(uint128_u *)(v18 + 80), v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)(v18 + 64), v21)));
    v25 = v_shuffle32x4(v24, v21, 0, 1, 2, 7);
    v26 = v_fround_rtz32x4(v_fmul32x4(v25, v10));
    v27 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v26));
    v28 = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v21), 0, 1, 2, 7);
    v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)((void *)a1)) + 368) = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v29, v29, 1, 3), v28);
    v30 = sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
    v31 = v1->f0x12c_64;
    v32 = v1->f0x128_32;
    v33 = *(uint128_t *)(v30 + 112);
    v34 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v32, v31, 64, 64), (uint128_t)v31, 0, 2, 5, 7), v32, 0, 1, 2, 4), *(uint128_u *)(((char *)((void *)a1)) + 2160));
    v35 = (uint32_t)v34;
    v36 = v_fmuladd32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), *(uint128_u *)(v30 + 96), v_fmuladd32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), *(uint128_u *)(v30 + 80), v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)(v30 + 64), v33)));
    v37 = v_shuffle32x4(v36, v33, 0, 1, 2, 7);
    v38 = v_fround_rtz32x4(v_fmul32x4(v37, v10));
    v39 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v38));
    v40 = v_shuffle32x4(v_shuffle32x4(v36, v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), v37), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v33), 0, 1, 2, 7);
    v41 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)((void *)a1)) + 336) = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v41, v41, 1, 3), v40);
    v42 = sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
    v43 = v1->f0x144_64;
    v44 = v1->f0x140_32;
    v45 = *(uint128_t *)(v42 + 112);
    v46 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v44, v43, 64, 64), (uint128_t)v43, 0, 2, 5, 7), v44, 0, 1, 2, 4), *(uint128_u *)(((char *)((void *)a1)) + 2704));
    v47 = (uint32_t)v46;
    v48 = v_fmuladd32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), *(uint128_u *)(v42 + 96), v_fmuladd32x4(v_shuffle32x4(v46, v46, 1, 1, 5, 5), *(uint128_u *)(v42 + 80), v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)(v42 + 64), v45)));
    v49 = v_shuffle32x4(v48, v45, 0, 1, 2, 7);
    v50 = v_fround_rtz32x4(v_fmul32x4(v49, v10));
    v51 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v50));
    v52 = v_shuffle32x4(v_shuffle32x4(v48, v_fmuladd32x4(v_fneg32x4(v50), u128(0x4200000042000000, 0x4200000042000000), v49), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v45), 0, 1, 2, 7);
    v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)((void *)a1)) + 352) = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v53, v53, 1, 3), v52);
    v54 = sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
    v55 = v1->f0x150_64;
    v56 = v1->f0x14c_32;
    v57 = *(uint128_t *)(v54 + 112);
    v58 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v56, v55, 64, 64), (uint128_t)v55, 0, 2, 5, 7), v56, 0, 1, 2, 4), *(uint128_u *)(((char *)((void *)a1)) + 1456));
    v59 = (uint32_t)v58;
    v60 = v_fmuladd32x4(v_shuffle32x4(v58, v58, 2, 2, 6, 6), *(uint128_u *)(v54 + 96), v_fmuladd32x4(v_shuffle32x4(v58, v58, 1, 1, 5, 5), *(uint128_u *)(v54 + 80), v_fmuladd32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), *(uint128_u *)(v54 + 64), v57)));
    v61 = v_shuffle32x4(v60, v57, 0, 1, 2, 7);
    v62 = v_fround_rtz32x4(v_fmul32x4(v61, v10));
    v63 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v62));
    v64 = v_shuffle32x4(v_shuffle32x4(v60, v_fmuladd32x4(v_fneg32x4(v62), u128(0x4200000042000000, 0x4200000042000000), v61), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v57), 0, 1, 2, 7);
    v65 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v64, v64, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)((void *)a1)) + 384) = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v65, v65, 1, 3), v64);
    return;
}

int8_t sub_140191da0(uint32_t a1)
{
    struct s_140191da0_32 *v1;
    uint32_t v2;
    void *v3;
    uint128_t v4;

    v1 = (struct s_140191da0_32 *)sub_1450572a0(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0xec_32 == 0) {
        return 0;
    }
    v2 = v1->f0xc4_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0xc8_64;
    if (as_f32((uint32_t)sub_144e686a0(v2, v3)) > 0.0f) {
        v4 = sub_144e68600(v2, v3);
        if (!f32_lessgreater(as_f32((uint32_t)v4), 0.0f) && !f32_unordered(as_f32((uint32_t)v4), 0.0f)) {
            return 1;
        }
    }
    return 0;
}

void sub_140191e10(struct class_14662c150 *a1, uint32_t a2)
{
    void *v1;

    if (a1->f0x648_32 != a2) {
        v1 = (void *)sub_1452cda10(((void *)(a1->f0x40_64)));
        VCALL(v1, 7)(v1, 5, a2 != 0);
        a1->f0x648_32 = a2;
    }
    return;
}

int32_t sub_140191e60(struct s_144da3250_0 *a1)
{
    uint32_t v1;
    struct s_140191e60_33 *v2;

    v1 = *(uint32_u *)(sub_144da3240(a1) + 156);
    v2 = (struct s_140191e60_33 *)sub_1450572a0(v1);
    if (v2 == NULL) {
        return 0;
    }
    return sub_140838160(v2->f0xec_32, ((struct s_140049ac0_35 *)(v2->f0xf0_64)));
}

void sub_140191ea0(struct class_14662c150 *a1, uint8_t a2)
{
    sub_140192a50(a1);
    if (__builtin_expect(!!(a2 == 0 && a1->f0x64d_8 == 1), 0)) {
        if ((uint8_t)sub_1453f5f50(((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)))))) == 0) {
            sub_144546a30(a1); return;
        }
    }
    a1->f0x570_8 = a1->f0x570_8 | 2;
    return;
}

int8_t sub_140191ef0(struct s_140191ef0_0 *a1, struct s_140191ef0_1 *a2)
{
    uint32_t v1, v3, v14;
    uint64_t v2, v4, v5, v7, v8, v9, v17, v20, v21;
    uint8_t v6;
    struct s_140191ef0_33 *v10;
    struct s_140191ef0_35 *v11;
    bool v12;
    int16_t v13;
    struct s_140191ef0_37 *v15;
    struct s_140191ef0_39 *v16;
    struct s_140191ef0_41 *v18;
    struct s_140191ef0_43 *v19;
    uint8_t local_2088[36];
    uint8_t local_2064[4];
    uint8_t local_2060[32];
    uint8_t local_2040[8];
    uint8_t local_2038[8192];

    __chkstk();
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    if ((uint8_t)sub_1400746e0(((struct class_146699e40 *)(sub_144e25940(((struct s_140007c20_0 *)(a2->f0x170_64)), a2->f0x1a0_64))), v1, local_2064) == 0) {
        return 0;
    }
    ((struct class_146334660 *)((struct class_146334660 *)local_2060))->ctor_2(a2, a1, 0);
    v2 = sub_141fc6f90(((struct s_1404c0030_35 *)(*(uint64_u *)&local_2060[8])), ((struct s_1404c0030_36 *)(*(uint64_u *)&local_2060[24])));
    if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
        return 1;
    }
    *(uint64_u *)local_2040 = 1024;
    sub_142b7c550(local_2060, local_2040);
    v3 = *(uint32_u *)&local_2040[4];
    if (v3 == 0) {
        return 0;
    }
    v4 = (uint64_t)local_2088 + ((uint64_t)v3 << 3) + 72;
    v5 = (uint64_t)local_2038;
    v6 = 0;
    for (;;) {
    continue_b5:
        v7 = *(uint64_u *)v5;
        v8 = (uint32_t)(uint16_t)v7 << 4;
        v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v8;
        if (*(uint16_u *)(v9 + 8) == (uint16_t)(v7 >> 16)) {
            v10 = ((struct s_140191ef0_33 *)(*(ptr_u *)v9));
            if (v10 != NULL) {
                v11 = ((struct s_140039400_35 *)(*(ptr_u *)(v10->f0x8_64 + 32)));
                if (v11 != NULL) {
                    v12 = (uint16_t)(v7 >> 32) == 0xfffe;
                    if (!v12 && v11->f0x10_8 == 6) {
                        v13 = (uint16_t)sub_1403dc2f0(v10, (uint16_t)(uint32_t)(v7 >> 32));
                        if (v13 == 0xffff || v13 >= v11->f0x9a_16 || *(uint64_u *)(v11->f0x70_64 + ((uint64_t)v13 << 3)) == 0) goto L_b24;
                    }
                    v14 = 0;
                    for (;;) {
                        v15 = ((struct s_140191ef0_37 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v8)));
                        v16 = ((struct s_140191ef0_39 *)(*(ptr_u *)(v15->f0x8_64 + 32)));
                        if (!v12 && v16->f0x10_8 == 6) {
                            v17 = ((uint64_t)(sub_1403dc2f0(v15, (uint16_t)(uint32_t)(v7 >> 32))));
                            v16 = ((struct s_140191ef0_39 *)(*(ptr_u *)(v16->f0x70_64 + ((uint64_t)(uint16_t)v17 << 3))));
                        }
                        if ((int32_t)v14 >= ((int32_t (*)(FD_ANYARGS))VCALL(v16, 11))(v16)) break;
                        v18 = ((struct s_140191ef0_41 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v8)));
                        v19 = ((struct s_140191ef0_39 *)(*(ptr_u *)(v18->f0x8_64 + 32)));
                        if (!v12 && v19->f0x10_8 == 6) {
                            v20 = ((uint64_t)(sub_1403dc2f0(v18, (uint16_t)(uint32_t)(v7 >> 32))));
                            v19 = ((struct s_140191ef0_39 *)(*(ptr_u *)(v19->f0x70_64 + ((uint64_t)(uint16_t)v20 << 3))));
                        }
                        v21 = VCALL(v19, 10)(v19, v14);
                        if (v21 == sub_1404c0e60(((struct s_1404c0030_35 *)(*(uint64_u *)&local_2060[8])), ((struct s_1404c0030_36 *)(*(uint64_u *)&local_2060[24])))) {
                            v2 = v5 + 8;
                            if (v5 != v4) {
                                v5 = v2;
                                v6 = 1;
                                goto continue_b5;
                            }
                            return 1;
                        }
                        v14 = v14 + 1;
                    }
                }
            }
        }
    L_b24:
        v2 = v5 + 8;
        if (v5 == v4) {
            if ((v6 & 1) != 0) break;
            return 0;
        }
        v5 = v2;
    }
    return 1;
}

struct s_140192110_0 *sub_140192110(struct s_140192110_0 *a1)
{
    a1->f0x0_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x18_32 = 0;
    }
    a1->f0x1c_32 = 0xffffffff;
    sub_140192220(((struct s_14005bce0_43 *)(((char *)((void *)a1)) + 32)));
    a1->f0x58_8 = 0;
    return a1;
}

void sub_140192190(void *a1, struct s_140192190_1 *a2)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v6;
    void *v4;
    uint8_t local_38[17];

    sub_1401923f0(((struct s_140003fc0_0 *)(((char *)(a1)) + 8)), ((struct s_1400155c0_1 *)(local_38)), a2);
    v1 = *(uint32_u *)&local_38[12];
    if (*(uint8_t *)&local_38[16] == 0) {
        v2 = v1 >> 4;
        v3 = v1 & 0xf;
        v4 = *(ptr_u *)local_38;
    } else {
        v3 = v1 & 0xf;
        v4 = *(ptr_u *)local_38;
        v5 = a2->f0x0_32;
        v2 = v1 >> 4;
        v6 = v3 * 104 + (v2 * 1680 + (uint64_t)v4);
        *(uint32_u *)(v6 + 16) = v5;
        ((struct s_140192110_0 * (*)(FD_ANYARGS))sub_140192110)(v6 + 24, (uint8_t)v5);
    }
    sub_140192350(((struct s_140192190_1 *)(((char *)(v4)) + v2 * 1680 + v3 * 104 + 24)), a2); return;
}

struct s_140192220_0 *sub_140192220(struct s_140192220_0 *a1)
{
    *(v256_u *)a1 = v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000);
    *(uint64_u *)(((char *)((void *)a1)) + 32) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 40) = 0x3f8000003f800000;
    a1->f0x30_64 = 0x3f8000003f800000;
    return a1;
}

void *sub_140192240(uint64_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14, v15, v16;
    uint64_t v2;
    uint128_t v4, v8;
    void *v7, *v10;

    if ((uint32_t)a1 == 0) {
        v1 = (uint32_t)a1 << 4;
        v2 = (v1 & 0xf) * 104 + (uint64_t)(v1 >> 4) * 1680;
        return (void *)(v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 1680 ? (uint64_t)a2 + v2 + 24 : 0);
    }
    v3 = a1 - 1;
    v4 = (uint8_t)a3 & 0x7f;
    v5 = a3 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(a2)) + (uint64_t)v6 * 1680;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 104) != a3) goto continue_140192297;
                v13 = v12 | (v6 << 4);
                if (v13 == -1) {
                    v1 = (uint32_t)a1 << 4;
                    v2 = (v1 & 0xf) * 104 + (uint64_t)(v1 >> 4) * 1680;
                    return (void *)(v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 1680 ? (uint64_t)a2 + v2 + 24 : 0);
                }
                v14 = (uint32_t)a1 << 4;
                if (__builtin_expect(!!(v13 == v14), 0)) {
                    v1 = v13;
                    v2 = (v1 & 0xf) * 104 + (uint64_t)(v1 >> 4) * 1680;
                    return (void *)(v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 1680 ? (uint64_t)a2 + v2 + 24 : 0);
                }
                v1 = v13;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v1 >> 4) * 1680 + (v1 & 0xf)))) {
                        v2 = (v1 & 0xf) * 104 + (uint64_t)(v1 >> 4) * 1680;
                        return (void *)(v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 1680 ? (uint64_t)a2 + v2 + 24 : 0);
                    }
                    v15 = v1 + 1;
                    v1 = v15;
                } while (v14 != v1);
                v1 = v14;
                v2 = (v1 & 0xf) * 104 + (uint64_t)(v1 >> 4) * 1680;
                return (void *)(v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 1680 ? (uint64_t)a2 + v2 + 24 : 0);
            continue_140192297:
                v16 = (v11 - 1) & v11;
                v11 = v16;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    v1 = (uint32_t)a1 << 4;
    v2 = (v1 & 0xf) * 104 + (uint64_t)(v1 >> 4) * 1680;
    return (void *)(v2 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 1680 ? (uint64_t)a2 + v2 + 24 : 0);
}

int32_t sub_140192330(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(((char *)(sub_1401923a0(a1))) + 16);
    return v1;
}

struct s_140192350_0 *sub_140192350(struct s_140192350_0 *a1, struct s_140192350_1 *a2)
{
    v256_t v1;

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x18_32 = a2->f0x18_32;
    a1->f0x1c_32 = a2->f0x1c_32;
    v1 = *(v256_u *)(((char *)((void *)a2)) + 56);
    *(v256_u *)(((char *)((void *)a1)) + 32) = *(v256_u *)(((char *)((void *)a2)) + 32);
    *(v256_u *)(((char *)((void *)a1)) + 56) = v1;
    a1->f0x58_8 = a2->f0x58_8;
    return a1;
}

void *sub_1401923a0(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0xe33b9069)   != 0 ? a1 : NULL;
}

void sub_1401923d0(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(((char *)(sub_1401923a0(a1))) + 20);
    return;
}

void sub_1401923f0(struct s_1401923f0_0 *a1, struct s_1401923f0_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v6, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27;
    void *v3, *v7, *v10, *v24;
    uint8_t v5;
    uint128_t v8;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = *(uint32_u *)a3;
            v3 = (void *)a1->f0x8_64;
            v4 = v1 - 1;
            v5 = (uint8_t)v2 & 0x7f;
            v6 = (v2 >> 7) & v4;
            for (;;) {
                v7 = ((char *)(v3)) + (uint64_t)v6 * 1680;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = ((char *)(v7)) + 16;
                    v11 = (uint16_t)v9;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 104) != v2) goto continue_14019246c;
                        v13 = v1 << 4;
                        v14 = v12 | (v6 << 4);
                        if (v14 == v13) {
                            v15 = v13;
                        } else {
                            v16 = v14;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v16 >> 4) * 1680 + (v16 & 0xf)))) {
                                    v15 = v16;
                                    goto L_b19;
                                }
                                v17 = v16 + 1;
                                v16 = v17;
                            } while (v13 != v16);
                            v15 = v13;
                        }
                    L_b19:
                        a2->f0x8_32 = v13;
                        a2->f0xc_32 = v15;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_14019246c:
                        v18 = (v11 - 1) & v11;
                        v11 = v18;
                    } while (v11 != 0);
                }
                v19 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v19 != 0) break;
                v6 = (v6 + 1) & v4;
            }
            v20 = a1->f0x4_32;
            if (__builtin_expect(!!(v20 == v1 * 1392 / 100), 0)) {
                v21 = v20;
                goto continue_b12;
            }
            v22 = ctz32(v19);
            *(uint8_t *)(((char *)(v7)) + v22) = v5;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v23 = (v6 << 4) | v22;
            v25 = a1->f0x0_32 << 4;
            v24 = (void *)a1->f0x8_64;
            if (v23 == v25) {
                v26 = v23;
            } else {
                v26 = v23;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 1680 + (v26 & 0xf)))) break;
                    v27 = v26 + 1;
                    if (v25 == v27) {
                        v26 = v25;
                        break;
                    }
                    v26 = v27;
                }
            }
            a2->f0x0_64 = (uint64_t)v24;
            a2->f0x8_32 = v25;
            a2->f0xc_32 = v26;
            a2->f0x10_8 = 1;
            break;
        }
        v21 = 0;
    continue_b12:
        sub_140192770(a1, v21 << 1);
    }
    return;
}

struct class_1463e2020 *class_1463e2020::ctor_3()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0xe33b9069;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 33;
    return this;
}

uint64_t sub_1401925a0(void *a1)
{
    return ((uint64_t)(((char *)(sub_1401923a0(a1))) + 24));
}

void sub_1401925c0(struct s_1401925c0_0 *a1, struct s_1401925c0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v12, v13, v14;
    void *v2, *v10;
    uint64_t v6, v7, v8, v9, v16;
    v256_t v11;
    struct s_1401925c0_32 *v15;
    uint8_t local_78[56];

    a1->f0x0_64 = (uint64_t)a2;
    v1 = a1->f0x8_32;
    v3 = v1 << 4;
    v2 = (void *)a1->f0x10_64;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 1680 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 1680;
    v7 = (uint64_t)(v4 >> 4) * 1680 + (v4 & 0xf) * 104;
    if (__builtin_expect(!!(v7 != v6), 0)) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        do {
            v10 = ((char *)(v2)) + v9;
            *(uint8_t *)(((char *)(v10)) + 96) = 1;
            sub_140192220(((struct s_14005bce0_43 *)(local_78)));
            v11 = *(v256_u *)&local_78[24];
            *(v256_u *)(((char *)(v10)) + 40) = *(v256_u *)local_78;
            *(v256_u *)(((char *)(v10)) + 64) = v11;
            if (v4 == v3) {
                v12 = v3;
                goto continue_b12;
            }
            v12 = v4 + 1;
            for (;;) {
                if (v12 >= v3) {
                    if (__builtin_expect(!!(v12 == v3), 1)) {
                        v12 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v12 >> 4) * 1680 + (v12 & 0xf)))) break;
                v12 = v12 + 1;
            }
        continue_b12:
            v9 = (uint64_t)(v12 >> 4) * 1680 + (v12 & 0xf) * 104 + 16;
            v4 = v12;
        } while (v9 != v8);
        a2 = (struct s_1401925c0_1 *)a1->f0x0_64;
        v13 = a1->f0x8_32;
    } else {
        v13 = v1;
    }
    v14 = a2->f0x1c_32;
    if (v13 * 1392 / 100 < v14) {
        sub_140192770(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 8)), v14);
    }
    v15 = (struct s_1401925c0_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v15 != NULL), 0)) {
        sub_140161d00(v15);
        v16 = v15->f0x8_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 96);
    }
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    return;
}

void sub_140192770(struct s_140192770_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v15, *v17, *v18, *v19, *v23, *v28;
    int32_t v2, v20, v21, v25, v27;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v22, v26;
    uint128_t v24;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 1680;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 1680;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v13 = (uint64_t)v2 * 1680 + (uint64_t)v1;
    v14 = v1;
    do {
        v15 = ((char *)(v14)) + 16;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b10;
            v18 = (void *)a1->f0x8_64;
            v19 = ((char *)(v15)) + v16 * 104;
            v20 = *(uint32_u *)v19;
            v21 = a1->f0x0_32 - 1;
            v22 = (v20 >> 7) & v21;
            for (;;) {
                v23 = ((char *)(v18)) + v22 * 1680;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v21;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(((char *)(v23)) + v26) = (uint8_t)v20 & 0x7f;
            v27 = *(uint32_u *)v19;
            v28 = ((char *)(v23)) + v26 * 104;
            *(uint32_u *)(((char *)(v28)) + 16) = v27;
            ((struct s_142b7d450_0 * (*)(FD_ANYARGS))sub_142b7d450)(((char *)(v28)) + 24, ((char *)(v19)) + 8, (uint8_t)v27);
            *(uint8_t *)v17 = 128;
        continue_b10:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = ((char *)(v14)) + 1680;
    } while ((uint64_t)v14 != v13);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void sub_140192910(void *a1, void *a2, void *a3)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v6, v8;
    void *v4;
    v256_t v7;
    uint8_t local_40[17];

    sub_1401923f0(((struct s_140003fc0_0 *)(((char *)(a1)) + 8)), ((struct s_1400155c0_1 *)(local_40)), a2);
    v1 = *(uint32_u *)&local_40[12];
    if (*(uint8_t *)&local_40[16] == 0) {
        v3 = v1 & 0xf;
        v2 = v1 >> 4;
        v4 = *(ptr_u *)local_40;
    } else {
        v3 = v1 & 0xf;
        v4 = *(ptr_u *)local_40;
        v5 = *(uint32_u *)a2;
        v2 = v1 >> 4;
        v6 = v3 * 104 + (v2 * 1680 + (uint64_t)v4);
        *(uint32_u *)(v6 + 16) = v5;
        ((struct s_140192110_0 * (*)(FD_ANYARGS))sub_140192110)(v6 + 24, (uint8_t)v5);
    }
    v7 = *(v256_u *)a3;
    v8 = v3 * 104 + (v2 * 1680 + (uint64_t)v4);
    *(v256_u *)(v8 + 80) = *(v256_u *)(((char *)(a3)) + 24);
    *(v256_u *)(v8 + 56) = v7;
    return;
}

int8_t sub_1401929b0(struct class_14662c150 *a1)
{
    struct class_14662c150 *v1;
    struct s_1456db2e0_0 *v2, *v4;
    uint8_t v3;

    if (__builtin_expect(!!(a1->f0x190_64 != 0), 0)) {
        v1 = a1;
    } else {
        v2 = (struct s_1456db2e0_0 *)sub_140840aa0(((struct s_140840aa0_0 *)(&g_14aa36808)), 0, 0);
        a1->f0x190_64 = (uint64_t)v2;
        if (__builtin_expect(!!(v2 == NULL), 1)) {
            v1 = (struct class_14662c150 *)__clobbered_rcx;
        } else {
            v1 = (struct class_14662c150 *)a1->f0x40_64;
            if ((v1->f0x120_8 & 1) != 0) {
                if (a1->f0x1a0_64 == 0) {
                    a1->f0x1a0_64 = ((uint64_t)(sub_1456db2e0(v2, 0)));
                    v1 = (struct class_14662c150 *)__clobbered_rcx;
                }
            }
        }
    }
    if (a1->f0x198_64 != 0) {
        v3 = 1;
    } else {
        v4 = (struct s_1456db2e0_0 *)sub_140840aa0(((struct s_140840aa0_0 *)(&g_14aa36808)), 0, 0);
        v3 = v4 != NULL;
        a1->f0x198_64 = (uint64_t)v4;
    }
    return (a1->f0x190_64 != 0) & v3;
}

void sub_140192a50(struct class_14662c150 *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v6;
    uint64_t local_3d8;
    uint64_t local_3d0;
    uint8_t local_3c8[772];
    uint8_t local_4e[29];

    if (__builtin_expect(!!(a1->f0xad9_8 == 1), 0)) {
        a1->vt->vf31(a1);
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
    *(uint8_t *)&local_4e[22] = 0;
    *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 2;
    v1 = (void *)a1->f0x190_64;
    if (v1 != NULL) {
        v2 = ((char *)((void *)a1)) + 432;
        if (sub_144da31b0(((struct s_140837590_37 *)(v2))) == 0) {
            *(uint32_u *)&local_3c8[768] = 9;
            *(uint16_u *)&local_4e[8] = *(uint16_u *)(*(uint64_u *)v1 + 2004);
            v3 = (void *)a1->f0x40_64;
            VCALL(v3, 57)(v3, &local_3d0);
            sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), local_3d0, ((struct s_140094bc0_1 *)(v2)), local_3c8, 0);
        }
    }
    v4 = (void *)a1->f0x198_64;
    if (v4 != NULL) {
        v5 = ((char *)((void *)a1)) + 440;
        if (sub_144da31b0(((struct s_140837590_37 *)(v5))) == 0) {
            *(uint32_u *)&local_3c8[768] = 7;
            *(uint16_u *)&local_4e[8] = *(uint16_u *)(*(uint64_u *)v4 + 2004);
            v6 = (void *)a1->f0x40_64;
            VCALL(v6, 58)(v6, &local_3d8);
            sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), local_3d8, ((struct s_140094bc0_1 *)(v5)), local_3c8, 0);
        }
    }
    a1->f0xad9_8 = 0;
    sub_144de1380(local_4e);
    return;
}

void *class_146629100::vf58(void *a2)
{
    struct s_140192b90_32 *v1;

    v1 = (struct s_140192b90_32 *)this->f0x690_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        class_146629a40__vf58(((uint64_t)((struct class_146629a40 *)__noarg)), a2);
    } else {
        *(uint64_u *)a2 = v1->f0x5c_64;
    }
    return a2;
}

void sub_140192bd0(struct s_140192bd0_0 *a1)
{
    uint64_t v1;
    struct s_140192bd0_32 *v2;
    int32_t v3, v4, v7;
    int32_t v5, v8;
    uint8_t v6;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (struct s_140192bd0_32 *)sub_145148c90(*(uint32_u *)(v1 + 156));
    if (v2 == NULL || (uint8_t)(*(uint8_t *)(v1 + 250) - 5) > 1) {
        return;
    }
    v3 = v2->f0x204_32;
    if (v3 < 1) {
        return;
    }
    v4 = a1->f0x2c4_32;
    v5 = 0;
    do {
        v6 = v4 < 1;
        v7 = (uint32_t)sub_1450577d0(a1, v5);
        if (__builtin_expect(!!((((v7 > -1) | v6) & (v7 != 0)) == 0), 1)) {
            return;
        }
        v8 = v5 + 1;
        v5 = v8;
    } while ((uint32_t)v3 != v5);
    return;
}

void sub_140192c80(struct class_14662c150 *a1, uint32_t a2, uint64_t a3, struct s_1404a7310_2 *a4, uint8_t a5, uint32_t a6)
{
    uint32_t v1;
    uint8_t v2;
    struct s_140192c80_33 *v3;
    uint8_t local_3d8[890];
    uint8_t local_5e[29];

    if (sub_144da31b0(((struct s_140837590_37 *)(a4))) != 0) {
        return;
    }
    v1 = a6;
    v2 = a5;
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
    *(uint32_u *)&local_3d8[760] = v1;
    if (v2 != 0) {
        *(uint8_t *)&local_5e[22] = 0;
    } else {
        *(uint64_u *)&local_3d8[744] = 0;
    }
    *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 2;
    *(uint8_t *)&local_5e[26] = *(uint8_t *)(a1->f0x190_64 + 16);
    v3 = (struct s_140192c80_33 *)a1->f0x40_64;
    *(uint8_t *)&local_3d8[889] = (v3->f0x120_8 & 1) << 1;
    sub_140f29340(((struct s_140f29340_0 *)(local_3d8)), 0xdaccc972, ((struct s_1400016d0_33 *)(sub_144da3240(v3))), 1, 0x3f800000);
    *(uint32_u *)&local_3d8[768] = a2;
    sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), a3, a4, local_3d8, 1);
    sub_144de1380(local_5e);
    return;
}

void sub_140192d90(struct class_14662c150 *a1, uint64_t a2)
{
    int8_t v1;
    uint32_t v2;
    struct s_140192d90_34 *v3;
    bool v4;
    struct s_140192d90_36 *v5;
    uint8_t local_3c8[890];
    uint8_t local_4e[29];

    if (a1->f0x190_64 == 0) {
        return;
    }
    if (a1->f0x198_64 == 0) {
        return;
    }
    v1 = a2;
    sub_140192a50(a1);
    if (a1->f0x64c_8 != 1) {
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
    *(uint8_t *)&local_4e[22] = 0;
    *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 2;
    if (__builtin_expect(!!((uint8_t)a2 != 0), 0)) {
        *(uint32_u *)&local_3c8[760] = 2000;
    }
    v2 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v3 = (struct s_140192d90_34 *)sub_1450572a0(v2);
    v4 = v3 == NULL;
    if (__builtin_expect(!!(v4 || (v3->f0x11_8 & 0x40) == 0), 0)) {
        if ((uint8_t)sub_1453b65a0(((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))))), 27) != 0) {
            *(uint32_u *)&local_3c8[760] = 5000;
        }
    } else {
        *(uint32_u *)&local_3c8[760] = 5000;
    }
    if ((!v4 && (v3->f0x11_8 & 0x40) != 0) || a1->f0x64f_8 == 1) {
        v1 = 1;
    }
    v5 = ((struct s_14018e5b0_35 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    sub_140192fc0(a1, 6, v5->f0x28_64, ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 180)), ((uint64_t)(local_3c8)));
    sub_140192fc0(a1, 9, v5->f0xf8_64, ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 204)), ((uint64_t)(local_3c8)));
    sub_140192fc0(a1, 2, v5->f0xac_64, ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 148)), ((uint64_t)(local_3c8)));
    sub_140192fc0(a1, 5, v5->f0xb4_64, ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 172)), ((uint64_t)(local_3c8)));
    sub_14018e5b0(a1, v1);
    sub_140192fc0(a1, 8, v5->f0x20_64, ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 196)), ((uint64_t)(local_3c8)));
    *(uint64_u *)&local_3c8[744] = 0;
    *(uint8_t *)&local_4e[26] = *(uint8_t *)(a1->f0x198_64 + 16);
    *(uint8_t *)&local_3c8[889] = (*(uint8_t *)(a1->f0x40_64 + 288) & 1) << 1;
    sub_140192fc0(a1, 7, v5->f0x18_64, ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 188)), ((uint64_t)(local_3c8)));
    sub_140191490(a1, *(uint32_u *)&local_3c8[760]);
    sub_144ec35b0(((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))))), 27, 0);
    sub_144de1380(local_4e);
    return;
}

void sub_140192fc0(struct class_14662c150 *a1, uint32_t a2, uint64_t a3, struct s_1404a7310_2 *a4, uint64_t a5)
{
    struct s_140192fc0_32 *v1;

    v1 = (struct s_140192fc0_32 *)a5;
    if (sub_144da31b0(((struct s_140837590_37 *)(a4))) == 0) {
        v1->f0x300_32 = a2;
        sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), a3, a4, v1, 1);
    }
    return;
}
