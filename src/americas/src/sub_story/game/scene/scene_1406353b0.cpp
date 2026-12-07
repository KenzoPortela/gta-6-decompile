#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_1401945a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140209690.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/peds/peds_1402deeb0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/stats/stats_140467ab0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/renderer/renderer_1404cf920.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/scene/scene_140637aa0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141090f40.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/camera/camera_14124ea50.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/task/ai_141f700c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fd8c0.h"
#include "americas/src/sub_story/game/scene/scene_14244c250.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/scene/scene_14412fe80.h"
#include "americas/src/sub_story/game/scene/scene_14412ff90.h"
#include "americas/src/sub_story/game/scene/scene_144130bd0.h"
#include "americas/src/sub_story/game/scene/scene_144130be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/scene/scene_144da3250.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144eed290.h"
#include "americas/src/sub_story/game/task/ai_144efb3d0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/scene/scene_144fb0f30.h"
#include "americas/src/sub_story/game/scene/scene_145007090.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/scene/scene_1450467d0.h"
#include "americas/src/sub_story/game/script/script_14506cc20.h"
#include "americas/src/sub_story/game/peds/peds_1450b4690.h"
#include "americas/src/sub_story/game/scene/scene_1451a7ac0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/audio/audio_145292680.h"
#include "americas/src/sub_story/game/streaming/streaming_1452a8df0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/network/network_1452d0140.h"
#include "americas/src/sub_story/game/network/network_1452d0190.h"
#include "americas/src/sub_story/game/network/network_1452d0320.h"
#include "americas/src/sub_story/game/network/network_1452db090.h"
#include "americas/src/sub_story/game/scene/scene_1453506d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145350910.h"
#include "americas/src/sub_story/game/scene/scene_1453509b0.h"
#include "americas/src/sub_story/game/scene/scene_145350ce0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/audio/audio_145469660.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/renderer/renderer_145a21c50.h"
#include "americas/src/sub_story/game/animation/animation_145baba50.h"

void class_1465a9c60::vf2()
{
    uint32_t v1, v4, v8, v10, v13, v14, v15, v17, v20, v21, v25, v27, v28, v29, v31;
    uint64_t v2, v11, v12, v16, v22;
    struct s_1406353b0_32 *v3, *v32;
    struct s_1406353b0_35 *v5;
    int32_t v6, v9;
    struct s_1451e3ff0_1 *v7;
    uint128_t v18, v24;
    float v19;
    void *v23;
    uint8_t v26;
    struct s_1406353b0_42 *v30;
    struct s_140636100_1 *v33;
    uint32_t local_ac;
    uint8_t local_a8[20];
    uint128_t local_88;
    uint128_t local_78;
    uint32_t local_68;

    v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v2 = sub_144fb0f30(v1);
    v3 = (struct s_1406353b0_32 *)this->f0x40_64;
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        sub_1450467d0(v3, 0xca7f3d09, 0.0f); return;
    }
    v4 = *(uint32_u *)(sub_144da3240(v3) + 156);
    v5 = (struct s_1406353b0_35 *)sub_145007090(v4);
    if (v5 != NULL) {
        v6 = v5->f0x660_32;
        if (__builtin_expect(!!((uint32_t)v6 != this->f0x450_32), 0)) {
            v7 = (struct s_1451e3ff0_1 *)this->f0x3b8_64;
            v8 = *(uint32_u *)(g_1465ab520 + ((int64_t)v6 << 2));
            v9 = (uint32_t)sub_145352f90(v7);
            if (__builtin_expect(!!(v9 < 1 || v7 == NULL), 0)) {
                v10 = 0xffffffff;
            } else {
                v11 = 0;
                v12 = (uint32_t)(v9 - 1);
                do {
                    v13 = (uint32_t)(v11 + v12) >> 1;
                    v14 = (uint32_t)sub_145352f70(v7, v13);
                    if (v14 < v8) {
                        v11 = v13 + 1;
                    } else {
                        if (v14 <= v8) {
                            sub_1451e3fc0(&local_ac, v7, v13);
                            v10 = local_ac;
                            goto L_b33;
                        }
                        v12 = v13 - 1;
                    }
                } while ((int32_t)v11 <= (int32_t)v12);
                v10 = 0xffffffff;
            }
        L_b33:
            this->f0x388_64 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v10, 214)));
        }
        v15 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
        v16 = sub_144e6ea40(v15);
        if (v16 == 0) {
            v17 = 0xe38fcf16;
        } else {
            sub_14013fb30(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v16))))), local_a8, 0x7a354bc0);
            v17 = *(uint32_u *)local_a8;
        }
        this->f0x4a9_8 = (this->f0x4a9_8 & 0xfe) | (this->f0x458_32 != v17);
        this->f0x458_32 = v17;
        local_78 = *(uint128_t *)(((uint64_t (*)(FD_ANYARGS))sub_144da3240)(this->f0x40_64, __noarg)   + 112);
        sub_144dc3790(&local_78, local_a8);
        v18 = *(uint32_u *)&local_a8[4];
        local_88 = *(uint128_t *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 112);
        sub_144dc3790(&local_88, &local_68);
        if (((uint32_t)sub_1450b4690(local_68, v18) & 0xfffffffe) == 6) {
            v19 = 0.5f;
        } else {
            v19 = 0.0f;
        }
        v20 = this->f0x4a0_32;
        if (v20 != 0) {
            if (*(uint32_u *)&g_14abbef40 - v20 < (uint32_t)f32_to_i64_trunc(*(float_u *)(g_149e2fe74 + ((uint64_t)*(uint8_t *)&g_149e2fe80 << 2)))) goto L_b11;
        }
        v21 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
        v22 = sub_144da28f0(v21);
        if (__builtin_expect(!!((uint8_t)sub_1453506d0(((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))))), (uint8_t)v22) != 0), 0)) {
            this->f0x4a0_32 = *(uint32_u *)&g_14abbef40;
        }
    L_b11:
        v23 = ((char *)((void *)this)) + 720;
        sub_144ef0d70(((struct s_14007b770_0 *)(v23)), 0.01f, 0.001f);
        ((int8_t (*)(FD_ANYARGS))sub_145350910)(v23, f32_max_x86(this->f0x468_f32, v19), *(uint32_u *)&g_14abbef40,   &v24);
        sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0xca7f3d09, v24);
        if (this->f0x46c_32 < *(uint32_u *)&g_14abbef40) {
            this->f0x468_32 = 0;
        }
        v25 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
        if (sub_144e63d10(v25) == 0) {
            v26 = 0;
        } else {
            v27 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
            v28 = *(uint32_u *)(sub_144e63d10(v27) + 564);
            v26 = (uint8_t)(v28 >> 15) & 4;
        }
        this->f0x4a9_8 = (this->f0x4a9_8 & 0xfb) | v26;
        v29 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
        v30 = (struct s_1406353b0_42 *)sub_144e63d10(v29);
        if (v30 == NULL) {
            this->f0x480_32 = 0;
            v31 = 0;
        } else {
            v31 = v30->f0x6bc_32;
            this->f0x480_32 = v30->f0x6cc_32;
        }
        this->f0x47c_32 = v31;
        sub_1406357e0(this);
        sub_1406363a0(this);
        sub_140635950(this);
        sub_1406366c0(this);
        sub_140635c50(this);
        sub_1406358e0(this, (uint32_t)v6);
        sub_140636be0(this);
        sub_1453509b0(this);
        sub_140635a30(this);
        sub_140635860(this);
        this->f0x450_32 = v6;
    }
    v32 = (struct s_1406353b0_32 *)this->f0x40_64;
    v33 = (struct s_140636100_1 *)VCALL(v32, 20)(v32, 0);
    if (v33 != NULL) {
        sub_140636100(((struct s_140636100_0 *)(local_a8)), v33, *(uint32_u *)(this->f0x40_64 + 168));
        this->f0x3a8_32 = *(uint32_u *)&local_a8[16];
        *(uint128_u *)(((char *)((void *)this)) + 920) = *(uint128_u *)local_a8;
    }
    return;
}

void sub_1406357e0(struct class_1465a9c60 *a1)
{
    uint64_t v1, v2;

    v1 = sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
    v2 = sub_140635820(*(uint64_u *)&g_1499fc888, v1);
    a1->f0x4a9_8 = (a1->f0x4a9_8 & 0xfd) | ((uint8_t)v2 << 1);
    return;
}

int8_t sub_140635820(uint64_t a1, uint64_t a2)
{
    struct s_140635820_32 *v1;
    bool v2;

    v1 = (struct s_140635820_32 *)sub_1452cd260(a1);
    v2 = v1 != NULL;
    if (__builtin_expect(!!(v2), 0)) {
        a1 = (uint32_t)sub_14244c870(v1->f0x14_32, ((void *)(v1->f0x18_64)), a2);
    }
    return v2 & (uint8_t)a1;
}

uint64_t sub_140635860(struct class_1465a9c60 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v4;

    v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = ((uint64_t)(sub_144d9f7c0(v1)));
    v3 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v4 = sub_144fb0f30(v3);
    if (v2 != 0 && (uint8_t)v4 != 0) {
        sub_140635e90(a1);
    }
    if (a1->f0x3e8_64 == 0) {
        a1->f0x454_32 = 0xe38fcf16;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1406358d0)(a1)));
}

void sub_1406358d0(struct class_1465a9c60 *a1)
{
    a1->f0x14c_32 = 0;
    return;
}

void sub_1406358e0(struct class_1465a9c60 *a1, int32_t a2)
{
    struct s_1406358e0_32 *v1;
    float v2, v3;

    if ((int32_t)a1->f0x450_32 <= a2) {
        v1 = (struct s_1406358e0_32 *)a1->f0x388_64;
        if (v1 != NULL) {
            v2 = *(float_u *)&g_149e70d90 * v1->f0x1c_f32 / (v1->f0x20_f32 + 1e-6f) + a1->f0x460_f32;
            a1->f0x460_f32 = v2;
            v3 = v1->f0x1c_f32;
            a1->f0x460_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < v3), (uint128_t)as_u32(v3), (uint128_t)as_u32(f32_min_x86(0.0f, v2)));
            return;
        }
    }
    a1->f0x460_32 = 0;
    return;
}

void sub_140635950(struct class_1465a9c60 *a1)
{
    struct s_140635950_32 *v1;
    uint32_t v2, v3, v4;
    uint8_t local_4c[4];
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = (struct s_140635950_32 *)a1->f0x40_64;
    if (__builtin_expect(!!((v1->f0x120_8 & 1) != 0), 0)) {
        sub_144dece10(local_4c, ((struct s_1400016d0_33 *)(sub_144da3240(v1))));
        if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_4c, *(uint16_u *)&local_4c[2]) != 0) {
            v2 = 0;
            a1->f0x45c_32 = v2;
            return;
        }
        v3 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        if (sub_144e63d10(v3) != 0) {
            v4 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
            if ((uint8_t)sub_1405cc8e0(((struct s_1405cc8e0_0 *)(sub_144e63d10(v4)))) != 0) {
                v2 = 0;
                a1->f0x45c_32 = v2;
                return;
            }
        }
        if ((a1->f0x4aa_8 & 4) == 0) {
            v2 = 0;
        } else {
            local_48 = *(uint128_t *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 112);
            sub_144dc3790(&local_48, local_38);
            v2 = (uint32_t)sub_1452db830(local_38);
        }
    } else {
        v2 = 0;
    }
    a1->f0x45c_32 = v2;
    return;
}

void sub_140635a30(struct class_1465a9c60 *a1)
{
    uint32_t v1, v7, v10, v11, v14;
    struct s_140635a30_33 *v2;
    float v3;
    void *v4, *v15, *v16;
    struct s_140635a30_34 *v5;
    struct s_1451fcd90_0 *v6;
    uint64_t v8, v9, v12, v13;
    struct s_1409519a0_0 *v17;
    uint64_t local_400;
    uint32_t local_3f8;
    uint32_t local_3f0;
    uint8_t local_3e8[8];
    uint8_t local_6e[29];

    v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (struct s_140635a30_33 *)sub_144e63d10(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x6cc_f32;
        if (v3 > 0.0f) {
            v4 = ((char *)((void *)a1)) + 892;
            if (sub_144da31b0(((struct s_140837590_37 *)(v4))) == 0) {
                v5 = (struct s_140635a30_34 *)sub_1406366b0(((void *)(a1->f0x40_64)), 0);
                v6 = (struct s_1451fcd90_0 *)v5->f0x0_64;
                v7 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1451fcdb0)(v6, 0);
                if (__builtin_expect(!!(v7 != 0 && v6 != NULL), 1)) {
                    v8 = 0;
                    v9 = v7 - 1;
                    do {
                        v10 = (uint32_t)(v8 + v9) >> 1;
                        v11 = (uint32_t)sub_1451fcd90(v6, v10);
                        if (v11 < 0x580cc5a2) {
                            v8 = v10 + 1;
                        } else {
                            if (v11 == 0x580cc5a2) {
                                sub_145213f90(((struct s_140196350_32 *)(local_3e8)), v6, v5->f0xc_32, v10);
                                goto L_b15;
                            }
                            v9 = v10 - 1;
                        }
                    } while ((int32_t)v8 <= (int32_t)v9);
                }
                *(uint64_u *)local_3e8 = 0xffffffffffffffff;
            L_b15:
                v12 = *(uint32_u *)&g_14ab4344c;
                v13 = *(uint64_u *)local_3e8;
                local_400 = v13;
                sub_145213ee0(((struct s_140196350_32 *)(&local_400)), ((struct s_140196350_32 *)(local_3e8)));
                if (__builtin_expect(!!(*(uint32_u *)local_3e8 - 1 <= 0xfffffffc), 0)) {
                    *(uint64_u *)local_3e8 = v12 | 0xffffffff00000000;
                    sub_145213ee0(((struct s_140196350_32 *)(local_3e8)), ((struct s_140196350_32 *)(&local_3f0)));
                    v14 = local_3f0;
                    sub_145213ee0(((struct s_140196350_32 *)(&local_400)), ((struct s_140196350_32 *)(&local_3f8)));
                    if (v14 != local_3f8) {
                        sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
                        *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 0x80;
                        *(uint8_t *)&local_6e[22] = 0;
                        sub_14544b920(((struct s_1402232b0_2 *)(local_3e8)), 0xbca972d6, v3, 1);
                        sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), v13, ((struct s_140094bc0_1 *)(v4)), ((uint64_t)(local_3e8)), 1);
                        sub_144de1380(local_6e);
                    }
                }
            }
            v15 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v4)));
            if (v15 == NULL) {
                return;
            }
            v16 = *(ptr_u *)v15;
            VTCALL(v16, 3)(v15, 0xbca972d6, v16);
            return;
        }
    }
    v17 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 892)));
    if (v17 != NULL) {
        sub_1409519a0(v17, 1, 0x7585d45d); return;
    }
    return;
}

void sub_140635c50(struct class_1465a9c60 *a1)
{
    void *v1, *v12;
    uint128_t v2, v3, v4, v5, v7, v8, v9, v10, v14, v15, v16;
    float v6, v13, v17;
    uint32_t v11;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (void *)a1->f0x40_64;
    VCALL(v1, 25)(v1, &local_78);
    sub_144ec37c0(&local_88);
    v2 = v_fsub32x4(local_88, local_78);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32(rsqrtss((uint32_t)v5));
    v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v5)), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * as_f32((uint32_t)v5), -0.5f, 0.5f), v6, v6) * as_f32((uint32_t)v5)), 0, 32);
    v8 = insert128(v7, as_u32(as_f32((uint32_t)v7) - a1->f0x464_f32), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    ((int8_t (*)(FD_ANYARGS))sub_145350910)(((char *)((void *)a1)) + 1048, insert128(v8, as_u32(as_f32((uint32_t)v8) * *(float_u *)&g_14abbef54), 0, 32), *(uint32_u *)&g_14abbef40,   &v9);
    if ((*(uint8_t *)&g_14ab75da8 & 2) == 0) {
        v9 = 0;
    }
    a1->f0x470_32 = v9;
    v10 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_1499fac50)), v5);
    v11 = *(uint32_u *)&g_14abbef40;
    v12 = ((char *)((void *)a1)) + 1076;
    v13 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_1499fabe0)), v9));
    v14 = exp2f(v13 * 0.1660964f);
    v15 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13 + 99.0f), insert128(v14, as_u32(as_f32((uint32_t)v14) + -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000));
    ((int8_t (*)(FD_ANYARGS))sub_145350910)(v12, insert128(v15, as_u32(f32_fma(as_f32((uint32_t)v10), as_f32((uint32_t)v15), 1.0f)), 0, 32), v11,   &v16);
    v17 = as_f32(((uint32_t)v16 & 0x7fffff) | 0x3f800000);
    a1->f0x474_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v16) + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v17, f32_fma(v17, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v16 >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    a1->f0x478_f32 = f32_fma(as_f32((uint32_t)v10), as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_1499fac18)), a1->f0x470_32)) + -1.0f, 1.0f);
    a1->f0x464_32 = v7;
    return;
}

void sub_140635e90(struct class_1465a9c60 *a1)
{
    uint32_t v1, v3, v6, v7, v8, v9, v11, v13;
    struct s_140635e90_33 *v2;
    struct s_140635e90_35 *v4;
    uint128_t v5, v12;
    bool v10;
    struct s_140635e90_37 *v14;
    int32_t v15;
    uint64_t v16, v17;
    void *v18;
    uint8_t v19;
    uint8_t local_3d8[890];
    uint8_t local_5e[23];

    if (__builtin_expect(!!(a1->f0x14c_32 == 0), 1)) {
        return;
    }
    v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (struct s_140635e90_33 *)sub_144e63d10(v1);
    v3 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v4 = (struct s_140635e90_35 *)sub_145007090(v3);
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
    *(uint8_t *)&local_5e[22] = 0;
    *(uint32_u *)&local_3d8[332] = a1->f0x460_32;
    sub_14544b920(((struct s_1402232b0_2 *)(local_3d8)), 0x397a5a8, v2->f0x6bc_32, 1);
    if ((a1->f0x4a9_8 & 4) == 0) {
        v5 = 0;
    } else {
        v5 = 0x3f800000;
    }
    sub_14544b920(((struct s_1402232b0_2 *)(local_3d8)), 0x4b81bd0, v5, 1);
    ((uint64_t (*)(FD_ANYARGS))sub_144da3240)(a1->f0x40_64, 208);
    sub_14544b920(((struct s_1402232b0_2 *)(local_3d8)), 0x32bed562, 0.0f, 1);
    v6 = a1->f0x458_32;
    if (__builtin_expect(!!(v6 == 0x352b432f || v6 == 0x47e52957 || v6 == 0x5ae39c46), 0)) {
        v7 = 1;
    } else {
        v7 = v6 == 0x60beef6e;
    }
    if (v6 == 0xbb0a5ef1 || v6 == 0xf27a04b2 || v6 == 0x7e339c8e) {
        v8 = 1;
    } else {
        v8 = v6 == 0x4a71548c;
    }
    v9 = v8 | v7;
    v10 = v4 == NULL;
    if (__builtin_expect(!!(v10), 0)) {
        v11 = 0;
    } else {
        v11 = v4->f0x610_f32 > *(float_u *)(g_1499fab38 + ((uint64_t)*(uint8_t *)&g_1499fab44 << 2));
    }
    if ((v9 | v11) == 0) {
        v12 = 0;
    } else {
        v12 = 0x3f800000;
    }
    sub_14544b920(((struct s_1402232b0_2 *)(local_3d8)), 0xcb576c01, v12, 1);
    sub_140f29340(((struct s_140f29340_0 *)(local_3d8)), 0xdaccc972, ((struct s_1400016d0_33 *)(((uint64_t (*)(FD_ANYARGS))sub_144da3240)(a1->f0x40_64, 1))), 0, 0x3f800000);
    v13 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v14 = (struct s_140635e90_37 *)sub_144f03110(v13);
    if (v14 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_14296b080(v14->f0x50_32) != 0), 0)) {
            *(uint8_t *)&local_3d8[889] = 8;
        }
    }
    v15 = a1->f0x14c_32;
    if (v15 == 0) {
        sub_144de1380(local_5e);
        return;
    }
    v16 = (int64_t)v15 << 4;
    v17 = 268;
    for (;;) {
        v18 = ((char *)((void *)a1)) + v17;
        v19 = *(uint8_t *)(((char *)(v18)) + 12);
        if (*(uint32_u *)v18 == 10) {
            if ((uint8_t)sub_14412fe80(a1->f0x458_32) != 0) {
                *(uint32_u *)v18 = 4;
            }
        }
        sub_14412ff90(a1, ((struct s_140133020_3 *)(v18)), ((struct s_14544bea0_1 *)(local_3d8)));
        if (!v10) {
            sub_1451a8a10(((struct s_1402e9420_0 *)(v4)), v19);
        }
        if (v17 - v16 != 252) {
            v17 = v17 + 16;
        } else {
            break;
        }
    }
    sub_144de1380(local_5e);
    return;
}

void sub_140636100(struct s_140636100_0 *a1, struct s_140636100_1 *a2, uint32_t a3)
{
    struct s_1406362f0_2 *v1;
    uint32_t v2, v3;
    int16_t v4, v6, v8, v10, v12, v14, v16;
    struct s_1406362f0_2 *v5;
    struct s_1406362f0_2 *v7;
    struct s_1406362f0_2 *v9;
    struct s_1406362f0_2 *v11;
    struct s_1406362f0_2 *v13;
    struct s_1406362f0_2 *v15;
    struct s_1406362f0_2 *v17;
    uint32_t local_1c;

    *(uint64_u *)a1 = 0x53f800000;
    local_1c = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0;
    a1->f0x10_8 = a1->f0x10_8 & 0xfc;
    if (a3 != -1) {
        v1 = (struct s_1406362f0_2 *)sub_140260900(1, 6, a3);
        sub_1406362f0(a1, &local_1c, v1);
        v2 = local_1c;
        if (v2 != 0) {
            v3 = v2;
            goto L_b10;
        }
    }
    v4 = a2->f0x34c_16;
    if (v4 != -1) {
        v5 = (struct s_1406362f0_2 *)sub_140260900(0, 6, (uint32_t)v4);
        sub_1406362f0(a1, &local_1c, v5);
    }
    v6 = a2->f0x374_16;
    if (v6 != -1) {
        v7 = (struct s_1406362f0_2 *)sub_140260900(0, 6, (uint32_t)v6);
        sub_1406362f0(a1, &local_1c, v7);
    }
    v8 = a2->f0x39c_16;
    if (v8 != -1) {
        v9 = (struct s_1406362f0_2 *)sub_140260900(0, 6, (uint32_t)v8);
        sub_1406362f0(a1, &local_1c, v9);
    }
    v10 = a2->f0x3c4_16;
    if (v10 != -1) {
        v11 = (struct s_1406362f0_2 *)sub_140260900(0, 6, (uint32_t)v10);
        sub_1406362f0(a1, &local_1c, v11);
    }
    v12 = a2->f0x3ec_16;
    if (v12 != -1) {
        v13 = (struct s_1406362f0_2 *)sub_140260900(0, 6, (uint32_t)v12);
        sub_1406362f0(a1, &local_1c, v13);
    }
    v14 = a2->f0x414_16;
    if (v14 != -1) {
        v15 = (struct s_1406362f0_2 *)sub_140260900(0, 6, (uint32_t)v14);
        sub_1406362f0(a1, &local_1c, v15);
    }
    v16 = a2->f0x43c_16;
    if (v16 != -1) {
        v17 = (struct s_1406362f0_2 *)sub_140260900(0, 6, (uint32_t)v16);
        sub_1406362f0(a1, &local_1c, v17);
    }
    v3 = local_1c;
L_b10:
    if (v3 > 1) {
        a1->f0x0_f32 = a1->f0x0_f32 / (float)(int64_t)(uint64_t)v3;
    }
    return;
}

void sub_1406362f0(struct s_1406362f0_0 *a1, void *a2, struct s_1406362f0_2 *a3)
{
    uint64_t rax;
    uint32_t v1, v5, v9;
    void *v2;
    uint64_t v3, v8;
    float v4, v7;
    struct s_1406362f0_32 *v6;
    uint8_t v10;
    uint8_t local_18[8];

    *(uint64_u *)local_18 = rax;
    if (__builtin_expect(!!(a3 == NULL), 1)) {
        return;
    }
    v1 = a3->f0x180_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 17;
    v3 = 0;
    v4 = as_f32(a1->f0x0_32);
    v5 = v1;
    do {
        v6 = ((struct s_1406362f0_32 *)(*(ptr_u *)(((char *)((void *)a3)) + (v3 << 3))));
        if (v6 == NULL) goto continue_b8;
        v7 = v6->f0xe8_f32;
        v9 = v6->f0xf4_32;
        v8 = v6->f0xec_64;
        *(uint8_t *)&local_18[6] = v6->f0xfb_8;
        v10 = v6->f0xf8_8;
        *(uint16_u *)&local_18[4] = v6->f0xf9_16;
        if (__builtin_expect(!!(*(uint32_u *)a2 == 0), 0)) {
            a1->f0x4_64 = v8;
            a1->f0xc_32 = v9;
            a1->f0x10_8 = v10;
            a1->f0x13_8 = *(uint8_t *)&local_18[6];
            *(uint16_u *)v2 = *(uint16_u *)&local_18[4];
            v4 = v7;
        } else {
            v4 = v4 + v7;
        }
        a1->f0x0_32 = as_u32(v4);
        *(uint32_u *)a2 = *(uint32_u *)a2 + 1;
        v5 = a3->f0x180_32;
    continue_b8:
        v3 = v3 + 1;
    } while (v3 < v5);
    return;
}

void sub_1406363a0(struct class_1465a9c60 *a1)
{
    struct s_1406363a0_32 *v1, *v5;
    uint8_t v2, v8;
    bool v3, v7;
    uint64_t v4, v11, v14, v16, v20, v21, v22;
    uint128_t v6;
    uint32_t v9, v18;
    struct s_1406363a0_35 *v10;
    struct s_1406363a0_36 *v12;
    int32_t v13, v15, v19;
    struct s_1406363a0_37 *v17;
    uint8_t local_178[40];
    uint8_t local_150[8];

    v1 = (struct s_1406363a0_32 *)a1->f0x40_64;
    v2 = v1->f0x4e0_8 & 2;
    v3 = v2 == 0;
    v4 = sub_140051b90(((struct class_1463e5de0 *)(*(uint64_u *)(sub_144da3240(v1) + 32))));
    v5 = (struct s_1406363a0_32 *)a1->f0x40_64;
    ((void (*)(FD_ANYARGS))sub_14506cc20)(v5->f0xa2_16, 0x66778478,   &v6);
    v7 = as_f32((uint32_t)v6) > 0.0f;
    v8 = v7;
    if (__builtin_expect(!!(*(uint8_t *)&g_1499fc730 != 0), 1)) {
        if (((v2 >> 1) | (uint8_t)v4) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_140636650(a1, v3) != 0), 0)) {
                sub_1452cd7d0(((struct class_1465fb480 *)(a1->f0x40_64)), 1, 0xffffffff, -1.0f);
            }
        }
        if (!(as_f32((uint32_t)v6) > 0.0f)) {
            return;
        }
    } else if (v7) {
        if (((v2 >> 1) | (uint8_t)v4) == 0) {
            if ((uint8_t)sub_140636650(a1, v3) == 0) {
                sub_140637a50(((struct class_1465fb480 *)(a1->f0x40_64)), *(uint32_u *)(g_1499fae78 + ((uint32_t)v3 << 5)));
            }
        }
    } else {
        if (v2 == 0) {
            if ((uint8_t)sub_140636650(a1, v3) != 0) {
                sub_1452cd7d0(((struct class_1465fb480 *)(a1->f0x40_64)), 0, 0xffffffff, -1.0f); return;
            }
            return;
        }
        if (*(uint8_t *)&g_1499fae85 == 0 && *(uint8_t *)&g_1499fae84 != 1) {
            return;
        }
        v9 = *(uint32_u *)(((uint64_t (*)(FD_ANYARGS))sub_144da3240)(v5, 120)   + 156);
        v10 = (struct s_1406363a0_35 *)sub_144da10f0(v9);
        if (v10 == NULL) {
            return;
        }
        v11 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
        v12 = (struct s_1406363a0_36 *)sub_145203960(((void *)(v10->f0x650_64)), ((void *)(v10->f0x660_64)), 16, 1);
        if (v12 == NULL) {
            *(uint8_t *)&g_1499fae84 = v7;
            return;
        }
        v13 = v12->f0x68_32;
        if (v13 >= 1) {
            v14 = (int64_t)v13 + 1;
            v15 = 0;
            do {
                v16 = *(uint64_u *)(((char *)((void *)v12)) + (v14 << 3) + 16);
                if (v16 != 0) {
                    *(uint64_u *)(local_178 + ((int64_t)v15 << 3) + 40) = v16;
                    v15 = v15 + 1;
                }
                v14 = v14 - 1;
            } while (v14 > 1);
            while (v15 != 0) {
                v17 = ((struct s_1404f4ef0_43 *)(*(ptr_u *)(local_178 + ((int64_t)v15 << 3) + 32)));
                if (__builtin_expect(!!((v17->f0xd0_32 & 0x7ff) == 13), 0)) {
                    *(uint32_u *)&local_150[4] = 0;
                    v18 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
                    if ((uint8_t)sub_14124ea50(v18, ((struct s_14001b020_1 *)(local_150))) == 0) break;
                    if ((*(uint32_u *)&local_150[4] & 3) != 1) break;
                    v8 = (uint8_t)sub_14134c740(v17, 1, 0, v11, 0);
                    break;
                }
                v19 = v17->f0x68_32;
                v15 = v15 - 1;
                if (v19 < 1) continue;
                v20 = (int64_t)v19 + 1;
                do {
                    v21 = *(uint64_u *)(((char *)((void *)v17)) + (v20 << 3) + 16);
                    if (v21 != 0) {
                        *(uint64_u *)(local_178 + ((int64_t)v15 << 3) + 40) = v21;
                        v15 = v15 + 1;
                    }
                    v20 = v20 - 1;
                } while (v20 > 1);
            }
        }
        *(uint8_t *)&g_1499fae84 = v8;
        if (v8 == 0) {
            return;
        }
    }
    v22 = ((uint32_t)v3 << 5) + (uint64_t)g_1499fae80;
    *(uint32_u *)v22 = *(uint32_u *)v22 + 1;
    return;
}

int32_t sub_140636650(struct class_1465a9c60 *a1, uint32_t a2)
{
    void *v1, *v3;
    uint32_t v2, v4;
    uint64_t v5;

    v1 = (void *)a1->f0x40_64;
    if (VCALL(v1, 20)(v1, 0)   == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x40_64;
        v4 = *(int16_u *)(VCALL(v3, 20)(v3, 0)   + 844);
        v5 = sub_145292680(v4);
        v2 = (uint32_t)v5 == *(uint32_u *)(g_1499fae78 + ((uint64_t)a2 << 5));
    }
    return v2;
}

void *sub_1406366b0(void *a1, uint8_t a2)
{
    return ((char *)(a1)) + (uint64_t)a2 * 120 + 752;
}

void sub_1406366c0(struct class_1465a9c60 *a1)
{
    struct s_1406366c0_32 *v1, *v12;
    struct s_1406366c0_33 *v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v13, v14, v15;
    uint128_t v11, v18, v26, v31, v36;
    struct s_1406366c0_34 *v16;
    float v17, v19, v21, v25, v27, v28, v30, v32, v33, v35, v37, v38;
    uint32_t v20, v22, v23;
    struct s_1406366c0_35 *v24;
    struct s_1406366c0_36 *v29;
    struct s_1406366c0_37 *v34;
    uint8_t local_4c[4];

    v1 = (struct s_1406366c0_32 *)a1->f0x40_64;
    v2 = (struct s_1406366c0_33 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v1, 44)(v1))), 0xcadd9676);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((*(uint8_t *)(v2->f0x48_64 + 30) & 8) != 0) {
            v3 = sub_140636bb0(0);
            v4 = sub_140636bc0((uint32_t)v3);
            if ((uint8_t)v4 != 255) {
                if (__builtin_expect(!!((int32_t)sub_140209690(v2, (uint8_t)v4) > 1), 0)) {
                    a1->f0x34c_32 = 0x3f800000;
                }
            }
            v5 = sub_140636bb0(1);
            v6 = sub_140636bc0((uint32_t)v5);
            if ((uint8_t)v6 != 255) {
                if (__builtin_expect(!!((int32_t)sub_140209690(v2, (uint8_t)v6) > 1), 0)) {
                    a1->f0x350_32 = 0x3f800000;
                }
            }
            v7 = sub_140636bb0(2);
            v8 = sub_140636bc0((uint32_t)v7);
            if ((uint8_t)v8 != 255) {
                if (__builtin_expect(!!((int32_t)sub_140209690(v2, (uint8_t)v8) > 1), 0)) {
                    a1->f0x354_32 = 0x3f800000;
                }
            }
            v9 = sub_140636bb0(3);
            v10 = sub_140636bc0((uint32_t)v9);
            if ((uint8_t)v10 == 255) {
                return;
            }
            if ((int32_t)sub_140209690(v2, (uint8_t)v10) < 2) {
                return;
            }
            a1->f0x358_32 = 0x3f800000;
            return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1451ed070() != 0), 0)) {
        return;
    }
    v11 = sub_140636ba0();
    sub_144dece10(local_4c, ((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))))));
    if (__builtin_expect(!!((uint8_t)sub_144d9d7a0(*(uint16_u *)local_4c, *(uint16_u *)&local_4c[2]) != 0), 0)) {
        v11 = 0;
    }
    v12 = (struct s_1406366c0_32 *)a1->f0x40_64;
    v14 = *(uint8_t *)&g_1499faa84;
    v13 = *(uint8_t *)&g_1499fab54;
    v15 = *(uint8_t *)&g_1499faa74;
    v16 = (struct s_1406366c0_34 *)sub_145350ce0(v12, 0);
    if (__builtin_expect(!!(v16 == NULL || v16->f0x1a8_8 != 1), 1)) {
        v17 = a1->f0x34c_f32;
        if (__builtin_expect(!!(v17 > as_f32((uint32_t)v11)), 0)) {
            ((void (*)(FD_ANYARGS))sub_1401945a0)(v12, 0,   &v18);
            v19 = f32_fma(-f32_max_x86(as_f32((uint32_t)v18) * v17 * *(float_u *)(g_1499faa68 + (v15 << 2)), *(float_u *)(g_1499faa78 + (v14 << 2))), *(float_u *)&g_14abbef4c, v17);
            v20 = ~insert128(v18, (uint32_t)-(int32_t)(v19 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v19)), 0, 32);
            a1->f0x34c_32 = v20;
        } else if (as_f32((uint32_t)v11) > v17) {
            v21 = f32_fma(*(float_u *)&g_14abbef4c, *(float_u *)(g_1499fab48 + (v13 << 2)), v17);
            a1->f0x34c_f32 = v21;
            if (v21 > as_f32((uint32_t)v11)) {
                v22 = v11;
                a1->f0x34c_32 = v22;
            }
        }
    } else {
        v23 = 0;
        a1->f0x34c_32 = v23;
    }
    v24 = (struct s_1406366c0_35 *)sub_145350ce0(v12, 1);
    if (__builtin_expect(!!(v24 == NULL || v24->f0x1a8_8 != 1), 1)) {
        v25 = a1->f0x350_f32;
        if (__builtin_expect(!!(v25 > as_f32((uint32_t)v11)), 0)) {
            ((void (*)(FD_ANYARGS))sub_1401945a0)(v12, 1,   &v26);
            v27 = f32_fma(-f32_max_x86(as_f32((uint32_t)v26) * v25 * *(float_u *)(g_1499faa68 + (v15 << 2)), *(float_u *)(g_1499faa78 + (v14 << 2))), *(float_u *)&g_14abbef4c, v25);
            a1->f0x350_32 = ~insert128(v26, (uint32_t)-(int32_t)(v27 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v27)), 0, 32);
        } else if (as_f32((uint32_t)v11) > v25) {
            v28 = f32_fma(*(float_u *)&g_14abbef4c, *(float_u *)(g_1499fab48 + (v13 << 2)), v25);
            a1->f0x350_f32 = v28;
            if (v28 > as_f32((uint32_t)v11)) {
                a1->f0x350_32 = v11;
            }
        }
    } else {
        a1->f0x350_32 = 0;
    }
    v29 = (struct s_1406366c0_36 *)sub_145350ce0(v12, 2);
    if (__builtin_expect(!!(v29 == NULL || v29->f0x1a8_8 != 1), 1)) {
        v30 = a1->f0x354_f32;
        if (__builtin_expect(!!(v30 > as_f32((uint32_t)v11)), 0)) {
            ((void (*)(FD_ANYARGS))sub_1401945a0)(v12, 2,   &v31);
            v32 = f32_fma(-f32_max_x86(as_f32((uint32_t)v31) * v30 * *(float_u *)(g_1499faa68 + (v15 << 2)), *(float_u *)(g_1499faa78 + (v14 << 2))), *(float_u *)&g_14abbef4c, v30);
            a1->f0x354_32 = ~insert128(v31, (uint32_t)-(int32_t)(v32 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v32)), 0, 32);
        } else if (as_f32((uint32_t)v11) > v30) {
            v33 = f32_fma(*(float_u *)&g_14abbef4c, *(float_u *)(g_1499fab48 + (v13 << 2)), v30);
            a1->f0x354_f32 = v33;
            if (__builtin_expect(!!(v33 > as_f32((uint32_t)v11)), 0)) {
                a1->f0x354_32 = v11;
            }
        }
    } else {
        a1->f0x354_32 = 0;
    }
    v34 = (struct s_1406366c0_37 *)sub_145350ce0(v12, 3);
    if (__builtin_expect(!!(v34 != NULL && v34->f0x1a8_8 == 1), 0)) {
        a1->f0x358_32 = 0;
        return;
    }
    v35 = a1->f0x358_f32;
    if (__builtin_expect(!!(v35 > as_f32((uint32_t)v11)), 0)) {
        ((void (*)(FD_ANYARGS))sub_1401945a0)(v12, 3,   &v36);
        v37 = f32_fma(-f32_max_x86(as_f32((uint32_t)v36) * v35 * *(float_u *)(g_1499faa68 + (v15 << 2)), *(float_u *)(g_1499faa78 + (v14 << 2))), *(float_u *)&g_14abbef4c, v35);
        a1->f0x358_32 = ~insert128(v36, (uint32_t)-(int32_t)(v37 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v37)), 0, 32);
        return;
    }
    if (!(as_f32((uint32_t)v11) > v35)) {
        return;
    }
    v38 = f32_fma(*(float_u *)&g_14abbef4c, *(float_u *)(g_1499fab48 + (v13 << 2)), v35);
    a1->f0x358_f32 = v38;
    if (!(v38 > as_f32((uint32_t)v11))) {
        return;
    }
    a1->f0x358_32 = v11;
    return;
}

float sub_140636ba0(void)
{
    return *(float_u *)&g_14aa48900;
}

int32_t sub_140636bb0(uint8_t a1)
{
    return *(uint32_u *)(g_1465abcec + ((uint64_t)a1 << 2));
}

int8_t sub_140636bc0(uint32_t a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 > 21) {
        v1 = 255;
    } else {
        v2 = a1;
        v1 = *(uint8_t *)(g_1465abd94 + v2);
    }
    return v1;
}

void sub_140636be0(struct class_1465a9c60 *a1)
{
    uint8_t v1, v4, v6;
    uint8_t v2;
    struct s_1409519a0_0 *v3;
    struct s_1409519a0_0 *v5;
    int32_t v7, v10, v15, v16, v17, v25, v26, v32, v33, v36, v48;
    struct s_140636be0_32 *v8, *v23, *v46;
    struct s_140637aa0_0 *v9;
    uint64_t v11, v14, v24;
    struct s_140636be0_34 *v12;
    struct s_140636be0_35 *v13;
    void *v18, *v21, *v34, *v38, *v39, *v41, *v42, *v43, *v44, *v49, *v52, *v53, *v55, *v56, *v57, *v58,
        *v59;
    uint128_t v19, v20, v28, v29, v30, v31, v47;
    struct s_140636be0_37 *v22;
    bool v27, v40;
    struct s_140636be0_38 *v35;
    struct s_140636be0_39 *v37;
    struct s_140636be0_40 *v45;
    struct s_140636be0_41 *v50;
    struct s_140636be0_42 *v51;
    struct s_140636be0_43 *v54;
    struct s_1409519a0_0 *v60;
    struct s_1409519a0_0 *v61;
    uint32_t local_498;
    uint8_t local_494[12];
    uint64_t local_488;
    uint64_t local_480;
    uint32_t local_478;
    uint32_t local_470;
    uint128_t local_468;
    uint128_t local_458;
    uint128_t local_448;
    uint8_t local_438[784];
    uint8_t local_be[38];

    if (__builtin_expect(!!((uint8_t)sub_140637350(((struct class_1465fb480 *)(a1->f0x40_64)), a1->f0x458_32) != 0), 0)) {
        sub_144130bd0(a1);
    }
    v1 = a1->f0x4a9_8;
    v2 = v1;
    if (__builtin_expect(!!((v1 & 0x40) != 0), 0)) {
        v3 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 876)));
        if (v3 != NULL) {
            sub_1409519a0(v3, 1, 0x7585d45d);
            v4 = a1->f0x4a9_8 & 0xbf;
            a1->f0x4a9_8 = v4;
            v2 = v4;
        }
    }
    if (v2 < 0) {
        v5 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 884)));
        if (v5 != NULL) {
            sub_1409519a0(v5, 1, 0x7585d45d);
            v6 = a1->f0x4a9_8 & 0x7f;
            a1->f0x4a9_8 = v6;
            v2 = v6;
        }
    }
    if ((v2 & 8) == 0) {
        if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 876))) != 0) {
            sub_144130be0(a1);
        } else if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 884))) != 0) {
            sub_144130be0(a1);
        }
    }
    *(uint32_u *)local_494 = 0;
    local_498 = 0x4e20;
    v7 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    if (__builtin_expect(!!(sub_144e63d10(v7) != 0), 1)) {
        v8 = (struct s_140636be0_32 *)a1->f0x40_64;
        v9 = (struct s_140637aa0_0 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v8, 44)(v8))), 0xcadd9676);
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            v10 = a1->f0x480_32;
            v11 = sub_1406378e0(0);
            sub_140637aa0(v9, (uint32_t)v11, v10, local_494, ((uint64_t)(&local_498)));
        }
    }
    if (__builtin_expect(!!((a1->f0x4a9_8 & 8) != 0), 0)) {
        v12 = (struct s_140636be0_34 *)sub_1406366b0(((void *)(a1->f0x40_64)), 0);
        sub_1451fcd00(((struct s_1407e85d0_32 *)(v12->f0x0_64)), v12->f0xc_32, ((struct s_140196350_32 *)(&local_488)), 0x63d72b3c);
        v13 = (struct s_140636be0_35 *)sub_1406366b0(((void *)(a1->f0x40_64)), 1);
        sub_1451fcd00(((struct s_1407e85d0_32 *)(v13->f0x0_64)), v13->f0xc_32, ((struct s_140196350_32 *)(&local_480)), 0x63d72b3c);
        v14 = local_480;
        *(uint64_u *)&local_494[4] = v14;
        *(uint64_u *)local_438 = v14;
        sub_145213ee0(((struct s_140196350_32 *)(local_438)), ((struct s_140196350_32 *)(&local_470)));
        v15 = local_470;
        sub_145213ee0(((struct s_140196350_32 *)(&local_488)), ((struct s_140196350_32 *)(&local_478)));
        v16 = local_478;
        v17 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        v18 = (void *)sub_145007090(v17);
        if (__builtin_expect(!!(v18 == NULL), 0)) {
            return;
        }
        sub_1451a97c0(v18, local_438, 0);
        v19 = *(uint128_t *)local_438;
        sub_1451a97c0(v18, local_438, 1);
        v20 = *(uint128_t *)local_438;
        v21 = ((char *)((void *)a1)) + 876;
        v22 = (struct s_140636be0_37 *)sub_144da31b0(((struct s_140837590_37 *)(v21)));
        if (v22 == NULL) {
            sub_1452b3070(((struct s_1402232b0_2 *)(local_438)));
            *(uint128_t *)local_438 = *(uint128_t *)(((char *)(v18)) + 288);
            v23 = (struct s_140636be0_32 *)a1->f0x40_64;
            v24 = VCALL(v23, 20)(v23, 0);
            v25 = *(uint32_u *)local_494;
            v26 = local_498;
            *(uint64_u *)&local_438[744] = v24;
            *(uint32_u *)&local_438[332] = v25;
            *(uint32_u *)&local_438[780] = v26;
            v27 = v15 == v16;
            if (v27) {
                v28 = 0x3f800000;
            } else {
                v28 = 0;
            }
            if (v27) {
                v29 = v19;
            } else {
                v29 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) < as_f32((uint32_t)v19)), 0, 32), v19, v20);
            }
            sub_14544b920(((struct s_1402232b0_2 *)(local_438)), 0x833ff9c9, v28, 1);
            sub_14544b920(((struct s_1402232b0_2 *)(local_438)), 0x48fe569d, v29, 1);
            if (a1->f0x458_32 == 0x41f750d5) {
                v30 = 0x3f800000;
            } else {
                v30 = 0;
            }
            sub_14544b920(((struct s_1402232b0_2 *)(local_438)), 0x41f750d5, v30, 1);
            sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), local_488, ((struct s_140094bc0_1 *)(v21)), ((uint64_t)(local_438)), 1);
            sub_144de1380(local_be);
            v31 = v25;
            v32 = v26;
        } else {
            v31 = *(uint32_u *)local_494;
            v33 = *(uint32_u *)&g_14ab73a8c;
            v34 = *(ptr_u *)&g_14ab73aa0;
            sub_144e63040(((void *)(v22->f0xd4_16 * v33 + *(uint64_u *)(((char *)(v34)) + (uint64_t)v22->f0x7e_8 * 0x8ad0 + 0x8ac0))), v31);
            v35 = (struct s_140636be0_38 *)sub_144da31b0(((struct s_140837590_37 *)(v21)));
            v36 = local_498;
            sub_145020b00(((void *)(v35->f0xd4_16 * v33 + *(uint64_u *)(((char *)(v34)) + (uint64_t)v35->f0x7e_8 * 0x8ad0 + 0x8ac0))), v36);
            v37 = (struct s_140636be0_39 *)sub_144da31b0(((struct s_140837590_37 *)(v21)));
            v38 = (void *)(v37->f0xd4_16 * v33 + *(uint64_u *)(((char *)(v34)) + (uint64_t)v37->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_448 = *(uint128_t *)(((char *)(v18)) + 288);
            sub_145020110(((struct s_14501fd90_1 *)(v38)), &local_448, 1);
            v39 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v21)));
            v40 = v15 == v16;
            v41 = *(ptr_u *)v39;
            VTCALL(v41, 3)(v39, 0x833ff9c9, v41);
            v42 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v21)));
            v43 = *(ptr_u *)v42;
            VTCALL(v43, 3)(v42, 0x48fe569d, v43);
            v32 = v36;
        }
        if (v15 == v16) {
            return;
        }
        v44 = ((char *)((void *)a1)) + 884;
        v45 = (struct s_140636be0_40 *)sub_144da31b0(((struct s_140837590_37 *)(v44)));
        if (v45 == NULL) {
            sub_1452b3070(((struct s_1402232b0_2 *)(local_438)));
            *(uint128_t *)local_438 = *(uint128_t *)(((char *)(v18)) + 432);
            v46 = (struct s_140636be0_32 *)a1->f0x40_64;
            *(uint64_u *)&local_438[744] = VCALL(v46, 20)(v46, 0);
            *(uint32_u *)&local_438[332] = v31;
            *(uint32_u *)&local_438[780] = v32;
            sub_14544b920(((struct s_1402232b0_2 *)(local_438)), 0x833ff9c9, 0.0f, 1);
            sub_14544b920(((struct s_1402232b0_2 *)(local_438)), 0x48fe569d, v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) < as_f32((uint32_t)v19)), 0, 32), v19, v20), 1);
            if (a1->f0x458_32 != 0x41f750d5) {
                v47 = 0;
            } else {
                v47 = 0x3f800000;
            }
            sub_14544b920(((struct s_1402232b0_2 *)(local_438)), 0x41f750d5, v47, 1);
            sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)&local_494[4], ((struct s_140094bc0_1 *)(v44)), ((uint64_t)(local_438)), 1);
            sub_144de1380(local_be);
        } else {
            v48 = *(uint32_u *)&g_14ab73a8c;
            v49 = *(ptr_u *)&g_14ab73aa0;
            sub_144e63040(((void *)(v45->f0xd4_16 * v48 + *(uint64_u *)(((char *)(v49)) + (uint64_t)v45->f0x7e_8 * 0x8ad0 + 0x8ac0))), v31);
            v50 = (struct s_140636be0_41 *)sub_144da31b0(((struct s_140837590_37 *)(v44)));
            sub_145020b00(((void *)(v50->f0xd4_16 * v48 + *(uint64_u *)(((char *)(v49)) + (uint64_t)v50->f0x7e_8 * 0x8ad0 + 0x8ac0))), v32);
            v51 = (struct s_140636be0_42 *)sub_144da31b0(((struct s_140837590_37 *)(v44)));
            v52 = ((char *)(v18)) + 432;
            v53 = (void *)(v51->f0xd4_16 * v48 + *(uint64_u *)(((char *)(v49)) + (uint64_t)v51->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_458 = *(uint128_t *)v52;
            sub_145020110(((struct s_14501fd90_1 *)(v53)), &local_458, 1);
            v54 = (struct s_140636be0_43 *)sub_144da31b0(((struct s_140837590_37 *)(v44)));
            v55 = (void *)(v54->f0xd4_16 * v48 + *(uint64_u *)(((char *)(v49)) + (uint64_t)v54->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_468 = *(uint128_t *)v52;
            sub_145020110(((struct s_14501fd90_1 *)(v55)), &local_468, 1);
            v56 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v44)));
            v57 = *(ptr_u *)v56;
            VTCALL(v57, 3)(v56, 0x833ff9c9, v57);
            v58 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v44)));
            v59 = *(ptr_u *)v58;
            VTCALL(v59, 3)(v58, 0x48fe569d, v59);
        }
    } else {
        v60 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 876)));
        if (__builtin_expect(!!(v60 != NULL), 0)) {
            sub_1409519a0(v60, 1, 0x7585d45d);
        }
        v61 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 884)));
        if (__builtin_expect(!!(v61 != NULL), 0)) {
            sub_1409519a0(v61, 1, 0x7585d45d); return;
        }
    }
    return;
}

int8_t sub_140637350(struct s_144da3250_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_140637350_33 *v2;

    if (__builtin_expect(!!(a2 == 0x89af18a2), 0)) {
        v1 = *(uint32_u *)(sub_144da3240(a1) + 156);
        v2 = (struct s_140637350_33 *)sub_145007090(v1);
        if (v2 != NULL) {
            return 0.1f > v2->f0x620_f32;
        }
    }
    return 0;
}

void sub_140637390(struct s_140637390_0 *a1)
{
    uint128_t v1;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[64];

    local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_68, &local_78);
    if (a1->f0x30_8 == 3) {
        sub_144efb3d0(a1, ((struct s_144efb450_0 *)(local_58)));
        local_78 = *(uint128_t *)&local_58[48];
    }
    v1 = local_78;
    *(uint128_t *)local_58 = v1;
    *(uint128_t *)&local_58[16] = v1;
    *(uint64_u *)&local_58[48] = 0;
    *(uint8_t *)&local_58[56] = 1;
    *(uint64_u *)&local_58[32] = 0x3f00000000000000;
    *(uint64_u *)&local_58[40] = 0x3f80000000000000;
    sub_140637510(((struct s_1400aee10_36 *)(local_58)), 0);
    sub_140637430(a1, *(uint32_u *)&local_58[48]);
    return;
}

void sub_140637430(struct s_140637430_0 *a1, uint128_t a2)
{
    uint8_t v1;
    struct s_1407e3090_0 *v2;
    struct s_140637430_32 *v3;
    uint64_t v4;
    uint32_t v5;
    uint8_t local_44[12];
    uint8_t local_38[32];

    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 != 3), 0)) {
        if (v1 == 2) {
            sub_140637900(a1, a2); return;
        }
    } else {
        v2 = (struct s_1407e3090_0 *)sub_1453df200(3);
        if (v2 != NULL) {
            v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe7d8));
            v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + (v4 << 2));
            *(uint32_u *)local_44 = a2;
            *(ptr_u *)local_38 = local_44;
            *(uint32_u *)&local_44[4] = v4 + ((v5 << 5) & 0xffc00000) + 0x60000;
            *(uint32_u *)&local_44[8] = 6;
            *(ptr_u *)&local_38[8] = (void *)sub_141090f40;
            *(ptr_u *)&local_38[16] = (void *)sub_140ac0700;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_1407e3090(v2, a1, 0x6a7c1695, local_38);
        }
    }
    return;
}

void sub_140637510(struct s_140637510_0 *a1, uint8_t a2)
{
    float v1;
    uint128_t v2, v3, v4, v5, v6, v8, v9;
    uint64_t v7;
    uint8_t local_68[96];

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = a1->f0x24_f32;
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    } else {
        v3 = *(uint128_t *)a1;
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        v4 = v_fsub32x4(v3, v2);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v1 = a1->f0x24_f32;
        if (__builtin_expect(!!(!(v1 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))))), 0)) {
            *(uint128_t *)&local_68[32] = 0;
            *(uint128_t *)&local_68[48] = v3;
            *(uint128_t *)&local_68[64] = v2;
            *(uint64_u *)&local_68[80] = 0;
            *(uint64_u *)&local_68[88] = 0x700000000;
            *(uint128_t *)local_68 = v_fmin_x86_32x4(v3, v2);
            *(uint128_t *)&local_68[16] = v_fmax_x86_32x4(v3, v2);
            v7 = (uint64_t)local_68;
            goto L_b3;
        }
    }
    *(uint128_t *)a1 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v8 = v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0);
    v9 = v_shuffle32x4(v2, v8, 0, 1, 2, 7);
    *(uint128_t *)local_68 = v_fsub32x4(v9, v8);
    *(uint128_t *)&local_68[16] = v_fadd32x4(v8, v9);
    *(uint128_t *)&local_68[32] = v9;
    *(uint64_u *)&local_68[80] = 0;
    *(uint64_u *)&local_68[88] = 0x300000000;
    v7 = (uint64_t)local_68;
L_b3:
    sub_140637630(((void *)(v7)), ((uint64_t)(sub_1452d0590)), a1, 8192, ((uint64_t)(&g_14aad4060)), 3, 3, 2, 2);
    return;
}

void sub_140637630(void *a1, uint64_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    sub_140637640(a1, a2, a3, a4, a5, a6, a7, a8, a9); return;
}

void sub_140637640(void *a1, uint64_t a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1;

    v1 = a8;
    sub_1406376b0(a1, a2, ((uint64_t)(a3)), a4, a5, a6, a7, (a4 & 0xffffffe3) == 0 ? v1 : v1 | 2, a9);
    return;
}

void sub_1406376b0(void *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    sub_140637720(*(uint64_u *)&g_149e52030, a1, a2, a3, a4, a5, a6, a7, a8, a9);
    return;
}

void sub_140637720(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    uint32_t v1, v2, v3, v4, v6;
    uint64_t v5;
    struct s_140637720_35 *v7;
    uint64_t local_a2b0;
    uint64_t local_a2a8;
    uint64_t local_a2a0;
    uint8_t local_a298[584];

    __chkstk();
    local_a2b0 = a4;
    local_a2a8 = a3;
    v1 = a10;
    v2 = a9;
    v3 = a8;
    v4 = a7;
    v5 = a6;
    v6 = a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 1) != 0) {
        sub_1404cfaa0(((struct s_1404cfaa0_0 *)(&g_14758f9c0)), a1, a2, v6, v5, v4, v3, v2 | 8, v1, 5);
        sub_1452d0140((uint8_t)*(uint32_u *)&g_14758fa2c, ((struct s_1400262f0_0 *)(*(uint64_u *)&g_14758fc00)));
        sub_1452d0190(*(uint32_u *)&g_14758fa74, ((void *)(*(uint64_u *)&g_14758fa78)), ((fn_t)(local_a2a8)), local_a2b0); return;
    }
    local_a2a0 = (uint64_t)a2;
    sub_141f700c0(((struct s_14024d4b0_34 *)(local_a298)));
    sub_1404cfaa0(((struct s_1404cfaa0_0 *)(local_a298)), a1, ((void *)(local_a2a0)), v6, v5, v4, v3, v2 | 8, v1, 5);
    sub_1452d0140((uint8_t)*(uint32_u *)&local_a298[108], ((struct s_1400262f0_0 *)(*(uint64_u *)&local_a298[576])));
    sub_1452d0190(*(uint32_u *)&local_a298[180], ((void *)(*(uint64_u *)&local_a298[184])), ((fn_t)(local_a2a8)), local_a2b0);
    v7 = ((struct s_140001140_32 *)(*(ptr_u *)&local_a298[576]));
    if (v7 != NULL) {
        CloseHandle(((void *)(v7->f0x8_64)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 16);
    }
    return;
}

int32_t sub_1406378e0(uint8_t a1)
{
    return a1 < 4 ? (uint32_t)((uint64_t)a1 * 3) : 0xffffffff;
}

void sub_140637900(struct s_140637900_0 *a1, float a2)
{
    uint8_t v1;
    struct s_1407e3090_0 *v2;
    struct s_140637900_33 *v3;
    uint32_t v4, v5, v11, v12;
    uint64_t v6, v7, v8, v9;
    struct s_140637900_32 *v10;
    uint8_t local_54[12];
    uint64_t local_48;

    v1 = a1->f0x30_8;
    v2 = (struct s_1407e3090_0 *)sub_1453df200(v1);
    if (__builtin_expect(!!(a2 > 0.0f), 0)) {
        if (v2 == NULL) {
            return;
        }
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        *(uint32_u *)&local_54[4] = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((v5 << 5) & 0xffc00000);
        *(float_u *)local_54 = a2;
        local_48 = (uint64_t)local_54;
        *(uint32_u *)&local_54[8] = 0;
        v6 = (uint64_t)sub_145a21c50;
        v7 = (uint64_t)&local_48;
        v8 = (uint64_t)sub_145baba50;
        v9 = (uint64_t)sub_145955790;
    } else {
        if (v2 == NULL) {
            return;
        }
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
        v11 = (uint32_t)(((uint64_t)a1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        local_48 = (uint64_t)local_54;
        *(uint32_u *)&local_54[4] = (((uint32_t)v1 & 0x1f) << 17) | v11 | ((v12 << 5) & 0xffc00000);
        *(uint32_u *)&local_54[8] = 6;
        v6 = (uint64_t)sub_1420fd8c0;
        v7 = (uint64_t)&local_48;
        v8 = (uint64_t)sub_140ac0700;
        v9 = (uint64_t)sub_140004380;
    }
    *(uint64_u *)(v7 + 8) = v6;
    *(uint64_u *)(v7 + 16) = v8;
    *(uint64_u *)(v7 + 24) = v9;
    sub_1407e3090(v2, a1, 0x791cff45, ((void *)(v7)));
    return;
}

void sub_140637a50(struct s_1452a8df0_0 *a1, uint32_t a2)
{
    uint32_t local_1c;

    sub_145469660(((struct s_140b8d9f0_32 *)(sub_144ddb100(6))), &local_1c, a2);
    sub_1452a8df0(a1, 1, local_1c, -1.0f); return;
}
