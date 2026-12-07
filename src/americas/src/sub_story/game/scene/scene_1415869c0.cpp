#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1415869c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400fd960.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_140574300.h"
#include "americas/src/sub_story/game/scene/scene_140639000.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406da3f0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/scene/scene_140ec8580.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/scene/scene_141334190.h"
#include "americas/src/sub_story/game/scene/scene_141334550.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/scene/scene_1439c3cb0.h"
#include "americas/src/sub_story/game/scene/scene_14412eff0.h"
#include "americas/src/sub_story/game/scene/scene_14412f0e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_144fb0f30.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/scene/scene_145007090.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/scene/scene_1450467d0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/scene/scene_1451a7ac0.h"
#include "americas/src/sub_story/game/scene/scene_1451e3ee0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213e80.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/scene_14534fd20.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/scene/scene_14537e520.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/scene/scene_14576efe0.h"
#include "americas/src/sub_story/game/scene/scene_14576f010.h"

uint64_t class_1465aac30::vf2()
{
    uint8_t v1, v17, v27;
    struct s_1415869c0_36 *v2;
    uint64_t v3, v7, v13, v15, v30, v31;
    uint32_t v4, v6, v9, v11, v12, v21;
    struct s_1415869c0_38 *v5;
    uint32_t v8, v28;
    void *v10, *v16, *v18, *v22, *v29;
    uint128_t v14, v20, v24;
    struct s_1415869c0_39 *v19;
    struct s_1409519a0_0 *v23;
    float v25, v26;
    uint8_t local_418[8];
    uint64_t local_400;
    uint128_t local_3f8;
    uint8_t local_3e8[16];
    uint8_t local_3d8[890];
    uint8_t local_5e[29];

    this->f0xba4_32 = this->f0xba0_32;
    this->f0x694_32 = this->f0x690_32;
    if (*(uint64_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 56) == 0) {
        v1 = 0;
    } else if (*(uint32_u *)(*(uint64_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 56) + 16) == 0) {
        v1 = 0;
    } else {
        v2 = ((struct s_14002d130_34 *)(*(ptr_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 56)));
        v1 = (v2->f0x156_8 == 1) << 3;
    }
    this->f0x715_8 = (this->f0x715_8 & 0xf7) | v1;
    sub_1415878b0(this);
    v3 = sub_141587dc0(this);
    v4 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v5 = (struct s_1415869c0_38 *)sub_144e63d10(v4);
    if (v5 == NULL || (v5->f0x234_8 & 0x40) == 0) {
        this->f0x6d4_32 = 0;
        this->f0x690_32 = 0;
        if (this->f0xba0_32 == 0) {
            v6 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
            v7 = sub_144fa1860(v6);
            if (v7 != 0) {
                if ((*(uint8_t *)(v7 + 3653) & 4) != 0 || (*(uint8_t *)(v7 + 3672) & 8) != 0) goto L_b6;
            }
            this->f0x8f0_64 = 0xffffffff00000000;
            *(v256_u *)(((char *)((void *)this)) + 2256) = v256(0, 0, 0, 0);
            this->f0x8f8_32 = 0;
            *(v256_u *)(((char *)((void *)this)) + 2304) = v256(0, 0, 0, 0);
            this->f0x920_32 = 0;
            this->f0x924_64 = 0xffffffff;
            *(v256_u *)(((char *)((void *)this)) + 2352) = v256(0, 0, 0, 0);
            this->f0x950_32 = 0;
            this->f0x954_64 = 0xffffffff;
            *(v256_u *)(((char *)((void *)this)) + 2400) = v256(0, 0, 0, 0);
            this->f0x980_32 = 0;
            this->f0x984_64 = 0xffffffff;
            this->f0x9b0_32 = 0;
            *(v256_u *)(((char *)((void *)this)) + 2448) = v256(0, 0, 0, 0);
            this->f0x9b4_64 = 0xffffffff;
            this->f0x9e0_32 = 0;
            *(v256_u *)(((char *)((void *)this)) + 2496) = v256(0, 0, 0, 0);
            this->f0x9e4_64 = 0xffffffff;
            this->f0xa10_32 = 0;
            *(v256_u *)(((char *)((void *)this)) + 2544) = v256(0, 0, 0, 0);
            this->f0xa14_64 = 0xffffffff;
            this->f0xa40_32 = 0;
            *(v256_u *)(((char *)((void *)this)) + 2592) = v256(0, 0, 0, 0);
            this->f0xa44_64 = 0xffffffff;
            this->f0xa70_32 = 0;
            *(v256_u *)(((char *)((void *)this)) + 2640) = v256(0, 0, 0, 0);
            this->f0xa74_64 = 0xffffffff;
            this->f0xaa0_32 = 0;
            *(v256_u *)(((char *)((void *)this)) + 2688) = v256(0, 0, 0, 0);
            this->f0xaa4_64 = 0xffffffff;
            this->f0xad0_32 = 0;
            *(v256_u *)(((char *)((void *)this)) + 2736) = v256(0, 0, 0, 0);
            this->f0xad4_64 = 0xffffffff;
            this->f0xb00_32 = 0;
            *(v256_u *)(((char *)((void *)this)) + 2784) = v256(0, 0, 0, 0);
            this->f0xb04_64 = 0xffffffff;
            this->f0xb30_32 = 0;
            *(v256_u *)(((char *)((void *)this)) + 2832) = v256(0, 0, 0, 0);
            this->f0xb34_64 = 0xffffffff;
            this->f0xb60_32 = 0;
            *(v256_u *)(((char *)((void *)this)) + 2880) = v256(0, 0, 0, 0);
            this->f0xb64_64 = 0xffffffff;
            this->f0xb90_32 = 0;
            *(v256_u *)(((char *)((void *)this)) + 2928) = v256(0, 0, 0, 0);
            this->f0xb94_64 = 0xffffffff;
        }
    } else {
        sub_14412eff0(this);
        sub_14412f0e0(this);
    }
L_b6:
    v8 = this->f0x690_32;
    if ((uint32_t)v8 != this->f0x694_32) {
        sub_14412f380(this, *(uint32_u *)(g_1465ab5a0 + ((int64_t)v8 << 2)));
    }
    sub_1415870b0(this);
    sub_141587290(this);
    if (this->f0x690_32 != 0) {
        this->f0x537_64 = 0;
        this->f0x530_64 = 0;
        sub_14412f510(this);
        v9 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
        v10 = (void *)sub_145007090(v9);
        v11 = this->f0xb88_32;
        if (v10 == NULL) {
            v12 = v11;
        } else if (this->f0xb8c_32 == 0 || v11 != 0) {
            v12 = v11;
        } else {
            sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
            *(uint8_t *)&local_5e[22] = 0;
            *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 0x82;
            v13 = sub_141588590(this->f0xb94_32);
            if (__builtin_expect(!!((uint8_t)v13 == 255), 0)) {
                v14 = 0;
            } else {
                sub_1451a97c0(v10, local_418, (uint8_t)v13);
                v14 = *(uint32_u *)local_418;
            }
            sub_14544b920(((struct s_1402232b0_2 *)(local_3d8)), 0xf23344e9, v14, 1);
            *(uint32_u *)local_418 = *(uint32_u *)&g_14ab4344c;
            *(uint32_u *)&local_418[4] = 0xffffffff;
            v15 = sub_141588ec0(v10, 1);
            sub_141589270(this, this->f0xb8c_32, this->f0x6dc_32, (uint32_t)v15, 14, ((uint64_t)(local_418)), 0);
            sub_1404a7310(((struct s_14018e5b0_0 *)(this)), *(uint64_u *)local_418, 0, ((uint64_t)(local_3d8)), 1);
            sub_144de1380(local_5e);
            v12 = this->f0xb88_32;
        }
        v16 = ((char *)((void *)this)) + 1688;
        this->f0xb8c_32 = v12;
        if (sub_144da31b0(((struct s_140837590_37 *)(v16))) != 0) {
            sub_14576efe0(((struct s_140837590_37 *)(v16)));
        }
    }
    sub_141587e30(this);
    sub_141587180(this);
    if (((uint8_t)v3 & ((int32_t)this->f0xba0_32 > 4)) == 1) {
        sub_14412f800(this);
    }
    v17 = this->f0x715_8;
    v18 = ((char *)((void *)this)) + 1696;
    v19 = (struct s_1415869c0_39 *)sub_144da31b0(((struct s_140837590_37 *)(v18)));
    if ((v17 & 4) != 0) {
        if (v19 == NULL) {
            sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
            *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 0x82;
            *(uint8_t *)&local_5e[22] = 0;
            sub_1451fcd00(((struct s_1407e85d0_32 *)(this->f0x820_64)), this->f0x82c_32, ((struct s_140196350_32 *)(local_418)), 0x88dfdab1);
            sub_1404a7310(((struct s_14018e5b0_0 *)(this)), *(uint64_u *)local_418, ((struct s_140094bc0_1 *)(v18)), ((uint64_t)(local_3d8)), 1);
            sub_144de1380(local_5e);
        }
    } else if (v19 != NULL) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v19->f0x7e_8 * 0x8ad0 + 0x8ac0) + v19->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 1000;
        sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v18))))), 1, 0x7585d45d);
    }
    *(uint64_u *)local_418 = 0;
    local_3f8 = *(uint128_t *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))) + 112);
    sub_144dc3790(&local_3f8, local_3e8);
    sub_14534fd20(local_3e8, local_418);
    v20 = *(uint64_u *)local_418;
    v21 = this->f0x690_32;
    v22 = ((char *)((void *)this)) + 1712;
    v23 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v22)));
    if (v21 == 0) {
        v24 = v_fmul32x4(v20, v20);
        v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
        v26 = as_f32(rsqrtss(as_u32(v25)));
        if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v25), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v26 * v26 * v25, -0.5f, 0.5f), v26, v26) * v25), 0, 32))) > 0.015f) {
            if (v23 != NULL) goto L_141586bc7;
            sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
            *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 0x82;
            *(uint8_t *)&local_5e[22] = 0;
            sub_1451fcd00(((struct s_1407e85d0_32 *)(this->f0x820_64)), this->f0x82c_32, ((struct s_140196350_32 *)(&local_400)), 0x2acdf83e);
            sub_1404a7310(((struct s_14018e5b0_0 *)(this)), local_400, ((struct s_140094bc0_1 *)(v22)), ((uint64_t)(local_3d8)), 1);
            sub_144de1380(local_5e);
            goto L_141586bc7;
        }
    }
    if (v23 != NULL) {
        sub_1409519a0(v23, 1, 0x7585d45d);
    }
L_141586bc7:
    v27 = this->f0x715_8;
    this->f0x715_8 = (((uint8_t)~v27 >> 1) | 0xfb) & v27;
    v28 = this->f0x690_32;
    if (v28 != 0) {
        v29 = (void *)g_1465ab5a0;
        v30 = v28;
    } else {
        v29 = (void *)&g_1465ab620;
        v30 = (int32_t)this->f0xba0_32;
    }
    sub_1450467d0(((struct class_1465fb480 *)(this->f0x40_64)), 0xa849395f, *(uint32_u *)(((char *)(v29)) + (v30 << 2)));
    ((void (*)(FD_ANYARGS))sub_141587590)(this,   &v31);
    return v31;
}

void sub_1415870b0(struct class_1465aac30 *a1)
{
    uint32_t v1, v4;
    struct s_1415870b0_33 *v2;
    uint8_t v3;

    v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (struct s_1415870b0_33 *)sub_144dd7540(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x54c_32;
        if (__builtin_expect(!!((v3 & 0x20) != 0), 1)) {
            if (__builtin_expect(!!(a1->f0x6e4_32 == 0), 0)) {
                a1->f0x6e4_32 = 3;
            }
        } else {
            v4 = a1->f0x6e4_32;
            if ((v3 & 0x10) == 0) {
                if (v4 != 0 && *(uint32_u *)&g_14abbef40 - a1->f0x710_32 >= (uint32_t)f32_to_i64_trunc(*(float_u *)(g_1499fc488 + ((uint64_t)*(uint8_t *)&g_1499fc494 << 2)))) {
                    a1->f0x6e4_32 = 0;
                }
                a1->f0x715_8 = (a1->f0x715_8 & 0xfe) | ((uint8_t)(v2->f0x10_32 >> 21) & 1);
                return;
            }
            if (v4 == 0) {
                a1->f0x6e4_32 = 1;
            }
        }
        a1->f0x710_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x715_8 = (a1->f0x715_8 & 0xfe) | ((uint8_t)(v2->f0x10_32 >> 21) & 1);
        return;
    }
    a1->f0x6e4_32 = 0;
    return;
}

void sub_141587180(struct class_1465aac30 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v4;
    uint32_t v5, v6;

    v1 = a1->f0x81c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (int64_t)v1 << 4;
        v3 = 1820;
        for (;;) {
            sub_141588840(a1, ((struct s_140262ea0_33 *)(((char *)((void *)a1)) + v3)));
            v4 = v3 + 16;
            if (v3 - v2 == 1804) break;
            v3 = v4;
        }
    }
    a1->f0x81c_32 = 0;
    v5 = a1->f0x918_32;
    a1->f0x8ec_32 = a1->f0x8e8_32;
    a1->f0x91c_32 = v5;
    a1->f0x94c_32 = a1->f0x948_32;
    a1->f0x97c_32 = a1->f0x978_32;
    a1->f0x9ac_32 = a1->f0x9a8_32;
    a1->f0x9dc_32 = a1->f0x9d8_32;
    a1->f0xa0c_32 = a1->f0xa08_32;
    a1->f0xa3c_32 = a1->f0xa38_32;
    a1->f0xa6c_32 = a1->f0xa68_32;
    v6 = a1->f0xac8_32;
    a1->f0xa9c_32 = a1->f0xa98_32;
    a1->f0xacc_32 = v6;
    a1->f0xafc_32 = a1->f0xaf8_32;
    a1->f0xb2c_32 = a1->f0xb28_32;
    a1->f0xb5c_32 = a1->f0xb58_32;
    a1->f0xb8c_32 = a1->f0xb88_32;
    return;
}

void sub_141587290(struct class_1465aac30 *a1)
{
    uint32_t v1, v7, v9, v12, v13, v16, v18, v20, v21;
    struct s_141587290_33 *v2;
    bool v3;
    uint8_t v4, v5, v6, v11, v15;
    uint64_t v8, v22;
    struct s_141587290_35 *v10;
    struct s_141587290_37 *v14;
    struct s_141587290_39 *v17;
    struct s_140079270_0 *v19;
    uint128_t v23, v24, v25;

    if (__builtin_expect(!!(a1->f0x690_32 == 0), 1)) {
        v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        v2 = (struct s_141587290_33 *)sub_144fa1860(v1);
        v3 = v2 == NULL;
        if (v3) {
            v4 = 0;
            v5 = 0;
            v6 = 0;
        } else {
            v7 = v2->f0xe58_64;
            v8 = v2->f0xe40_64;
            v5 = ((v7 & 8) | (v8 & 0x40000000000)) != 0;
            v6 = ((v7 & 0x80) | (uint64_t)((uint32_t)v8 & 4)) != 0;
            v4 = ((uint32_t)v8 & 0x10) >> 4;
            if (__builtin_expect(!!((int16_t)v7 < 0), 0)) {
                a1->f0x708_32 = *(uint32_u *)&g_14abbef40;
            }
            if ((v2->f0xe4f_8 & 1) != 0) {
                a1->f0x70c_32 = *(uint32_u *)&g_14abbef40;
            }
        }
        v9 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        v10 = (struct s_141587290_35 *)sub_144e63d10(v9);
        if (v10 == NULL) {
            v11 = 0;
        } else {
            v12 = v10->f0x234_32 & 0x10;
            v11 = v12 >> 4;
            if (!v3 && v12 == 0) {
                v11 = (v2->f0xe40_8 & 8) >> 3;
            }
            v13 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
            v14 = (struct s_141587290_37 *)sub_145007090(v13);
            if (v14 != NULL) {
                v11 = v11 | ((uint8_t)sub_140688e20(v14->f0x4b0_32) ^ 1);
            }
        }
        v15 = v4 | v11;
        v16 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        v17 = (struct s_141587290_39 *)sub_144d9f7c0(v16);
        if (__builtin_expect(!!(((v6 & (v5 ^ 1)) | v15) == 0), 1)) {
            if (v17 == NULL) goto L_b13;
            if ((uint8_t)sub_14537e520(((struct s_14014bcc0_33 *)(v17->f0x6e68_64))) == 0) goto L_b13;
        }
        a1->f0x537_64 = 0x101010101010101;
        a1->f0x530_64 = 0x101010101010101;
    }
L_b13:
    if (*(uint32_u *)&g_14abbef40 - a1->f0x708_32 >= (uint32_t)f32_to_i64_trunc(*(float_u *)(g_1499fc468 + ((uint64_t)*(uint8_t *)&g_1499fc474 << 2)))) {
        a1->f0x6e8_32 = 0;
    }
    if (__builtin_expect(!!((a1->f0x715_8 & 2) != 0), 0)) {
        a1->f0x6dc_32 = 2;
        return;
    }
    v18 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v19 = (struct s_140079270_0 *)sub_144d9f7c0(v18);
    if (v19 == NULL) {
        return;
    }
    v20 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    if (__builtin_expect(!!((uint8_t)sub_144db7b20(v20) == 0), 1)) {
        if ((uint8_t)sub_144eea730(v19, 1, 0) != 0) {
            a1->f0x6dc_32 = 0;
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_144e637a0(v19, 1) != 0), 0)) {
            a1->f0x6dc_32 = 1;
            return;
        }
        if ((uint8_t)sub_144e63790(v19, 1) != 0) {
            a1->f0x6dc_32 = 2;
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_144e637b0(v19, 1) != 0), 0)) {
            a1->f0x6dc_32 = 2;
            return;
        }
        if ((uint8_t)sub_144eea720(v19, 1, 0) == 0) {
            return;
        }
        a1->f0x6dc_32 = 3;
        return;
    }
    a1->f0x6dc_32 = 0;
    v21 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v22 = sub_144e63d10(v21);
    if (v22 == 0) {
        return;
    }
    v23 = *(uint128_t *)(v22 + 1568);
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) > *(float_u *)(g_1499fc498 + ((uint64_t)*(uint8_t *)&g_1499fc4a4 << 2)))) {
        return;
    }
    a1->f0x6dc_32 = 1;
    return;
}

void sub_141587590(struct class_1465aac30 *a1)
{
    uint128_t v1, v2;
    void *v3, *v7, *v9, *v11;
    uint64_t v4;
    float v5, v8, v12;
    struct s_141587590_32 *v6;
    struct s_1409519a0_0 *v10;
    uint64_t local_400;
    uint64_t local_3f8;
    uint64_t local_3f0;
    uint8_t local_3e8[772];
    uint8_t local_6e[29];

    v1 = a1->f0x6ec_32;
    sub_140004380();
    v2 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_1499fc330)), v1);
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
    *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 2;
    *(uint32_u *)&local_3e8[768] = 0xe7b5d85;
    *(uint8_t *)&local_6e[22] = 0;
    sub_14544b920(((struct s_1402232b0_2 *)(local_3e8)), 0xa0cce547, v2, 1);
    v3 = ((char *)((void *)a1)) + 1720;
    v4 = ((uint64_t (*)(FD_ANYARGS))sub_144da31b0)(v3, 71);
    v5 = a1->f0x6ec_f32;
    if (v4 != 0) {
        v6 = (struct s_141587590_32 *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
        if (!(v5 > 0.0f)) {
            sub_1409519a0(((struct s_140318010_0 *)(v6)), 1, 0x7585d45d);
        } else {
            v7 = (void *)v6->f0x0_64;
            VTCALL(v7, 3)(v6, 0xa0cce547, v7);
        }
    } else if (v5 >= *(float_u *)(g_1499fc2f0 + ((uint64_t)*(uint8_t *)&g_1499fc2fc << 2))) {
        sub_1451fcd00(((struct s_1407e85d0_32 *)(a1->f0x5d8_64)), a1->f0x5e4_32, ((struct s_140196350_32 *)(&local_3f0)), 0x9fcd241f);
        sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), local_3f0, ((struct s_140094bc0_1 *)(v3)), ((uint64_t)(local_3e8)), 1);
    }
    v8 = a1->f0x6ec_f32;
    if (v8 >= *(float_u *)(g_1499fc300 + ((uint64_t)*(uint8_t *)&g_1499fc30c << 2))) {
        if ((int32_t)a1->f0x6d0_32 <= 1) {
            v9 = ((char *)((void *)a1)) + 1736;
            v10 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v9)));
            if (v10 != NULL) {
                sub_1409519a0(v10, 1, 0x7585d45d);
            }
            sub_1451fcd00(((struct s_1407e85d0_32 *)(a1->f0x5d8_64)), a1->f0x5e4_32, ((struct s_140196350_32 *)(&local_3f8)), 0x70dfeab9);
            sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), local_3f8, ((struct s_140094bc0_1 *)(v9)), ((uint64_t)(local_3e8)), 1);
            if (sub_144da31b0(((struct s_140837590_37 *)(v9))) != 0) {
                a1->f0x6d0_32 = 2;
            }
        }
    } else if (v8 >= *(float_u *)(g_1499fbbe0 + ((uint64_t)*(uint8_t *)&g_1499fbbec << 2))) {
        v11 = ((char *)((void *)a1)) + 1736;
        if (sub_144da31b0(((struct s_140837590_37 *)(v11))) == 0) {
            if (a1->f0x6d0_32 == 0) {
                sub_1451fcd00(((struct s_1407e85d0_32 *)(a1->f0x5d8_64)), a1->f0x5e4_32, ((struct s_140196350_32 *)(&local_400)), 0x72efc9d9);
                sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), local_400, ((struct s_140094bc0_1 *)(v11)), ((uint64_t)(local_3e8)), 1);
                if (sub_144da31b0(((struct s_140837590_37 *)(v11))) != 0) {
                    a1->f0x6d0_32 = 1;
                }
            }
        }
    }
    v12 = f32_max_x86(a1->f0x6ec_f32 - *(float_u *)&g_14abbef4c / f32_max_x86(*(float_u *)(g_1499fc320 + ((uint64_t)*(uint8_t *)&g_1499fc32c << 2)), 0.01f), 0.0f);
    a1->f0x6ec_f32 = v12;
    if (*(float_u *)(g_1499fc2f0 + ((uint64_t)*(uint8_t *)&g_1499fc2fc << 2)) > v12) {
        if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 1736))) == 0) {
            a1->f0x6d0_32 = 0;
        }
    }
    sub_144de1380(local_6e);
    return;
}

void sub_1415878b0(struct s_1415878b0_0 *a1)
{
    uint32_t v1, v5, v9, v12, v13, v14, v18, v21;
    struct s_1415878b0_33 *v2;
    uint64_t v3;
    bool v4;
    struct s_1415878b0_35 *v6;
    uint8_t v7, v8, v10, v11;
    uint128_t v15, v17, v19;
    float v16, v20, v22, v29, v30;
    int32_t v23, v24, v25, v26, v27, v28, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53;
    uint8_t local_a8[16];
    uint8_t local_98[12];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (struct s_1415878b0_33 *)sub_144e63d10(v1);
    v3 = sub_141587dc0(a1);
    v4 = v2 == NULL;
    if (__builtin_expect(!!(v4 || (v2->f0x234_8 & 0x40) == 0), 1)) {
        local_78 = *(uint128_t *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 112);
        sub_144dc3790(&local_78, local_a8);
        v5 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        v6 = (struct s_1415878b0_35 *)sub_144dd1230(v5);
        if (v6 == NULL) {
            v7 = 0;
            v8 = 0;
        } else if ((v6->f0x10_8 & 1) == 0) {
            v7 = 0;
            v8 = 0;
        } else {
            v7 = (v6->f0x18_f32 > -100000000.0f) & (v6->f0x14_32 != 0);
            v8 = 1;
        }
        v9 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        v10 = *(uint8_t *)(sub_144e59150(v9) + 43);
        if ((((v10 & 2) >> 1) & (v10 ^ 1)) != 0) {
            v11 = 1;
        } else {
            v12 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
            if (__builtin_expect(!!(sub_144f03110(v12) != 0), 0)) {
                v13 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
                v14 = *(uint32_u *)(((char *)(sub_144f03110(v13))) + 80);
                v11 = (uint8_t)sub_14296b080(v14);
            } else {
                v11 = 0;
            }
        }
        if (__builtin_expect(!!(v7 == 0), 0)) {
            local_88 = *(uint128_t *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 112);
            sub_144dc3790(&local_88, local_58);
            v15 = sub_141588890(local_58, v11);
        } else if (v6->f0x14_32 == 0) {
            v15 = 0xccbebc20;
        } else {
            v15 = v6->f0x18_32;
        }
        a1->f0x6f8_32 = v15;
        if (!v4) {
            v16 = v2->f0x648_f32;
            if (v16 != -1000000.0f) {
                sub_1406e5a30(((struct s_1406e5a30_0 *)(((char *)((void *)v2)) + 1600)), local_98);
                v17 = *(uint32_u *)&local_98[8];
                goto L_b16;
            }
        }
        v18 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        if (__builtin_expect(!!((uint8_t)sub_144da28f0(v18) != 0), 0)) {
            local_68 = *(uint128_t *)local_a8;
            v17 = sub_140039840(&local_68, 0, local_98, 0.0, 4);
        } else {
            ((void (*)(FD_ANYARGS))sub_144de4b40)(*(uint32_u *)local_a8, *(uint32_u *)&local_a8[4], __noarg, __noarg,   &v17);
        }
    L_b16:
        a1->f0x6fc_32 = v17;
        if (((v8 ^ 1) | (!f32_lessgreater(as_f32((uint32_t)v15), -100000000.0f) & !f32_unordered(as_f32((uint32_t)v15), -100000000.0f))) != 0) {
            a1->f0xba0_32 = 0;
            a1->f0x6f0_32 = 0;
            v19 = 0;
        } else {
            v20 = as_f32((uint32_t)v15) - as_f32((uint32_t)v17);
            v19 = insert128(v15, as_u32(v20), 0, 32);
            a1->f0x6f0_f32 = v20;
            a1->f0xba0_32 = 6;
            if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
                if (0.0f >= v20) goto L_141587c5c;
                if (0.05f >= v20) {
                    v21 = 1;
                    goto L_b26;
                }
                if (0.13f >= v20) {
                    v21 = 2;
                    goto L_b26;
                }
                if (0.31f >= v20) {
                    v21 = 3;
                    goto L_b26;
                }
                if (0.45f >= v20) {
                    v21 = 4;
                    goto L_b26;
                }
                v22 = 0.6f;
            } else {
                if (0.0f >= v20) goto L_141587c5c;
                if (0.25f >= v20) {
                    v21 = 1;
                    goto L_b26;
                }
                if (0.35f >= v20) {
                    v21 = 2;
                    goto L_b26;
                }
                if (0.5f >= v20) {
                    v21 = 3;
                    goto L_b26;
                }
                if (0.75f >= v20) {
                    v21 = 4;
                    goto L_b26;
                }
                v22 = 0.9f;
            }
            if (v22 >= v20) {
                v21 = 5;
            } else {
                if (!(2.0f >= v20)) {
                    sub_1450467d0(((struct class_1465fb480 *)(a1->f0x40_64)), 0xd6c5cd74, v19);
                    return;
                }
                v21 = 6;
            }
        L_b26:
            a1->f0xba0_32 = v21;
        }
    } else {
        a1->f0xba0_32 = 6;
        a1->f0x6f0_32 = 0x3f800000;
        v19 = 0x3f800000;
    }
    sub_1450467d0(((struct class_1465fb480 *)(a1->f0x40_64)), 0xd6c5cd74, v19);
    return;
L_141587c5c:
    v23 = a1->f0x8e8_32;
    v24 = a1->f0x918_32;
    v25 = v23 > v24 ? v23 : v24;
    v26 = a1->f0x948_32;
    v27 = v25 <= v26 ? v26 : v25;
    v28 = a1->f0x978_32;
    v29 = f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(v20, a1->f0x8f0_f32), a1->f0x920_f32), a1->f0x950_f32), a1->f0x980_f32), a1->f0x9b0_f32), a1->f0x9e0_f32), a1->f0xa10_f32), a1->f0xa40_f32), a1->f0xa70_f32), a1->f0xaa0_f32), a1->f0xad0_f32);
    v30 = f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(v29, a1->f0xb00_f32), a1->f0xb30_f32), a1->f0xb60_f32), a1->f0xb90_f32);
    v31 = v27 <= v28 ? v28 : v27;
    v32 = a1->f0x9a8_32;
    v33 = v31 <= v32 ? v32 : v31;
    v34 = a1->f0x9d8_32;
    v35 = v33 <= v34 ? v34 : v33;
    v36 = a1->f0xa08_32;
    v37 = v35 <= v36 ? v36 : v35;
    v38 = a1->f0xa38_32;
    v39 = v37 <= v38 ? v38 : v37;
    v40 = a1->f0xa68_32;
    v41 = v39 <= v40 ? v40 : v39;
    v42 = a1->f0xa98_32;
    v43 = v41 <= v42 ? v42 : v41;
    v44 = a1->f0xac8_32;
    v45 = v43 <= v44 ? v44 : v43;
    v46 = a1->f0xaf8_32;
    v47 = v45 <= v46 ? v46 : v45;
    v48 = a1->f0xb28_32;
    v49 = v47 <= v48 ? v48 : v47;
    v50 = a1->f0xb58_32;
    v51 = v49 <= v50 ? v50 : v49;
    v52 = a1->f0xb88_32;
    v53 = v51 <= v52 ? v52 : v51;
    a1->f0xba0_32 = ~(v53 >> 31) & v53;
    a1->f0x6f0_f32 = v30;
    v19 = insert128(v15, as_u32(v30), 0, 32);
    sub_1450467d0(((struct class_1465fb480 *)(a1->f0x40_64)), 0xd6c5cd74, v19);
    return;
}

int8_t sub_141587dc0(struct s_141587dc0_0 *a1)
{
    uint32_t v1, v3;
    struct s_141587dc0_33 *v2;
    struct s_141587dc0_35 *v4;
    struct s_141587dc0_36 *v5;

    v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (struct s_141587dc0_33 *)sub_145007090(v1);
    if (v2 != NULL) {
        return sub_144e63cc0(v2->f0x8_64);
    }
    v3 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v4 = (struct s_141587dc0_35 *)sub_144e63d10(v3);
    if (v4 != NULL) {
        v5 = (struct s_141587dc0_36 *)v4->f0x928_64;
        if (v5 != NULL) {
            return v5->f0xc_8 == 4;
        }
    }
    return 0;
}

void sub_141587e30(struct s_141587e30_0 *a1)
{
    uint64_t rbp;
    int32_t v1, v48;
    void *v2, *v12, *v15, *v16, *v17, *v18, *v36, *v37;
    uint8_t v3, v31, v32, v35, v40, v42, v43, v44;
    uint128_t v4, v26;
    struct s_1451fcd90_0 *v5;
    uint32_t v6, v9, v10, v13, v19, v21, v25, v28, v39, v41, v46, v47, v49;
    uint64_t v7, v8, v11, v29, v30, v33, v34, v38;
    struct s_141587e30_34 *v14;
    struct s_141587e30_36 *v20;
    struct s_141587e30_0 *v22;
    struct s_144e2d5a0_0 *v23;
    float v24;
    struct s_144e2d5a0_0 *v27;
    int8_t v45;
    uint8_t local_451;
    uint64_t local_450;
    uint64_t local_448;
    uint64_t local_440;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint8_t local_408[16];
    uint8_t local_3f8[16];
    uint8_t local_7e[23];

    v1 = a1->f0xba0_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = ((char *)((void *)a1)) + 1688;
        if (sub_144da31b0(((struct s_140837590_37 *)(v2))) == 0) {
            v3 = __clobbered_rcx;
        } else {
            sub_14576efe0(((struct s_140837590_37 *)(v2)));
            v3 = __clobbered_rcx;
        }
    } else if (a1->f0x694_32 != 0) {
        v3 = (uint8_t)(uint64_t)a1;
    } else {
        v4 = sub_1450dc2f0(((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))))));
        a1->f0x700_32 = v4;
        v5 = (struct s_1451fcd90_0 *)a1->f0x820_64;
        v6 = (uint32_t)sub_1451fcdb0(v5);
        if (__builtin_expect(!!(v6 == 0), 0)) {
            local_450 = 0xffffffffffffffff;
        } else if (v5 == NULL) {
            local_450 = 0xffffffffffffffff;
        } else {
            v7 = 0;
            v8 = v6 - 1;
            do {
                v9 = (uint32_t)(v7 + v8) >> 1;
                v10 = (uint32_t)sub_1451fcd90(v5, v9);
                if (v10 < 0xb7237dfd) {
                    v7 = v9 + 1;
                    rbp = v7;
                } else {
                    if (v10 == 0xb7237dfd) {
                        sub_145213f90(((struct s_140196350_32 *)(&local_450)), v5, a1->f0x82c_32, v9);
                        v4 = a1->f0x700_32;
                        rbp = v9;
                        goto L_b12;
                    }
                    v8 = v9 - 1;
                    rbp = v8;
                }
            } while ((int32_t)v7 <= (int32_t)v8);
            local_450 = 0xffffffffffffffff;
        }
    L_b12:
        sub_141588520(a1, ((struct s_1400044d0_16 *)(local_408)));
        v11 = local_450;
        v12 = ((char *)((void *)a1)) + 1688;
        sub_1415885b0(((struct s_140001440_32 *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))))), ((struct s_140837590_37 *)(v12)), v11, local_408, (uint32_t)v4);
        if (sub_144da31b0(((struct s_140837590_37 *)(v12))) != 0) {
            v13 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
            v14 = (struct s_141587e30_34 *)sub_144dd7540(v13);
            if (v14 != NULL && (v14->f0x10_8 & 0x20) != 0 && v14->f0x898_64 != 0) {
                sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v12))))), 1, 0x7585d45d);
            } else {
                v15 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v12)));
                v16 = *(ptr_u *)v15;
                VTCALL(v16, 3)(v15, 0xbca972d6, v16);
                v17 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v12)));
                v18 = *(ptr_u *)v17;
                VTCALL(v18, 3)(v17, 0xb6a56051, v18);
            }
        }
        v19 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        v20 = (struct s_141587e30_36 *)sub_144d9f7c0(v19);
        v21 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        v22 = (struct s_141587e30_0 *)sub_145007090(v21);
        if (__builtin_expect(!!(v20 == NULL || v1 == 1 || v22 == NULL), 1)) {
            v3 = __clobbered_rcx;
        } else {
            if ((*(uint8_t *)&g_14ab75da8 & 8) != 0) {
                if (v20->f0x1490_f32 > 0.0f) goto L_b29;
                v23 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v20);
                v24 = as_f32((uint32_t)sub_144e2d5a0(v23, ((struct s_1400016d0_33 *)(v20->f0x8_64 & 0xfffffffffffffff0)), local_3f8, 0, 0));
            } else {
                if (v22->f0x660_32 != 3) goto L_b29;
                v25 = v20->f0x1550_32;
                local_418 = *(uint128_t *)(((char *)((void *)v20)) + 5440);
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_418, v25, 1,   &v26);
                v27 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v20);
                sub_141083180(v20->f0x8_64, ((struct s_140008a30_3 *)(local_3f8)), v27, v26);
                v24 = *(float_u *)&local_3f8[4];
            }
            if (v24 > 1.0f) {
                v28 = *(uint32_u *)&g_149f13f40;
                if (a1->f0x704_32 + 500 < v28) {
                    a1->f0x704_32 = v28;
                    sub_1452b3070(((struct s_1402232b0_2 *)(local_3f8)));
                    *(uint8_t *)&local_7e[22] = 0;
                    local_428 = *(uint128_t *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 112);
                    sub_144dc3790(&local_428, local_3f8);
                    v29 = (uint64_t)&a1->f0x820_64 + (int64_t)(int32_t)a1->f0xba0_32 * 24;
                    sub_1451fcd00(((struct s_1407e85d0_32 *)(*(uint64_u *)v29)), *(uint32_u *)(v29 + 12), ((struct s_140196350_32 *)(&local_440)), 0x74d4f959);
                    sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), local_440, 0, ((uint64_t)(local_3f8)), 1);
                    sub_144de1380(local_7e);
                }
            }
        L_b29:
            if ((uint8_t)sub_144eea730(v20, 1, 0) == 0) {
                if (__builtin_expect(!!(v1 < 5), 0)) {
                    v30 = sub_1439c3cb0(v22, 6);
                    v3 = 3;
                    if (__builtin_expect(!!((uint32_t)v30 < 1001), 0)) {
                        v31 = a1->f0x714_8;
                        v32 = v31;
                        if (v31 > 1) goto L_b20;
                        v33 = sub_1439c3cb0(v22, 5);
                        v3 = 2;
                        if ((uint32_t)v33 < 1001) goto L_b58;
                    }
                    a1->f0x714_8 = v3;
                    goto L_b20;
                }
                v32 = a1->f0x714_8;
                v3 = __clobbered_rcx;
            L_b58:
                if (v32 == 0) {
                    if ((uint32_t)sub_1439c3cb0(v22, 3) > 1000) {
                        a1->f0x714_8 = 1;
                        v3 = (uint8_t)(uint64_t)v22;
                    } else if ((uint32_t)sub_1439c3cb0(v22, 4) < 1001) {
                        v3 = (uint8_t)(uint64_t)v22;
                    } else {
                        a1->f0x714_8 = 1;
                        v3 = (uint8_t)(uint64_t)v22;
                    }
                }
            } else if (a1->f0x714_8 == 0) {
                v3 = __clobbered_rcx;
            } else {
                sub_1452b3070(((struct s_1402232b0_2 *)(local_3f8)));
                *(uint8_t *)&local_7e[22] = 0;
                local_438 = *(uint128_t *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 112);
                sub_144dc3790(&local_438, local_3f8);
                sub_1451fcd00(((struct s_1407e85d0_32 *)(a1->f0x820_64)), a1->f0x82c_32, ((struct s_140196350_32 *)(&local_448)), *(uint32_u *)(g_1465aaee4 + ((uint64_t)a1->f0x714_8 << 2)));
                sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), local_448, 0, ((uint64_t)(local_3f8)), 1);
                a1->f0x714_8 = 0;
                sub_144de1380(local_7e);
                v3 = __clobbered_rcx;
            }
        }
    }
L_b20:
    v34 = *(uint64_u *)(a1->f0x40_64 + 680);
    if (v34 == 0) {
        v35 = 1;
    } else {
        v35 = *(uint8_t *)(v34 + 16) == 5;
    }
    v36 = ((char *)((void *)a1)) + 1736;
    v37 = ((char *)((void *)a1)) + 2280;
    v38 = 0;
    do {
        v39 = *(uint32_u *)v37;
        v40 = v39 != 0;
        v3 = v40;
        v41 = *(uint32_u *)(((char *)(v37)) + 4);
        v42 = (v41 == 0) & v40;
        v43 = (v41 != 0) & (v39 == 0);
        if (v42 == 0 && v43 == 0) goto continue_b25;
        if ((uint8_t)v38 <= 12) {
            if (((uint32_t)5824 >> ((uint32_t)(uint8_t)v38 & 0x1f)) & 1) {
                v3 = a1->f0x690_32 == 0;
                goto L_b37;
            }
            v3 = v38;
        }
        v3 = 1;
        if (a1->f0x690_32 != 0) goto continue_b25;
    L_b37:
        *(uint32_u *)&local_3f8[4] = 0;
        local_451 = v3;
        v44 = *(uint8_t *)&local_3f8[12];
        *(uint32_u *)local_3f8 = v38;
        *(uint8_t *)&local_3f8[12] = (v44 & 0xfe) | v42;
        v45 = (uint8_t)sub_141588590(*(uint32_u *)(((char *)(v37)) + 12));
        v46 = v45 == -1 ? 0 : (v45 > 3 ? 0 : (int32_t)v45);
        v47 = (int8_t)v46 % 2;
        *(uint32_u *)&local_3f8[8] = v35 == 0 ? v46 : v47;
        if (__builtin_expect(!!(v43 != 0), 0)) {
            if (__builtin_expect(!!(local_451 == 0), 1)) {
                if (v38 > 12) goto L_b43;
                if ((int32_t)a1->f0x6dc_32 >= 2) goto L_b43;
            }
            a1->f0x6ec_f32 = f32_min_x86(*(float_u *)(g_1499fc310 + ((uint64_t)*(uint8_t *)&g_1499fc31c << 2)) + a1->f0x6ec_f32, *(float_u *)(g_1499fc2e0 + ((uint64_t)*(uint8_t *)&g_1499fc2ec << 2)));
        L_b43:
            if (((uint64_t (*)(FD_ANYARGS))sub_144da31b0)(v36, 16)   == 0) {
                a1->f0x6d0_32 = 0;
            }
        } else {
            a1->f0x6ec_f32 = f32_max_x86(a1->f0x6ec_f32 - *(float_u *)(g_1499fc310 + ((uint64_t)*(uint8_t *)&g_1499fc31c << 2)), 0.0f);
        }
        if ((uint8_t)sub_141588910(a1, ((struct s_140262ea0_33 *)(local_3f8))) == 0) {
            v3 = __clobbered_rcx;
        } else {
            v48 = a1->f0x81c_32;
            v49 = v48 + 1;
            a1->f0x81c_32 = v49;
            *(uint128_u *)(((char *)((void *)a1)) + ((int64_t)v48 << 4) + 1820) = *(uint128_u *)local_3f8;
            v3 = v49;
        }
    continue_b25:
        v37 = ((char *)(v37)) + 48;
        v38 = v38 + 1;
    } while (v38 != 15);
    return;
}

void sub_141588520(struct s_141588520_0 *a1, struct s_141588520_1 *a2)
{
    float v1;
    uint32_t v2;
    struct s_141588520_33 *v3;
    uint128_t local_38;

    local_38 = *(uint128_t *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 112);
    sub_144dc3790(&local_38, a2);
    v1 = a1->f0x6f8_f32;
    v2 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v3 = (struct s_141588520_33 *)sub_145007090(v2);
    if (v3 != NULL) {
        v1 = f32_max_x86(v3->f0x378_f32, v1);
    }
    a2->f0x8_f32 = v1;
    return;
}

int8_t sub_141588590(uint32_t a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 > 21) {
        v1 = 255;
    } else {
        v2 = a1;
        v1 = *(uint8_t *)(g_1465abcd4 + v2);
    }
    return v1;
}

void sub_1415885b0(struct s_1415885b0_0 *a1, struct s_144da31b0_0 *a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint64_t v1, v4, v5, v9;
    uint32_t v2, v11;
    struct s_1404a7680_0 *v3;
    void *v6, *v8, *v10, *v16;
    uint128_t v7;
    struct s_1415885b0_33 *v12;
    float v13, v14;
    struct s_1415885b0_32 *v15;
    uint64_t local_410;
    uint32_t local_408;
    uint32_t local_400;
    uint128_t local_3f8;
    uint8_t local_3e8[16];
    uint8_t local_3b8[632];
    uint8_t local_6e[23];

    local_410 = a3;
    if (__builtin_expect(!!(sub_144da31b0(a2) == 0), 0)) {
        v1 = *(uint32_u *)&g_14ab4344c;
        sub_145213ee0(((struct s_140196350_32 *)(&local_410)), ((struct s_140196350_32 *)(local_3e8)));
        if (*(uint32_u *)local_3e8 - 1 <= 0xfffffffc) {
            *(uint64_u *)local_3e8 = v1 | 0xffffffff00000000;
            sub_145213ee0(((struct s_140196350_32 *)(local_3e8)), ((struct s_140196350_32 *)(&local_400)));
            v2 = local_400;
            sub_145213ee0(((struct s_140196350_32 *)(&local_410)), ((struct s_140196350_32 *)(&local_408)));
            if (v2 != local_408) {
                v3 = (struct s_1404a7680_0 *)sub_144dd30b0(a1->f0x9c_32);
                if (v3 != NULL) {
                    sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
                    v4 = *(uint64_u *)&g_14ab7ef38;
                    *(uint128_t *)local_3e8 = *(uint128_t *)a4;
                    *(uint8_t *)&local_6e[22] = 0;
                    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
                    *(uint64_u *)&g_14ab7ef38 = v5;
                    sub_140639000(((struct s_140091650_0 *)(local_3b8)), insert128(__clobbered_xmm1, as_u64((double)((float)(int32_t)((uint32_t)v5 & 0x7fffff) * 1.1920929e-5f)), 0, 64));
                    *(uint32_u *)&local_3b8[628] = 0;
                    sub_1404a75b0(v3, a3, ((struct s_1409d8bb0_32 *)(a2)), ((uint64_t)(local_3e8)));
                    sub_144de1380(local_6e);
                }
            }
        }
    }
    v6 = (void *)sub_144da31b0(a2);
    if (v6 != NULL) {
        v7 = a5;
        v8 = *(ptr_u *)v6;
        v9 = VTCALL(v8, 3)(v6, 0x86d8c67a, v8);
        v10 = *(ptr_u *)&g_14ab73aa0;
        v11 = *(uint32_u *)&g_14ab73a8c;
        if (__builtin_expect(!!((uint8_t)v9 == 0), 0)) {
            v12 = (struct s_1415885b0_33 *)sub_144da31b0(a2);
            v13 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_1499f79b8)), v7));
            v14 = as_f32((as_u32(v13) & 0x7fffff) | 0x3f800000);
            sub_144e63040(((void *)(v12->f0xd4_16 * v11 + *(uint64_u *)(((char *)(v10)) + (uint64_t)v12->f0x7e_8 * 0x8ad0 + 0x8ac0))), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v14, f32_fma(v14, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v13) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
        }
        v15 = (struct s_1415885b0_32 *)sub_144da31b0(a2);
        v16 = (void *)(v11 * v15->f0xd4_16 + *(uint64_u *)(((char *)(v10)) + (uint64_t)v15->f0x7e_8 * 0x8ad0 + 0x8ac0));
        local_3f8 = *(uint128_t *)a4;
        sub_145020110(((struct s_14501fd90_1 *)(v16)), &local_3f8, 1);
    }
    return;
}

void sub_141588840(struct class_1465aac30 *a1, struct s_141588840_1 *a2)
{
    int32_t v1;
    void *v2;
    uint8_t v3;

    v1 = a2->f0x0_32;
    v2 = ((char *)((void *)a1)) + (int64_t)v1 * 48;
    *(uint32_u *)(((char *)(v2)) + 2296) = *(uint32_u *)&g_14abbef40;
    v3 = a2->f0xc_8;
    sub_141588af0(a1, ((struct s_140003340_34 *)(((char *)(v2)) + 2256)), (uint32_t)v1, v3 & 1, ~v3 & 1);
    return;
}

float sub_141588890(void *a1, uint8_t a2)
{
    uint32_t v1;
    uint128_t local_68;
    uint32_t local_34;
    uint8_t local_30[8];
    uint128_t local_28;

    local_34 = 0xccbebc20;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        sub_145362750(local_30);
        local_28 = *(uint128_t *)a1;
        local_68 = 0;
        sub_144f413e0(&local_28, &local_34, 1, 0, __unset(stack_28), __unset(stack_30), 1, ((uint64_t)(local_30)), 0);
        v1 = local_34;
    } else {
        v1 = 0xccbebc20;
    }
    return as_f32(v1);
}

int32_t sub_141588910(struct s_141588910_0 *a1, struct s_141588910_1 *a2)
{
    uint64_t v1, v2, v12, v14, v17, v19;
    uint32_t v3, v6, v11, v13, v15;
    struct s_141588910_33 *v4;
    uint8_t v5, v7, v9;
    int32_t v8;
    bool v10;
    void *v16, *v18;
    uint8_t local_4c[20];

    if (a1->f0x81c_32 == 16) {
        return 0;
    }
    v1 = sub_141587dc0(a1);
    v2 = (uint32_t)v1;
    v3 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v4 = (struct s_141588910_33 *)sub_145007090(v3);
    if (v4 != NULL) {
        v5 = ((uint8_t)v1 ^ 1) | (v4->f0x660_32 - 5 > 1);
        v2 = (v2 & 0xffffffffffffff00) | v5;
        if (__builtin_expect(!!(v5 == 0), 0)) {
            v6 = a2->f0x0_32;
            if ((int32_t)v6 < 6) {
                v7 = 0;
                v8 = v6;
                v9 = 5;
                goto L_b8;
            }
            v10 = v6 > 11;
            v7 = v10 ? (uint32_t)0 : 6;
            v8 = v6;
            v9 = v10 ? (uint32_t)0 : 11;
            goto L_b8;
        }
    }
    v11 = a2->f0x0_32;
    if ((int32_t)v11 < 3) {
        v7 = 0;
        v8 = v11;
        v9 = 2;
    } else if (v11 < 6) {
        v7 = 3;
        v8 = v11;
        v9 = 5;
    } else if (v11 < 9) {
        v7 = 6;
        v8 = v11;
        v9 = 8;
    } else {
        v7 = (uint64_t)(v11 < 12) * 9;
        v8 = v11;
        v9 = v11 > 11 ? (uint32_t)0 : 11;
    }
L_b8:
    v12 = v7;
    v13 = (v2 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v8 < v7), 0)) {
        return v13;
    }
    v14 = v9;
    if (__builtin_expect(!!(v8 > v9), 0)) {
        return v13;
    }
    *(uint8_t *)local_4c = v7;
    *(uint8_t *)&local_4c[1] = v9;
    *(uint128_u *)&local_4c[4] = *(uint128_u *)a2;
    if (sub_141588aa0(((struct s_141588aa0_0 *)(((char *)((void *)a1)) + 1820)), local_4c) != 0) {
        return 0;
    }
    if (v7 > v9) {
        return v13;
    }
    v15 = *(uint32_u *)&g_14abbef40;
    if ((a2->f0xc_8 & 1) != 0) {
        v16 = ((char *)((void *)a1)) + ((uint32_t)(v12 * 3) << 4) + 2296;
        v17 = v14 - v12 + 1;
        for (;;) {
            if (*(uint32_u *)(((char *)(v16)) - 16) != 0 && *(uint32_u *)v16 + 100 > v15) {
                return 0;
            }
            if (v17 == 1) {
                return v13;
            }
            v16 = ((char *)(v16)) + 48;
            v17 = v17 - 1;
        }
    }
    v18 = ((char *)((void *)a1)) + ((uint32_t)(v12 * 3) << 4) + 2296;
    v19 = v14 - v12 + 1;
    do {
        if (*(uint32_u *)(((char *)(v18)) - 16) == 0 && *(uint32_u *)v18 + 100 > v15) {
            return 0;
        }
        v18 = ((char *)(v18)) + 48;
        v19 = v19 - 1;
    } while (v19 != 0);
    return v13;
}

uint64_t sub_141588aa0(struct s_141588aa0_0 *a1, void *a2)
{
    int32_t v1, v6;
    uint8_t v2, v3, v4;
    uint64_t v5;

    v1 = a1->f0x100_32;
    if (v1 == 0) {
        a1 = NULL;
        return (uint64_t)a1;
    }
    v2 = *(uint8_t *)(((char *)(a2)) + 16);
    v3 = *(uint8_t *)(((char *)(a2)) + 1);
    v4 = *(uint8_t *)a2;
    v5 = (int64_t)v1 << 4;
    do {
        v6 = a1->f0x0_32;
        if (v6 >= v4 && v6 <= v3 && ((a1->f0xc_8 ^ v2) & 1) == 0) {
            return (uint64_t)a1;
        }
        a1 = ((struct s_141588aa0_0 *)(((char *)((void *)a1)) + 16));
        v5 = v5 - 16;
    } while (v5 != 0);
    a1 = NULL;
    return (uint64_t)a1;
}

void sub_141588af0(struct class_1465aac30 *a1, struct s_141588af0_1 *a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint32_t v1, v4, v6, v8, v9, v10, v11, v13;
    struct s_141588af0_33 *v2;
    uint8_t v3, v15, v17;
    uint64_t v5, v7, v12;
    struct s_141588af0_36 *v14;
    struct s_141588f90_0 *v16;
    struct s_1450bc1b0_1 *v18;
    uint8_t local_428[16];
    uint32_t local_40c;
    uint8_t local_408[25];
    uint128_t local_3e8;
    uint8_t local_3b8[724];
    uint8_t local_6e[29];

    sub_1452b3070(((struct s_1402232b0_2 *)(&local_3e8)));
    v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (struct s_141588af0_33 *)sub_145007090(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 1;
        v4 = 1;
    } else {
        v4 = (uint32_t)sub_141588ec0(v2, a3 != 6);
        v3 = v2->f0x660_32 - 7 < 0xfffffffe;
    }
    if (__builtin_expect(!!((a1->f0x6dc_32 & 0xfffffffe) == 2), 0)) {
        *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 2;
        sub_141588520(a1, ((struct s_1400044d0_16 *)(local_428)));
        *(uint32_u *)&local_3b8[720] = 0xe7b5d85;
        local_3e8 = *(uint128_t *)local_428;
    } else {
        local_3e8 = *(uint128_t *)a2;
    }
    v5 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
    sub_14544b920(((struct s_1402232b0_2 *)(&local_3e8)), 0xf23344e9, a2->f0x10_32, 1);
    if ((v3 | ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_141587dc0)(a1, 233)   ^ 1)) == 0 && ((a4 != 0 && (a1->f0x715_8 & 0x20) != 0) || (a5 != 0 && (a1->f0x715_8 & 0x40) != 0))) {
        *(uint32_u *)&local_3b8[284] = 0;
        *(uint32_u *)&local_3b8[712] = 150;
        sub_140f28830(((struct s_140091650_0 *)(local_3b8)), 300);
    }
    if (__builtin_expect(!!((a1->f0x715_8 & 2) != 0), 0)) {
        *(float_u *)&local_3b8[284] = *(float_u *)&local_3b8[284] + *(float_u *)(g_1499fc378 + ((uint64_t)*(uint8_t *)&g_1499fc384 << 2));
    }
    *(uint32_u *)local_428 = *(uint32_u *)&g_14ab4344c;
    *(uint32_u *)&local_428[4] = 0xffffffff;
    v6 = a1->f0x6dc_32;
    if (a3 == 0 || a3 == 3) {
        v7 = (uint64_t)a1 + a3 + 1328;
        if (*(uint8_t *)v7 == 1) {
            *(uint8_t *)v7 = 0;
            v6 = 4;
        }
    }
    v8 = a1->f0x6e4_32;
    if (v8 != 0) {
        v9 = a3;
        v10 = v8 - 1;
        if (v10 <= 3) {
            switch ((uint64_t)v10) {
            case 0: case 2:
                v6 = 1;
                break;
            case 1: case 3:
                v6 = 2;
                break;
            default:
                __unreachable();
            }
        }
    } else if ((v6 & 0xfffffffb) != 0) {
        v9 = a3;
    } else {
        v11 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        v12 = sub_144fa1860(v11);
        v9 = a3;
        if (v12 != 0) {
            v6 = *(uint32_u *)&g_14abbef40 - a1->f0x70c_32 < (uint32_t)f32_to_i64_trunc(*(float_u *)(g_1499fc478 + ((uint64_t)*(uint8_t *)&g_1499fc484 << 2))) ? 1 : v6;
        }
        v13 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        v14 = (struct s_141588af0_36 *)sub_144dd7540(v13);
        if (__builtin_expect(!!(v14 != NULL), 0)) {
            v6 = (v14->f0x12_8 & 0x10) != 0 ? 1 : v6;
        }
    }
    v15 = a4 ^ 1;
    sub_141589270(a1, *(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)v15 << 2) + 24), v6, v4, (uint8_t)v9, ((uint64_t)(local_428)), a4);
    *(uint128_t *)local_408 = 0;
    *(uint64_u *)&local_408[16] = 0xfffcffff;
    *(uint8_t *)&local_408[24] = 112;
    sub_144dece10(&local_40c, ((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))))));
    v16 = (struct s_141588f90_0 *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
    sub_141588f90(v16, local_40c, ((struct s_1400fd960_32 *)(local_408)), v5);
    v17 = *(uint8_t *)&local_6e[28];
    v18 = (struct s_1450bc1b0_1 *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
    sub_141588ed0(a1, *(uint64_u *)local_428, v18, local_408, ((uint64_t)(&local_3e8)), v17 >> 7);
    if (a1->f0x690_32 == 0) {
        *(uint8_t *)&local_6e[22] = 0;
        a1->f0x715_8 = a1->f0x715_8 ^ ((v15 << 5) + 32);
        sub_141589060(a1, ((struct s_140003730_35 *)(a2)), v9, ((struct s_141589060_3 *)(&local_3e8)));
    }
    sub_144de1380(local_6e);
    return;
}

int32_t sub_141588ec0(void *a1, uint8_t a2)
{
    return *(uint32_u *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 816);
}

void sub_141588ed0(struct s_141588ed0_0 *a1, uint64_t a2, struct s_1450bc1b0_1 *a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    uint64_t v2, v3;
    void *v4;
    uint8_t local_3f8[32];
    uint8_t local_3d8[890];
    uint8_t local_5e[38];

    v1 = a6;
    v2 = a5;
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
    v3 = v2 == 0 ? (uint64_t)local_3d8 : v2;
    *(uint32_u *)(v3 + 676) = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1);
    v4 = (void *)a1->f0x40_64;
    *(v256_u *)local_3f8 = *(v256_u *)a4;
    sub_141328b20(v4, a2, a3, ((uint64_t)(local_3f8)), v3, v1, 0, 0);
    sub_144de1380(local_5e);
    return;
}

uint64_t sub_141588f80(void)
{
    return 0xcadd9676;
}

void sub_141588f90(struct s_141588f90_0 *a1, uint32_t a2, struct s_141588f90_2 *a3, uint32_t a4)
{
    uint64_t r15;
    uint8_t v1, v2, v3;
    uint64_t v4, v5, v6;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = a3->f0x18_8 & 0xf3;
    a3->f0x18_8 = ((r15 & 0xffffffffffffff00) | v1) + 8;
    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_48, local_58);
    v2 = v1 | 0x68;
    *(uint128_t *)a3 = *(uint128_t *)local_58;
    a3->f0x10_32 = a2;
    a3->f0x18_8 = v2;
    if (__builtin_expect(!!((uint8_t)a4 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = sub_144da28f0(a1->f0x9c_32);
        v3 = ((uint8_t)v4 ^ 1) << 4;
    }
    a3->f0x18_8 = (v2 & 0xeb) | v3;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), ((void *)("Water")), 5);
    v5 = *(uint64_u *)local_58;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(int8_t *)&local_58[15] < 0 ? (uint64_t)local_58 : (v5 != 0 ? v5 : (uint64_t)&g_14678d1bb),   &v6);
    a3->f0x14_32 = v6;
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    return;
}

void sub_141589060(struct class_1465aac30 *a1, struct s_141589060_1 *a2, uint32_t a3, struct s_141589060_3 *a4)
{
    uint32_t v1, v2, v3, v6, v7;
    struct s_1409519a0_0 *v4;
    struct s_1409519a0_0 *v5;
    void *v8;
    uint128_t v9;
    uint8_t local_38[8];
    uint32_t local_30;

    *(uint32_u *)local_38 = *(uint32_u *)&g_14ab4344c;
    *(uint32_u *)&local_38[4] = 0xffffffff;
    if ((int32_t)a2->f0x18_32 < 1) {
        return;
    }
    a4->f0x396_8 = a4->f0x396_8 | 0x82;
    v1 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        v2 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        if ((uint8_t)sub_144e238f0(v2) == 0) {
            return;
        }
    }
    if (__builtin_expect(!!(a3 <= 9), 0)) {
        v3 = a3 & 0x1f;
        if (lshr32(27, v3) & 1) {
            if (*(uint32_u *)&g_149f13f40 > a1->f0x6e0_32 + 300) {
                if ((int32_t)a1->f0x6d8_32 <= 4) {
                    v4 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 1728)));
                    if (v4 != NULL) {
                        sub_1409519a0(v4, 1, 0x7585d45d);
                    }
                }
                sub_1451fcd00(((struct s_1407e85d0_32 *)(a1->f0x608_64)), a1->f0x614_32, ((struct s_140196350_32 *)(local_38)), 0x8448cef5);
            }
            if (a3 != 2) goto L_b10;
        } else if (!(lshr32(612, v3) & 1)) goto L_14158924a;
        if (*(uint32_u *)&g_149f13f40 <= a1->f0x6e0_32 + 300) goto L_b10;
        if ((int32_t)a2->f0x18_32 >= (int32_t)a1->f0x6d8_32) {
            v5 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 1728)));
            v6 = 0x74e06fac;
            goto L_b21;
        }
        v7 = 0x74e06fac;
        sub_1451fcd00(((struct s_1407e85d0_32 *)(a1->f0x608_64)), a1->f0x614_32, ((struct s_140196350_32 *)(local_38)), v7);
        goto L_b10;
    }
L_14158924a:
    if ((int32_t)a3 >= 10) {
        v5 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 1728)));
        v6 = 0xa765f910;
    L_b21:
        if (__builtin_expect(!!(v5 == NULL), 1)) {
            sub_1451fcd00(((struct s_1407e85d0_32 *)(a1->f0x608_64)), a1->f0x614_32, ((struct s_140196350_32 *)(local_38)), v6);
        } else {
            sub_1409519a0(v5, 1, 0x7585d45d);
            sub_1451fcd00(((struct s_1407e85d0_32 *)(a1->f0x608_64)), a1->f0x614_32, ((struct s_140196350_32 *)(local_38)), v6);
        }
    }
L_b10:
    sub_145213ee0(((struct s_140196350_32 *)(local_38)), ((struct s_140196350_32 *)(&local_30)));
    if (local_30 - 1 <= 0xfffffffc) {
        v8 = ((char *)((void *)a1)) + 1728;
        if (sub_144da31b0(((struct s_140837590_37 *)(v8))) == 0) {
            ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0xf39a8014,   &v9);
            a4->f0x14c_32 = v9;
            a1->f0x6e0_32 = *(uint32_u *)&g_149f13f40;
            a1->f0x6d8_32 = a2->f0x18_32;
            sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)local_38, ((struct s_140094bc0_1 *)(v8)), ((uint64_t)(a4)), 1);
        }
    }
    return;
}

void sub_141589270(struct class_1465aac30 *a1, int32_t a2, int32_t a3, uint32_t a4, uint8_t a5, uint64_t a6, uint8_t a7)
{
    uint8_t v1, v3, v4, v18, v26;
    struct s_141589270_32 *v2;
    uint64_t v5, v8, v14, v22, v30, v31, v32, v42, v43, v44, v52, v53, v57, v58, v60, v61, v63, v64, v65,
        v70, v71, v72, v77, v78, v86, v87;
    uint32_t v6, v9, v12, v15, v20, v23, v24, v27, v33, v36, v40, v49, v50, v54, v55, v62, v66, v67, v68,
        v69, v73, v74, v75, v80, v81, v83, v84, v89, v90, v92, v93, v94, v97, v98;
    struct s_141589270_35 *v7;
    uint128_t v10;
    float v11;
    struct s_141589270_38 *v13;
    struct s_141589270_40 *v16;
    uint32_t v17;
    struct s_141589270_51 *v19;
    struct s_141589270_42 *v21;
    bool v25, v79, v82, v88, v91, v96;
    void *v28, *v34;
    struct s_1451fcd90_0 *v29, *v41, *v51, *v56, *v59, *v76, *v85;
    struct s_1451fcd90_0 *v35;
    struct s_141589270_33 *v37, *v45;
    struct s_141589270_49 *v38;
    struct s_141589270_50 *v39;
    struct s_14576f010_0 *v46;
    struct s_141589270_43 *v47;
    struct s_141589270_45 *v48;
    struct s_141589270_53 *v95;
    uint64_t local_70;

    v1 = a7;
    v2 = (struct s_141589270_32 *)a6;
    v3 = a5;
    v4 = v1 ^ 1;
    v5 = sub_141587dc0(a1);
    if (((v3 != 12) | v4) == 0) {
        v6 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        v7 = (struct s_141589270_35 *)sub_144dd1230(v6);
        if (__builtin_expect(!!(v7 == NULL), 1)) {
            return;
        }
        v8 = sub_140ec8700(v7->f0x10_8, v7->f0x108_32);
        if (__builtin_expect(!!(!((float)(int64_t)(uint64_t)(uint32_t)v8 > *(float_u *)(g_1499fc458 + ((uint64_t)*(uint8_t *)&g_1499fc464 << 2)))), 0)) {
            return;
        }
        v9 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        v10 = sub_141334550(v9);
        v11 = *(float_u *)(g_1499fc498 + ((uint64_t)*(uint8_t *)&g_1499fc4a4 << 2));
        v12 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        v13 = (struct s_141589270_38 *)sub_144d9f7c0(v12);
        if (v13 == NULL) {
            v14 = 0;
        } else {
            v14 = (uint32_t)sub_14537e520(((struct s_14014bcc0_33 *)(v13->f0x6e68_64)));
        }
        v15 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        v16 = (struct s_141589270_40 *)sub_144eda700(v15);
        if (v16 != NULL) {
            v17 = v16->f0xfaa0_32;
            if ((uint8_t)sub_1409c7c50(v16, (uint32_t)v17) == 0) {
                v18 = 0;
            } else {
                v19 = ((struct s_1403de100_0 *)(*(ptr_u *)(((char *)((void *)v16)) + (int64_t)v17 * 1744 + 0xfed8)));
                if (v19 == NULL) {
                    v18 = 0;
                } else {
                    v18 = v19->f0xb6_8 & 1;
                }
            }
        } else {
            v18 = 0;
        }
        v20 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        v21 = (struct s_141589270_42 *)sub_1450f21c0(v20);
        if (v21 == NULL) {
            v22 = 0;
        } else {
            v22 = sub_144ead4e0(v21->f0x8_64, ((void *)(v21->f0x28_64)));
        }
        v23 = *(uint32_u *)&g_14abbef40 - a1->f0x70c_32;
        v24 = f32_to_i64_trunc(*(float_u *)(g_1499fc478 + ((uint64_t)*(uint8_t *)&g_1499fc484 << 2)));
        v25 = a1->f0xb20_f32 > *(float_u *)(g_1499fc498 + ((uint64_t)*(uint8_t *)&g_1499fc4a4 << 2));
        if ((v18 | (uint8_t)v22) != 0 || !v25) {
            v26 = v25;
        } else {
            v27 = a1->f0x6e4_32;
            if (v27 == 2 || v27 == 4) goto L_141589595;
            v26 = (uint8_t)v14 | ((a1->f0x715_8 & 2) >> 1) | (v23 < v24);
        }
        if (!(as_f32((uint32_t)v10) >= v11) && v26 == 0) {
            return;
        }
    L_141589595:
        v28 = ((char *)((void *)a1)) + (int64_t)(v23 < v24 ? 6 : a2) * 24;
        v29 = ((struct s_1407e85d0_32 *)(*(ptr_u *)(((char *)(v28)) + 2080)));
        v30 = *(uint32_u *)(((char *)(v28)) + 2092);
        v31 = 0xe2d3e843;
        v32 = (uint64_t)&local_70;
        sub_1451fcd00(v29, v30, ((struct s_140196350_32 *)(v32)), v31);
    } else {
        v33 = a1->f0x690_32;
        if (__builtin_expect(!!(v33 == 0), 0)) {
            v34 = ((char *)((void *)a1)) + (int64_t)a2 * 24;
            v35 = ((struct s_1407e85d0_32 *)(*(ptr_u *)(((char *)(v34)) + 2080)));
            v36 = *(uint32_u *)(((char *)(v34)) + 2092);
            if (__builtin_expect(!!(((v3 > 5) & ((uint8_t)v5 ^ 1)) != 0), 1)) {
                if (v3 > 11) {
                    if (__builtin_expect(!!(((v3 != 14) | v1) == 0), 0)) {
                        v37 = (struct s_141589270_33 *)a1->f0x40_64;
                        v38 = (struct s_141589270_49 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v37, 44)(v37))), 0xd244e9cb);
                        if (v38 != NULL) {
                            if ((uint8_t)sub_14412fbd0(v38->f0x98_32) != 0) {
                                v39 = (struct s_141589270_50 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0x3c4421fe, 87);
                                if (v39 != NULL) {
                                    v40 = (uint32_t)sub_144e66270(v39->f0x38_32);
                                    if (v40 != 0xe38fcf16 && v40 != 0) {
                                        sub_145213fe0((uint8_t)v39->f0x38_32, v39->f0x3c_32, ((struct s_140196350_32 *)(&local_70)));
                                        v2->f0x0_64 = local_70;
                                    }
                                }
                            }
                        }
                        if ((uint8_t)sub_145213e80(v2, (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000) != 0) {
                            return;
                        }
                        v32 = (uint64_t)&local_70;
                        v41 = (struct s_1451fcd90_0 *)a1->f0x5c0_64;
                        v42 = a1->f0x5cc_32;
                        v43 = 0x84533f51;
                        sub_1451fcd00(v41, v42, ((struct s_140196350_32 *)(v32)), v43);
                        v44 = *(uint64_u *)v32;
                        v2->f0x0_64 = v44;
                        return;
                    }
                    if (v1 != 0) {
                        return;
                    }
                    v45 = (struct s_141589270_33 *)a1->f0x40_64;
                    v46 = (struct s_14576f010_0 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v45, 44)(v45))), 0xd244e9cb);
                    if (v46 != NULL) {
                        v47 = (struct s_141589270_43 *)sub_14576f010(v46);
                    } else {
                        v47 = NULL;
                    }
                    if (__builtin_expect(!!(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) == 0), 0)) {
                        v48 = NULL;
                    } else {
                        v49 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
                        v48 = (struct s_141589270_45 *)sub_144fa1860(v49);
                    }
                    if (v47 != NULL) {
                        v50 = (uint32_t)sub_144e66270(v47->f0x38_32);
                        if (v50 != 0xe38fcf16 && v50 != 0) {
                            sub_145213fe0((uint8_t)v47->f0x38_32, v47->f0x3c_32, ((struct s_140196350_32 *)(&local_70)));
                            v32 = (uint64_t)&local_70;
                            v44 = *(uint64_u *)v32;
                            v2->f0x0_64 = v44;
                            return;
                        }
                    }
                    if (__builtin_expect(!!(v48 != NULL && (v48->f0xe58_8 & 8) != 0), 0)) {
                        v32 = (uint64_t)&local_70;
                        v51 = (struct s_1451fcd90_0 *)a1->f0x5c0_64;
                        v52 = a1->f0x5cc_32;
                        v53 = 0xffdc9b68;
                        sub_1451fcd00(v51, v52, ((struct s_140196350_32 *)(v32)), v53);
                        v44 = *(uint64_u *)v32;
                        v2->f0x0_64 = v44;
                        return;
                    }
                    v54 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
                    if ((uint8_t)sub_144fb0f30(v54) != 0) {
                        v55 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
                        if (__builtin_expect(!!(*(uint32_u *)(((char *)(sub_145007090(v55))) + 1664) != 0), 0)) {
                            v32 = (uint64_t)&local_70;
                            v56 = (struct s_1451fcd90_0 *)a1->f0x5c0_64;
                            v57 = a1->f0x5cc_32;
                            v58 = 0x1a53e8e4;
                            sub_1451fcd00(v56, v57, ((struct s_140196350_32 *)(v32)), v58);
                            v44 = *(uint64_u *)v32;
                            v2->f0x0_64 = v44;
                            return;
                        }
                    }
                    v32 = (uint64_t)&local_70;
                    v59 = (struct s_1451fcd90_0 *)a1->f0x5c0_64;
                    v60 = a1->f0x5cc_32;
                    v61 = 0xe4df46d5;
                    sub_1451fcd00(v59, v60, ((struct s_140196350_32 *)(v32)), v61);
                    v44 = *(uint64_u *)v32;
                    v2->f0x0_64 = v44;
                    return;
                }
                v62 = *(uint32_u *)((v1 != 0 ? (uint64_t)&g_1465aaeb0 : (uint64_t)&g_1465aaec0) + ((uint64_t)(a4 == -1 ? 0 : (uint32_t)(uint8_t)a4) << 2));
                v63 = sub_1451fcdb0(v35);
                if (v35 == NULL) {
                    local_70 = 0xffffffffffffffff;
                    v44 = local_70;
                    v2->f0x0_64 = v44;
                    return;
                }
                if ((uint32_t)v63 == 0) {
                    local_70 = 0xffffffffffffffff;
                    v44 = local_70;
                    v2->f0x0_64 = v44;
                    return;
                }
                v64 = 0;
                v65 = (uint32_t)v63 - 1;
                for (;;) {
                    v66 = (uint32_t)(v64 + v65) >> 1;
                    v67 = (uint32_t)sub_1451fcd90(v35, v66);
                    if (v67 < v62) {
                        v64 = v66 + 1;
                    } else {
                        if (v67 <= v62) {
                            v68 = v66;
                            break;
                        }
                        v65 = v66 - 1;
                    }
                    if ((int32_t)v64 > (int32_t)v65) {
                        local_70 = 0xffffffffffffffff;
                        v44 = local_70;
                        v2->f0x0_64 = v44;
                        return;
                    }
                }
            } else {
                v69 = *(uint32_u *)((v1 != 0 ? (uint64_t)&g_1465aae90 : (uint64_t)&g_1465aaed0) + ((int64_t)a3 << 2));
                v70 = sub_1451fcdb0(v35);
                if (__builtin_expect(!!(v35 == NULL), 1)) {
                    local_70 = 0xffffffffffffffff;
                    v44 = local_70;
                    v2->f0x0_64 = v44;
                    return;
                }
                if ((uint32_t)v70 == 0) {
                    local_70 = 0xffffffffffffffff;
                    v44 = local_70;
                    v2->f0x0_64 = v44;
                    return;
                }
                v71 = 0;
                v72 = (uint32_t)v70 - 1;
                for (;;) {
                    v73 = (uint32_t)(v71 + v72) >> 1;
                    v74 = (uint32_t)sub_1451fcd90(v35, v73);
                    if (v74 < v69) {
                        v71 = v73 + 1;
                    } else {
                        if (v74 <= v69) {
                            v68 = v73;
                            break;
                        }
                        v72 = v73 - 1;
                    }
                    if ((int32_t)v71 > (int32_t)v72) {
                        local_70 = 0xffffffffffffffff;
                        v44 = local_70;
                        v2->f0x0_64 = v44;
                        return;
                    }
                }
            }
            sub_145213f90(((struct s_140196350_32 *)(&local_70)), v35, v36, v68);
            v44 = local_70;
            v2->f0x0_64 = v44;
            return;
        }
        if (__builtin_expect(!!((((uint8_t)(v3 - 12) < 250) | (uint8_t)v5) != 0), 1)) {
            return;
        }
        v75 = v33 - 1;
        if (__builtin_expect(!!(v75 <= 6), 0)) {
            switch ((uint64_t)v75) {
            case 0:
                v76 = (struct s_1451fcd90_0 *)a1->f0x8b0_64;
                v77 = a1->f0x8bc_32;
                v78 = *(uint32_u *)((v1 != 0 ? (uint64_t)&g_1465aaeb0 : (uint64_t)&g_1465aaec0) + ((uint64_t)(a4 == -1 ? 0 : (uint32_t)(uint8_t)a4) << 2));
                v32 = (uint64_t)&local_70;
                sub_1451fcd00(v76, v77, ((struct s_140196350_32 *)(v32)), v78);
                v44 = *(uint64_u *)v32;
                v2->f0x0_64 = v44;
                return;
            case 1:
                v79 = v1 == 0;
                v80 = 0x327b7e5d;
                v81 = 0x922b02e2;
                goto L_b105;
            case 2:
                break;
            case 3:
                v82 = v1 == 0;
                v83 = 0x2058b51b;
                v84 = 0x1873297b;
                v85 = (struct s_1451fcd90_0 *)a1->f0x5a8_64;
                v86 = a1->f0x5b4_32;
                v87 = v82 ? v83 : v84;
                goto L_b96;
            case 4:
                v88 = v1 == 0;
                v89 = 0x2058b51b;
                v90 = 0x1873297b;
                v85 = (struct s_1451fcd90_0 *)a1->f0x5a8_64;
                v86 = a1->f0x5b4_32;
                v87 = v88 ? v89 : v90;
                goto L_b96;
            case 5: case 6:
                v91 = v1 == 0;
                v92 = 0x167cb94d;
                v93 = 0x4be42c70;
                v85 = (struct s_1451fcd90_0 *)a1->f0x5a8_64;
                v86 = a1->f0x5b4_32;
                v87 = v91 ? v92 : v93;
                goto L_b96;
            default:
                __unreachable();
            }
        }
        if (__builtin_expect(!!(a1->f0x6e4_32 == 0), 0)) {
            v94 = *(uint32_u *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
            v95 = (struct s_141589270_53 *)sub_144dd7540(v94);
            if (v95 == NULL || (v95->f0x12_8 & 0x10) == 0) {
                return;
            }
            v96 = v1 == 0;
            v97 = 0x2058b51b;
            v98 = 0x1873297b;
            v85 = (struct s_1451fcd90_0 *)a1->f0x5a8_64;
            v86 = a1->f0x5b4_32;
            v87 = v96 ? v97 : v98;
            goto L_b96;
        }
        v79 = v1 == 0;
        v80 = 0x327b7e5d;
        v81 = 0x922b02e2;
    L_b105:
        v85 = (struct s_1451fcd90_0 *)a1->f0x5a8_64;
        v86 = a1->f0x5b4_32;
        v87 = v79 ? v80 : v81;
    L_b96:
        v32 = (uint64_t)&local_70;
        sub_1451fcd00(v85, v86, ((struct s_140196350_32 *)(v32)), v87);
    }
    v44 = *(uint64_u *)v32;
    v2->f0x0_64 = v44;
    return;
}
