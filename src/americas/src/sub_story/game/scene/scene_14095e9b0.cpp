#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcbd0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ac110.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/scene/scene_1403283c0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/peds/peds_1404376b0.h"
#include "americas/src/sub_story/game/control/control_14044e500.h"
#include "americas/src/sub_story/game/scene/scene_1405e9db0.h"
#include "americas/src/sub_story/game/scene/scene_14063a3b0.h"
#include "americas/src/sub_story/game/system/system_1406b9e40.h"
#include "americas/src/sub_story/game/physics/physics_1406cb9d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/scene/scene_1408fea70.h"
#include "americas/src/sub_story/game/scene/scene_140960800.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/scene/scene_140a83f00.h"
#include "americas/src/sub_story/game/scene/scene_140a85660.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/script/script_140c95450.h"
#include "americas/src/sub_story/game/task/ai_140cf0730.h"
#include "americas/src/sub_story/game/scene/scene_14102e070.h"
#include "americas/src/sub_story/game/scene/scene_141285150.h"
#include "americas/src/sub_story/game/renderer/renderer_141400930.h"
#include "americas/src/sub_story/game/renderer/renderer_141e396a0.h"
#include "americas/src/sub_story/game/scene/scene_141f96850.h"
#include "americas/src/sub_story/game/scene/scene_141f96920.h"
#include "americas/src/sub_story/game/scene/scene_142067000.h"
#include "americas/src/sub_story/game/audio/audio_14241e170.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/scene/scene_142b65e90.h"
#include "americas/src/sub_story/game/scene/scene_142b65f90.h"
#include "americas/src/sub_story/game/scene/scene_142b66070.h"
#include "americas/src/sub_story/game/scene/scene_142b66210.h"
#include "americas/src/sub_story/game/scene/scene_142b663d0.h"
#include "americas/src/sub_story/game/scene/scene_143d0ae70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e525d0.h"
#include "americas/src/sub_story/game/audio/audio_144e65220.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144eb7520.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144fe47a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefde0.h"
#include "americas/src/sub_story/game/scene/scene_1450225d0.h"
#include "americas/src/sub_story/game/physics/physics_145034ac0.h"
#include "americas/src/sub_story/game/scene/scene_145046910.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450df6c0.h"
#include "americas/src/sub_story/game/physics/physics_14517e960.h"
#include "americas/src/sub_story/game/scene/scene_1451ee0e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/network/network_1452c9e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452feab0.h"
#include "americas/src/sub_story/game/scene/scene_14542c600.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_1458d61b0.h"

void *class_146209258::sub_14095e9b0(struct s_1401774e0_33 *a2, struct s_14095e9b0_2 *a3)
{
    struct s_14095e9b0_33 *v1;
    v256_t v2, v3, v4;
    uint32_t v5;
    void *v6;
    uint64_t v7;
    uint128_t v8;
    uint8_t local_10f8[136];
    uint8_t local_1070[4145];

    __chkstk();
    v1 = (struct s_14095e9b0_33 *)((fn_t)this->f0x100_64)(((char *)((void *)this)) + 232);
    if (v1 == NULL) {
        return NULL;
    }
    v1->f0x1b9_8 = v1->f0x1b9_8 | 0x10;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(v256_u *)a3;
    v3 = *(v256_u *)(((char *)((void *)a3)) + 32);
    v4 = *(v256_u *)(((char *)((void *)a3)) + 64);
    *(v256_u *)&local_10f8[96] = *(v256_u *)(((char *)((void *)a3)) + 96);
    *(v256_u *)&local_10f8[64] = v4;
    *(v256_u *)&local_10f8[32] = v3;
    *(v256_u *)local_10f8 = v2;
    *(uint64_u *)&local_10f8[128] = 1024;
    v5 = a3->f0x84_32;
    if (v5 != 0) {
        v6 = ((char *)((void *)a3)) + 136;
        v7 = (uint64_t)v5 << 2;
        if (v5 > 1024) {
            *(uint32_u *)&local_10f8[128] = v5;
        }
        memcpy(local_1070, v6, v7);
        *(uint32_u *)&local_10f8[132] = v5;
    }
    *(uint16_u *)&local_1070[4112] = a3->f0x1098_16;
    *(uint128_u *)&local_1070[4096] = *(uint128_u *)(((char *)((void *)a3)) + 4232);
    v8 = *(uint128_u *)(((char *)((void *)a3)) + 4265);
    *(uint128_t *)&local_1070[4120] = *(uint128_u *)(((char *)((void *)a3)) + 4256);
    *(uint128_u *)&local_1070[4129] = v8;
    *(ptr_u *)&local_1070[4120] = v1;
    if (this->sub_14095f400(((struct s_14095f550_1 *)(local_10f8))) != 0) {
        v1->f0x1bc_8 = (v1->f0x1bc_8 & 0xfc) | (a2->f0x60_8 & 3);
        VCALL(v1, 136)(v1, 0, 1);
        return (void *)v1;
    }
    ((fn_t)this->f0x120_64)(((char *)((void *)this)) + 264, v1);
    return NULL;
}

uint64_t sub_14095eb60(void *a1, uint64_t a2)
{
    return ((fn_t)*(uint64_u *)a1)(a2, a2);
}

int8_t sub_14095eb70(void)
{
    struct s_14095eb70_32 *v1;

    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14abbe2e8));
    return v1->f0xc_32 != v1->f0x10_32;
}

void sub_14095eb90(void *a1)
{
    struct s_14095eb90_32 *v1;
    void *v2;

    v1 = ((struct s_14000a690_32 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        if (VCALL(v1, 36)(v1)   != 0) {
            v2 = (void *)sub_144d9fa40(v1->f0x9c_32);
            if (v2 != NULL) {
                sub_14095f180(v2, 0, 0); return;
            }
        }
    }
    return;
}

void class_146535930::vf136(struct s_14095ed30_1 *a2, uint64_t a3)
{
    struct s_14095ebe0_32 *v1;
    struct s_14095ebe0_33 *v2;
    uint128_t local_28;

    ((struct class_146208640 *)((struct class_146208640 *)this))->vf136(a2, a3);
    if ((this->f0x154_8 & 1) != 0) {
        v1 = (struct s_14095ebe0_32 *)this->f0x48_64;
        if (v1 != NULL) {
            v2 = (struct s_14095ebe0_33 *)sub_144e525d0(v1->f0x9c_32);
            if (__builtin_expect(!!(v2 != NULL), 0)) {
                if (__builtin_expect(!!(v2->f0x3c_32 != 0), 0)) {
                    sub_140960800(((struct s_14015bd30_0 *)(((char *)((void *)v2)) + 16)), ((struct class_146208640 *)(this)));
                } else {
                    local_28 = 0;
                    sub_140c52970(v1, ((struct s_140001550_33 *)(&local_28)), 0);
                }
            } else {
                sub_14095ec70(v1);
            }
        }
    }
    if (this->f0x170_64 == 0) {
        sub_1451f36e0(((struct s_14002cd70_0 *)(this)), 1);
    }
    return;
}

void sub_14095ec70(struct s_14095ec70_0 *a1)
{
    uint128_t local_18;

    if ((uint8_t)sub_144fefde0(a1->f0x9c_32) == 0) {
        local_18 = 0;
        sub_140c52970(a1, ((struct s_140001550_33 *)(&local_18)), 0);
    }
    return;
}

struct class_146535930 *sub_14095ecb0(void *a1)
{
    v256_t v1, v2, v3;
    uint32_t v4;
    struct class_146535930 *v5;
    uint8_t local_78[112];

    v1 = *(v256_u *)a1;
    v2 = *(v256_u *)(((char *)(a1)) + 32);
    v3 = *(v256_u *)(((char *)(a1)) + 64);
    *(v256_u *)&local_78[80] = *(v256_u *)(((char *)(a1)) + 80);
    *(v256_u *)local_78 = v1;
    *(v256_u *)&local_78[64] = v3;
    *(v256_u *)&local_78[32] = v2;
    v4 = *(uint32_u *)&local_78[16];
    *(uint32_u *)&local_78[16] = v4 == 3 ? v4 : 16;
    v5 = (struct class_146535930 *)sub_1402ac110(((struct s_1402ac110_0 *)(*(uint64_u *)&g_149090270)));
    if (v5 != NULL) {
        ((struct class_146535930 *)(v5))->ctor(((struct s_14063a460_1 *)(local_78)));
    }
    return v5;
}

void class_146208640::vf136(struct s_14095ed30_1 *a2, uint64_t a3)
{
    struct s_14095ed30_33 *v1, *v25, *v30;
    uint64_t v2, v10, v26, v27, v28;
    struct s_14095ed30_34 *v3, *v29;
    float v4;
    void *v5;
    uint8_t v6;
    struct s_14095ed30_37 *v7, *v24;
    struct s_14095ed30_36 *v8;
    uint32_t v9, v11, v13, v15, v17;
    bool v12, v14, v19, v23;
    uint64_t v16, v18, v20, v21, v22;
    uint64_t local_68;
    uint8_t local_60[32];

    v1 = (struct s_14095ed30_33 *)this->f0x170_64;
    if (v1 != NULL) {
        v2 = a3;
    } else {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf169)(this)   == 0), 1)) {
            if (a2 == NULL) goto L_b36;
            if (a2->f0x0_32 == 0 && a2->f0x4_32 == 0 && a2->f0x8_32 == 0 && a2->f0xc_32 == 0 && a2->f0x10_32 == 0 && a2->f0x14_32 == 0 && a2->f0x18_32 == 0 && a2->f0x1c_32 == 0) {
                if (a2->f0x20_32 == 0 && a2->f0x24_32 == 0 && a2->f0x28_32 == 0 && a2->f0x2c_32 == 0 && a2->f0x30_32 == 0 && a2->f0x34_32 == 0 && a2->f0x38_32 == 0 && a2->f0x3c_32 == 0 && a2->f0x40_32 == 0 && a2->f0x44_32 == 0 && a2->f0x48_32 == 0 && a2->f0x4c_32 == 0 && a2->f0x50_32 == 0 && a2->f0x54_32 == 0 && a2->f0x58_32 == 0 && a2->f0x5c_32 == 0 && a2->f0x60_32 == 0 && a2->f0x64_32 == 0 && a2->f0x68_32 == 0 && a2->f0x6c_32 == 0 && a2->f0x70_32 == 0 && a2->f0x74_32 == 0 && a2->f0x78_32 == 0 && a2->f0x7c_32 == 0) goto L_b36;
            }
        }
        this->vt->vf138(this, a2, 0, 0, 0, 0);
    L_b36:
        v1 = (struct s_14095ed30_33 *)this->f0x170_64;
        if (v1 == NULL) {
            v2 = __clobbered_r8;
            goto L_b38;
        }
        v2 = __clobbered_r8;
    }
    if (v1->f0x154_16 == 0) {
        return;
    }
L_b38:
    v3 = (struct s_14095ed30_34 *)this->f0x1a8_64;
    v4 = v3->f0xbc_f32;
    if (v4 != 0.0f) {
        if ((float)(int32_t)(uint32_t)v3->f0xe0_8 * 0.04f > 0.0f) {
            this->f0x1b8_8 = this->f0x1b8_8 | 1;
        } else {
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2852) != 1) {
                v5 = (void *)v3->f0x40_64;
                if (v5 == NULL) {
                    v6 = 0;
                } else {
                    v7 = ((struct s_140007340_32 *)(*(ptr_u *)v5));
                    if (v7 == NULL) {
                        v6 = 0;
                    } else {
                        v6 = v7->f0x18_8;
                    }
                }
            } else {
                sub_140c95450(((struct s_140c95450_0 *)(sub_141e396a0())), ((struct s_140c95450_1 *)(local_60)), ((uint64_t)(v3)));
                v8 = ((struct s_14002cd70_36 *)(*(ptr_u *)&local_60[8]));
                v9 = v8->f0x0_32;
                for (;;) {
                continue_b43:
                    v10 = v9;
                    if (__builtin_expect(!!((v9 & 0x1ff0000) == 0), 1)) {
                        v11 = atomic_cas32((uint64_t)v8, v9, v9 + 1);
                        v12 = v9 == v11;
                        if (v9 == v11) break;
                        v9 = v12 ? v10 : (uint64_t)v11;
                    } else {
                        v13 = atomic_cas32((uint64_t)v8, v9, v9 + 256);
                        v14 = v9 == v13;
                        if (v9 != v13) {
                            v9 = v14 ? v10 : (uint64_t)v13;
                            continue;
                        }
                        v15 = ((uint32_t)v8->f0x8_64 >> 7) & 0xffffff;
                        v16 = v8->f0x8_64;
                        v17 = v15;
                        while (v17 != 0) {
                            if (__builtin_expect(!!(v16 < 4294967296), 0)) {
                                pause();
                                v16 = v8->f0x8_64;
                            } else {
                                v18 = atomic_cas64((uint64_t)&v8->f0x8_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                                v19 = v16 == v18;
                                v20 = v19 ? v16 : v18;
                                if (v16 == v20) {
                                    v9 = v10;
                                    goto continue_b43;
                                }
                                v16 = v20;
                            }
                            v17 = v17 - 1;
                        }
                        v21 = v8->f0x8_64;
                        do {
                            local_68 = v21;
                            for (; v21 <= 4294967295; v21 = local_68) {
                                if ((uint8_t)sub_140006180(((char *)((void *)v8)) + 8, 1, &local_68) != 0) {
                                    v9 = v10;
                                    goto continue_b43;
                                }
                            }
                            v22 = atomic_cas64((uint64_t)&v8->f0x8_64, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
                            v23 = v21 == v22;
                            v21 = v23 ? v21 : v22;
                        } while (local_68 != (uint64_t)v21);
                        v9 = v10;
                    }
                }
                v24 = ((struct s_140007340_32 *)(*(ptr_u *)v3->f0x40_64));
                if (v24 == NULL) {
                    v6 = 0;
                } else {
                    v6 = v24->f0x18_8;
                }
                sub_140323580(v8);
                sub_141f96920(((struct s_140c95450_0 *)(sub_141e396a0())), ((struct s_14000d780_32 *)(local_60)));
                v2 = __clobbered_r8;
            }
            if ((v6 | (uint8_t)a3) != 0) {
                this->f0x1b8_8 = this->f0x1b8_8 | 1;
            } else if (this->vt->vf139(this, 1)   == 0) {
                v2 = __clobbered_r8;
            } else {
                v2 = __clobbered_r8;
                this->f0x1b8_8 = this->f0x1b8_8 | 1;
            }
        }
    } else {
        this->f0x1b8_8 = this->f0x1b8_8 | 1;
    }
    v25 = (struct s_14095ed30_33 *)this->f0x170_64;
    if (v25 == NULL) {
        v25 = ((struct s_1404376b0_34 *)(*(ptr_u *)(this->f0x1a8_64 + 16)));
    }
    sub_1451f3770(((struct s_14002cd70_0 *)(this)), ((struct class_146622850 *)(v25)), (v2 & 0xffffffffffffff00) | 1);
    switch ((uint64_t)((uint32_t)this->f0x1bc_8 & 3)) {
    case 0:
        break;
    case 1:
        if ((uint8_t)a3 == 0) {
            *(uint64_u *)local_60 = 0;
            *(uint64_u *)&local_60[8] = 0xffffffff00000000;
            *(uint16_u *)&local_60[16] = 4;
            v26 = (uint64_t)&local_68;
            v27 = (uint64_t)local_60;
        } else {
            v26 = (uint64_t)local_60;
            v27 = (uint64_t)&g_149dd7ab8;
        }
        sub_1402e0b20(((void *)(v26)), ((struct s_14002cd70_0 *)(this)), v27);
        break;
    case 2:
        sub_140a85660(local_60, ((struct s_14002cd70_0 *)(this)));
        break;
    case 3:
        sub_140a846c0(local_60, ((struct s_14002cd70_0 *)(this)));
        break;
    default:
        __unreachable();
    }
    *(uint64_u *)local_60 = 0xffffffff00000000;
    *(uint32_u *)&local_60[8] = 0x3f800000;
    *(uint32_u *)&local_60[16] = 0x3e800000;
    *(uint64_u *)&local_60[20] = 0;
    *(uint32_u *)&local_60[28] = 0;
    *(uint32_u *)&local_60[12] = *(uint32_u *)(this->f0x1a8_64 + 188);
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf2)(this, local_60)   != 0 && this->f0x10_32 != 0) {
        if ((((uint8_t)sub_142687280(((struct s_14002ca80_1 *)(this->f0x1a8_64))) ^ 1) | (uint8_t)a3) == 0) {
            v28 = sub_142687400(((struct s_14002cd70_0 *)(this)));
            v29 = (struct s_14095ed30_34 *)this->f0x1a8_64;
            if ((uint8_t)v28 == 0 || (v29->f0xba_8 & 4) != 0) {
                sub_14102e070(this, v29->f0xbc_32, 0, 0);
            }
        }
    }
    v30 = (struct s_14095ed30_33 *)this->f0x170_64;
    if (v30 == NULL) {
        return;
    }
    sub_1426855b0(((struct s_140007c20_0 *)(v30)), 0);
    return;
}

uint64_t sub_14095f180(void *a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1, v5;
    uint8_t v2, v4, v7, v9, v11;
    void *v3, *v6, *v8, *v10, *v12;

    v1 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e40e88 << 1) * 3;
    v2 = *(uint8_t *)(((char *)(a1)) + v1 + 25);
    if (a2 == 0) {
        if (v2 != 30) {
            v3 = *(ptr_u *)(((char *)(a1)) + ((uint64_t)v2 << 3) + 160);
            if (v3 != NULL) {
                sub_14542c600(((struct s_1402720a0_2 *)(*(uint64_u *)&g_147c17a00)), ((struct s_140096f50_37 *)(((char *)(v3)) + 56)), a3);
                v1 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e40e88 << 1) * 3;
            }
        }
        v4 = *(uint8_t *)(((char *)(a1)) + v1 + 26);
        if (v4 == 30) goto L_b9;
        v5 = v4;
    } else {
        if (v2 == 30) goto L_b9;
        v5 = v2;
    }
    v6 = *(ptr_u *)(((char *)(a1)) + (v5 << 3) + 160);
    if (v6 != NULL) {
        sub_14542c600(((struct s_1402720a0_2 *)(*(uint64_u *)&g_147c17a00)), ((struct s_140096f50_37 *)(((char *)(v6)) + 56)), a3);
        v1 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e40e88 << 1) * 3;
    }
L_b9:
    v7 = *(uint8_t *)(((char *)(a1)) + v1 + 27);
    if (v7 != 30) {
        v8 = *(ptr_u *)(((char *)(a1)) + ((uint64_t)v7 << 3) + 160);
        if (v8 != NULL) {
            sub_14542c600(((struct s_1402720a0_2 *)(*(uint64_u *)&g_147c17a00)), ((struct s_140096f50_37 *)(((char *)(v8)) + 56)), a3);
            v1 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e40e88 << 1) * 3;
        }
    }
    v9 = *(uint8_t *)(((char *)(a1)) + v1 + 28);
    if (v9 != 30) {
        v10 = *(ptr_u *)(((char *)(a1)) + ((uint64_t)v9 << 3) + 160);
        if (v10 != NULL) {
            sub_14542c600(((struct s_1402720a0_2 *)(*(uint64_u *)&g_147c17a00)), ((struct s_140096f50_37 *)(((char *)(v10)) + 56)), a3);
            v1 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e40e88 << 1) * 3;
        }
    }
    v11 = *(uint8_t *)(((char *)(a1)) + v1 + 29);
    if (__builtin_expect(!!(v11 != 30), 1)) {
        v12 = *(ptr_u *)(((char *)(a1)) + ((uint64_t)v11 << 3) + 160);
        if (v12 != NULL) {
            return sub_14542c600(((struct s_1402720a0_2 *)(*(uint64_u *)&g_147c17a00)), ((struct s_140096f50_37 *)(((char *)(v12)) + 56)), a3);
        }
    }
    return v11;
}

void sub_14095f2c0(struct s_14095f2c0_0 *a1)
{
    struct s_144e258f0_0 *v1;
    struct s_14095f2c0_32 *v2;
    struct s_144e25940_0 *v3;
    uint64_t v4;
    float v5, v6;
    uint32_t v7, v8;
    uint8_t v9;
    struct s_140103c40_1 *v10;

    v1 = (struct s_144e258f0_0 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14095f2c0_32 *)sub_144e258f0(v1);
    if (v2 == NULL) {
        return;
    }
    sub_14002eb40(v2, 1, 0);
    v3 = (struct s_144e25940_0 *)v2->f0x170_64;
    v4 = v2->f0x1a0_64;
    if (sub_144e25940(v3, v4) == 0) {
        return;
    }
    v5 = *(float_u *)&g_14abbef4c;
    v6 = 1.0f / v5;
    v7 = -(int32_t)(v5 != 0.0f);
    if (__builtin_expect(!!(*(uint8_t *)&g_14abbe2e0 == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 != 1), 1)) {
            v8 = v7 & as_u32(v6);
            v9 = 0;
            goto L_b7;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144eec1e0(*(uint32_u *)*(uint64_u *)&g_14a02d000) == 0), 1)) {
        v8 = v7 & as_u32(v6);
        v9 = 0;
    } else {
        v8 = 0;
        v9 = 1;
    }
L_b7:
    v10 = (struct s_140103c40_1 *)sub_144e25940(v3, v4);
    sub_140103b90(a1->f0xc_32, ((void *)(a1->f0x10_64)), v10, 1, v9, v8);
    return;
}

uint64_t sub_14095f3b0(struct s_145046920_0 *a1)
{
    return sub_145046920(a1);
}

void sub_14095f3c0(struct s_14095f3c0_0 *a1)
{
    uint32_t v1;
    struct s_1409602b0_0 *v2;

    if (a1 != NULL) {
        v1 = a1->f0x30_32;
        if (((uint32_t)28 >> (v1 & 0x1f)) & 1) {
            v2 = (struct s_1409602b0_0 *)sub_140960030((uint8_t)v1, a1->f0x9c_32);
            if (v2 != NULL) {
                sub_1409602b0(v2); return;
            }
        }
    }
    return;
}

uint64_t class_146209258::sub_14095f400(struct s_14095f550_1 *a2)
{
    struct s_14095f550_0 *v1;
    uint8_t local_10d8[4281];

    __chkstk();
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_10d8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_10d8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_10d8 = v256(0, 0, 0, 0);
    }
    *(uint64_u *)&local_10d8[128] = 1024;
    *(uint8_t *)&local_10d8[4232] = 0;
    *(uint64_u *)&local_10d8[4240] = 0;
    *(uint16_u *)&local_10d8[4248] = 256;
    *(uint128_u *)&local_10d8[4265] = 0;
    *(uint128_t *)&local_10d8[4256] = 0;
    *(uint8_t *)&local_10d8[4277] = 1;
    v1 = (struct s_14095f550_0 *)this->sub_14095f500(((struct s_14095f550_1 *)(local_10d8)), 1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = (struct s_14095f550_0 *)this->sub_14268d040(((struct s_14268d040_1 *)(local_10d8)));
        if (v1 == NULL) {
            return 0;
        }
    }
    sub_14095f8e0(v1, a2);
    return (uint64_t)v1;
}

struct s_140007c20_0 *class_146209258::sub_14095f500(struct s_14095f550_1 *a2, uint8_t a3)
{
    struct s_14095f550_0 *v1;

    v1 = (struct s_14095f550_0 *)sub_1402ac110(((struct s_1402ac110_0 *)(((char *)((void *)this)) + 32)));
    if (v1 != NULL) {
        sub_14095f550(v1, a2);
        this->sub_14095fc60(v1, a3);
    }
    return v1;
}

struct s_14095f550_0 *sub_14095f550(struct s_14095f550_0 *a1, struct s_14095f550_1 *a2)
{
    void *v1;
    uint64_t v2;

    ((struct class_146622850 *)((struct class_146622850 *)a1))->ctor_2();
    *(uint128_t *)(((char *)((void *)a1)) + 208) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 240) = 0;
    a1->f0x100_64 = a2->f0x10a0_64;
    a1->f0x180_64 = 0;
    a1->f0x188_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 348) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 328) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 296) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 264) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)a1)) + 412) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 400) = 0;
    a1->f0x1f0_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 464) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 432) = v256(0, 0, 0, 0);
    a1->f0x1f0_32 = 48;
    *(uint128_u *)(((char *)((void *)a1)) + 1080) = 0;
    a1->f0x448_16 = 0xffff;
    a1->f0x470_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 1104) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1176) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1144) = v256(0, 0, 0, 0);
    a1->f0x4b0_32 = 8;
    *(uint128_u *)(((char *)((void *)a1)) + 1252) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1240) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x4f4_64 = 0;
    }
    a1->f0x4fc_32 = 0;
    a1->f0x508_64 = 0x3f800000;
    a1->f0x510_32 = 0xffffffff;
    a1->f0x516_16 = 0xffff;
    a1->f0x518_64 = 0;
    if (__builtin_expect(!!(a2->f0x10b5_8 != 0), 1)) {
        return a1;
    }
    if (__builtin_expect(!!(*(uint32_u *)(a1->f0x100_64 + 16) != 0), 0)) {
        sub_14095f8e0(a1, a2);
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 5026;
        *(uint16_u *)v2 = *(uint16_u *)v2 + 1;
        sub_14095f8e0(a1, a2);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        *(uint16_u *)v2 = *(uint16_u *)v2 - 1;
    }
    return a1;
}

struct class_146622850 *class_146622850::ctor_2()
{
    ((struct class_1466227b0 *)((struct class_1466227b0 *)this))->ctor_2();
    this->vt = ((struct class_146622850_vtbl *)((void *)&g_146622850));
    this->f0x10_32 = 2;
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 176) = v256(0, 0, 0, 0);
    return this;
}

struct class_1466227b0 *class_1466227b0::ctor_2()
{
    void *v1, *v2;

    ((struct class_1466e1f70 *)((struct class_1466e1f70 *)this))->ctor_2();
    this->vt = ((struct class_1466227b0_vtbl *)((void *)&g_1466227b0));
    this->f0x10_32 = 1;
    this->f0x4c_32 = 0x3f800000;
    this->f0x5c_64 = 0x3f8000003f800000;
    v1 = ((char *)((void *)this)) + 64;
    *(uint128_t *)v1 = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v1, 0, 1, 2, 7);
    v2 = ((char *)((void *)this)) + 80;
    *(uint128_t *)v2 = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v2, 0, 1, 2, 7);
    this->f0x6c_32 = 0x3f800000;
    this->f0x64_64 = 0x40c90fdb43160000;
    this->f0x3c_16 = 0xffff;
    sub_14517e9d0(((struct class_1466e1f70 *)(this)), 0);
    return this;
}

struct class_1466e1f70 *class_1466e1f70::ctor_2()
{
    void *v1;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    v1 = ((char *)((void *)this)) + 24;
    this->vt = ((struct class_1466e1f70_vtbl *)((void *)&g_1466e1f70));
    sub_144e65220(v1);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        if (this->f0x20_64 != 0) {
            sub_145034b60(((char *)((void *)this)) + 32);
        }
    }
    this->f0x10_32 = 0;
    this->f0x3a_16 = 0;
    *(uint128_u *)v1 = 0;
    this->vt->vf1(this);
    return this;
}

void sub_14095f8e0(struct s_14095f8e0_0 *a1, struct s_14095f8e0_1 *a2)
{
    struct s_14095f8e0_32 *v1, *v9, *v16;
    uint64_t v2, v17;
    struct s_14095f8e0_33 *v3, *v18;
    struct s_14095f8e0_35 *v4, *v6, *v10;
    uint32_t v5, v11;
    void *v7;
    uint16_t v8;
    bool v12;
    uint8_t v13;
    struct s_142685530_1 *v14;
    struct s_14095f8e0_34 *v15;

    v1 = (struct s_14095f8e0_32 *)a2->f0x10a0_64;
    a1->f0x100_64 = (uint64_t)v1;
    v2 = v1->f0x1a0_64;
    if (v2 == 0) {
        v3 = (struct s_14095f8e0_33 *)a1->f0x468_64;
        if (v3 == NULL) {
            v3 = (struct s_14095f8e0_33 *)a1->f0x4a0_64;
            if (v3 == NULL) {
                v2 = 0;
                goto L_b4;
            }
        }
        v2 = *(uint64_u *)(v3->f0x100_64 + 416);
    L_b4:
        sub_1403285a0(v1, 0);
    }
    if (a2->f0x10b5_8 != 0) {
        return;
    }
    a1->f0x51a_8 = (a1->f0x51a_8 & 0xbf) | (a2->f0x10b6_8 << 6);
    a1->f0x50c_32 = a2->f0x10b0_32;
    v4 = (struct s_14095f8e0_35 *)a2->f0x1090_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = *(uint32_u *)(v4->f0x100_64 + 16);
    }
    a1->f0x4ac_32 = v5;
    v6 = (struct s_14095f8e0_35 *)a2->f0x1090_64;
    v7 = (void *)(v6 == NULL ? a1->f0x100_64 + 16 : (uint64_t)v6 + 1192);
    a1->f0x4a8_32 = *(uint32_u *)v7;
    sub_1450bba00(a1);
    v8 = atomic_add16((uint64_t)&a1->f0x3a_16, 1);
    v9 = (struct s_14095f8e0_32 *)a1->f0x100_64;
    VCALL(v9, 178)(v9, v7);
    v10 = (struct s_14095f8e0_35 *)a2->f0x1090_64;
    v11 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408) + 24);
    v12 = v10 == NULL;
    v13 = v12;
    if (v12) {
        a1->f0x500_32 = v11;
        a1->f0x504_32 = v11;
    } else {
        a1->f0x500_32 = v10->f0x500_32;
        a1->f0x504_32 = v11;
        sub_141f96850(a1, v10);
    }
    v14 = (struct s_142685530_1 *)a2->f0x10a8_64;
    if (v14 != NULL) {
        sub_142685530(a1, v14);
        if (a2->f0x10b8_8 == 0) {
            v15 = ((struct s_14002cd70_0 *)(*(ptr_u *)(a1->f0x4a0_64 + 256)));
            sub_1405e9db0(((struct s_140007c20_0 *)(v15->f0x170_64)), v15->f0x1bb_8);
        }
        v13 = 0;
    }
    a2->f0x1098_8 = v13;
    sub_142680800(a1, a2);
    a2->f0x1098_8 = 0;
    sub_1426855b0(a1, a2->f0x10b7_8);
    v16 = (struct s_14095f8e0_32 *)a1->f0x100_64;
    v17 = v16->f0x1a0_64;
    if (v17 != 0) {
        VCALL(v16, 179)(v16, v17 != v2);
        sub_145022920(a1, 1); return;
    }
    v18 = (struct s_14095f8e0_33 *)a1->f0x468_64;
    if (v18 == NULL) {
        v18 = (struct s_14095f8e0_33 *)a1->f0x4a0_64;
        if (v18 == NULL) {
            v17 = 0;
            VCALL(v16, 179)(v16, v17 != v2);
            sub_145022920(a1, 1); return;
        }
    }
    v17 = *(uint64_u *)(v18->f0x100_64 + 416);
    VCALL(v16, 179)(v16, v17 != v2);
    sub_145022920(a1, 1); return;
}

int8_t sub_14095faf0(struct s_14095faf0_0 *a1)
{
    uint8_t v1, v7;
    uint16_t v2;
    void *v3;
    uint64_t v4;
    struct s_14095faf0_32 *v5;
    struct s_14095faf0_33 *v6;

    v1 = a1->f0x5b_8;
    a1->f0x5b_8 = (v1 & 0xfc) + 1;
    v2 = a1->f0x40_16;
    if (v2 == 0) {
        return v1;
    }
    v3 = (void *)a1->f0x38_64;
    v4 = 0;
    do {
        v5 = ((struct s_14095faf0_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
        if (v5->f0xc_32 != 0) goto continue_14095fb2f;
        v6 = (struct s_14095faf0_33 *)v5->f0x50_64;
        if (v6 != NULL && *(uint8_t *)(v6->f0x30_64 + 426) == 1) {
            v7 = v1 | 3;
            a1->f0x5b_8 = v7;
            return v7;
        }
    continue_14095fb2f:
        v4 = v4 + 1;
    } while (v2 != v4);
    return v1;
}

uint64_t sub_14095fb40(struct s_14095fb40_0 *a1)
{
    uint64_t v1, v4, v5, v6, v8;
    struct s_14095fb40_32 *v2;
    struct s_14095fb40_33 *v3;
    bool v7;

    if (a1->f0x1b0_64 != 0) {
        v1 = ((uint64_t)(sub_1451ee0e0(((struct s_14002cd70_0 *)(a1)))));
        if (v1 != 0) {
            *(uint128_u *)v1 = 0;
        }
        a1->f0x1b0_64 = 0;
    }
    v2 = (struct s_14095fb40_32 *)a1->f0x48_64;
    if (((v2 == NULL) | ((a1->f0x154_8 & 1) == 0)) == 0 && v2->f0x30_8 == 4) {
        if ((v2->f0x101_8 & 0x40) != 0) {
            sub_141285310(v2);
            a1->f0x48_64 = 0;
            a1->f0x154_8 = a1->f0x154_8 & 0xfe;
            sub_140151c40(((struct s_1400016d0_33 *)(v2)));
            sub_1451f3530(v2);
            sub_141400930(v2, (__clobbered_rdx & 0xffffffffffffff00) | 1, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            if (*(uint8_t *)&g_1498f14c8 == 0) {
                sub_1450df6c0(v2, 0);
            }
        } else if ((a1->f0x1b9_8 & 0x20) != 0) {
            sub_1451f3530(v2);
        }
    }
    v3 = ((struct s_14033ded0_1 *)(*(ptr_u *)&g_149090270));
    VCALL(a1, 0)(a1, 0);
    v4 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)a1 - v3->f0x8_32) / v3->f0x14_32) << 32;
    v5 = v3->f0x0_64;
    for (;;) {
        a1->f0x0_16 = (uint16_t)(v5 >> 32);
        v6 = atomic_cas64((uint64_t)v3, v5, (uint32_t)(v5 + 1) | (((v5 & 0xffff000000000000) | v4) + 0x1000000000000));
        v7 = v5 == v6;
        v8 = v7 ? v5 : v6;
        if (v5 != v6) {
            v5 = v8;
        } else {
            break;
        }
    }
    return v8;
}

void class_146209258::sub_14095fc60(void *a2, uint8_t a3)
{
    struct class_146209258 *self = this;
    uint32_t v1, v2, v5, v7, v9, v16, v18, v22, v24, v26, v27, v28, v30, v31, v32, v33, v36, v37, v41,
        v43, v45, v49, v51, v53, v55, v57, v59;
    bool v3, v6, v11, v15, v19, v29, v46, v56, v61, v65;
    uint64_t v4, v17, v20, v23, v25, v44, v47, v50, v52, v54;
    uint64_t v8, v10, v12, v13, v14, v58, v60, v62, v63, v64;
    struct s_14095fc60_32 *v21;
    uint16_t v34, v35, v40;
    void *v38, *v39, *v42;
    struct s_14095fc60_33 *v48;
    uint8_t local_50[16];

    *(ptr_u *)&local_50[8] = a2;
    if (a3 != 0) {
        v1 = self->f0x168_32;
        for (;;) {
            if (__builtin_expect(!!((v1 & 0x1ff0000) == 0), 0)) {
                v2 = atomic_cas32((uint64_t)&self->f0x168_32, v1, v1 + 1);
                v3 = v1 == v2;
                if (v1 == v2) break;
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
            } else {
                v4 = v1;
                v5 = atomic_cas32((uint64_t)&self->f0x168_32, v1, v1 + 256);
                v6 = v1 == v5;
                if (v1 != v5) {
                    v1 = v6 ? v4 : (uint64_t)v5;
                    continue;
                }
                v7 = ((uint32_t)self->f0x170_64 >> 7) & 0xffffff;
                if (v7 != 0) {
                    v8 = self->f0x170_64;
                    v9 = v7;
                    for (;;) {
                        if (__builtin_expect(!!(v8 < 4294967296), 0)) {
                            pause();
                            v8 = self->f0x170_64;
                        } else {
                            v10 = atomic_cas64((uint64_t)&self->f0x170_64, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                            v11 = v8 == v10;
                            v12 = v11 ? v8 : v10;
                            if (v8 == v12) goto L_b18;
                            v8 = v12;
                        }
                        if (v9 == 1) break;
                        v9 = v9 - 1;
                    }
                }
                v13 = self->f0x170_64;
                do {
                    *(uint64_u *)local_50 = v13;
                    for (; v13 <= 4294967295; v13 = *(uint64_u *)local_50) {
                        if ((uint8_t)sub_140006180(((char *)((void *)self)) + 368, 1, local_50) != 0) goto L_b18;
                    }
                    v14 = atomic_cas64((uint64_t)&self->f0x170_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                    v15 = v13 == v14;
                    v13 = v15 ? v13 : v14;
                } while (*(uint64_u *)local_50 != (uint64_t)v13);
            L_b18:
                v1 = v4;
            }
        }
    }
    v16 = self->f0x40_32;
    v17 = self->f0x44_32;
    for (;;) {
        if ((uint32_t)v17 == v16) break;
        v18 = atomic_cas32((uint64_t)&self->f0x44_32, (uint32_t)v17, (uint32_t)(v17 + 1));
        v19 = (uint32_t)v17 == v18;
        v20 = v19 ? v17 : (uint64_t)v18;
        if (__builtin_expect(!!((uint32_t)v17 == v18), 0)) {
            *(uint64_u *)(self->f0x48_64 + ((uint64_t)(uint32_t)v20 << 3)) = *(uint64_u *)&local_50[8];
            if ((uint32_t)v20 == self->f0x40_32) break;
            v21 = ((struct s_140337db0_33 *)(*(ptr_u *)&local_50[8]));
            v21->f0x516_16 = v20;
            v22 = (uint32_t)1 << ((uint8_t)v20 & 0x1f);
            if ((v21->f0x51d_8 & 2) != 0) {
                v23 = self->f0x50_64 + ((uint64_t)(((uint32_t)v20 >> 5) & 0x7ff) << 2);
                v24 = atomic_or32(v23, v22);
            } else {
                v25 = self->f0x50_64 + ((uint64_t)(((uint32_t)v20 >> 5) & 0x7ff) << 2);
                v26 = atomic_and32(v25, ~v22);
            }
            sub_14241e170(((struct s_1400f70b0_0 *)(((char *)((void *)self)) + 360)), a3); return;
        }
        v17 = v20;
    }
    sub_14241e170(((struct s_1400f70b0_0 *)(((char *)((void *)self)) + 360)), a3);
    v27 = self->f0x168_32;
    for (;;) {
        if ((v27 & 0x10000ff) == 0) {
            v28 = atomic_cas32((uint64_t)&self->f0x168_32, v27, v27 | 0x1000000);
            v29 = v27 == v28;
            if (v27 != v28) {
                v27 = v29 ? (uint64_t)v27 : (uint64_t)v28;
                continue;
            }
            v30 = self->f0x44_32;
            if (__builtin_expect(!!(v30 == self->f0x40_32), 0)) {
                v31 = self->f0x10_32;
                v32 = v31 + v30;
                if (v30 < v32) {
                    sub_1458d61b0(((struct s_140096520_0 *)(((char *)((void *)self)) + 64)), v32);
                    v33 = self->f0x10_32;
                } else {
                    v33 = v31;
                }
                memset(((void *)(((uint64_t)v30 << 3) + self->f0x48_64)), 0, (uint64_t)v33 << 3);
                v34 = self->f0x10_32 + v30;
                if (self->f0x5a_16 < v34) {
                    v35 = self->f0x58_16;
                    v36 = (uint32_t)v34 + 31;
                    v37 = v36 >> 5;
                    if (v37 > v35) {
                        v38 = (void *)sub_144f97130(v37 << 2);
                        if (v35 != 0) {
                            v39 = (void *)self->f0x50_64;
                            memcpy(v38, v39, (uint32_t)v35 << 2);
                            if (v39 == NULL) {
                                v40 = v35;
                            } else {
                                sub_144d9c130(((uint64_t)(v39)));
                                v40 = self->f0x58_16;
                            }
                        } else {
                            v40 = 0;
                        }
                        v41 = v37 - v40;
                        v42 = ((char *)(v38)) + ((uint64_t)v40 << 2);
                        if (v41 != 1) {
                            memset(v42, 0, (int64_t)(int32_t)(v41 << 2));
                        } else {
                            *(uint32_u *)v42 = 0;
                        }
                        self->f0x58_16 = (uint16_t)(v36 >> 5);
                        self->f0x50_64 = (uint64_t)v38;
                    }
                    self->f0x5a_16 = v34;
                }
            }
            v43 = self->f0x40_32;
            v44 = self->f0x44_32;
            for (;;) {
                if ((uint32_t)v44 == v43) break;
                v45 = atomic_cas32((uint64_t)&self->f0x44_32, (uint32_t)v44, (uint32_t)(v44 + 1));
                v46 = (uint32_t)v44 == v45;
                v47 = v46 ? v44 : (uint64_t)v45;
                if ((uint32_t)v44 == v45) {
                    *(uint64_u *)(self->f0x48_64 + ((uint64_t)(uint32_t)v47 << 3)) = *(uint64_u *)&local_50[8];
                    break;
                }
                v44 = v47;
            }
            v48 = ((struct s_140337db0_33 *)(*(ptr_u *)&local_50[8]));
            v48->f0x516_16 = v30;
            v49 = (uint32_t)1 << ((uint8_t)v30 & 0x1f);
            if ((v48->f0x51d_8 & 2) != 0) {
                v50 = self->f0x50_64 + ((uint64_t)((v30 >> 5) & 0x7ff) << 2);
                v51 = atomic_or32(v50, v49);
            } else {
                v52 = self->f0x50_64 + ((uint64_t)((v30 >> 5) & 0x7ff) << 2);
                v53 = atomic_and32(v52, ~v49);
            }
            sub_14268d440(((struct s_1400f70b0_0 *)(((char *)((void *)self)) + 360)), 1); return;
        }
        v54 = v27;
        v55 = atomic_cas32((uint64_t)&self->f0x168_32, v27, v27 + 0x10000);
        v56 = v27 == v55;
        if (v27 != v55) {
            v27 = v56 ? v54 : (uint64_t)v55;
            continue;
        }
        v57 = ((uint32_t)self->f0x178_64 >> 7) & 0xffffff;
        if (v57 != 0) {
            v58 = self->f0x178_64;
            v59 = v57;
            for (;;) {
                if (__builtin_expect(!!(v58 < 4294967296), 0)) {
                    pause();
                    v58 = self->f0x178_64;
                } else {
                    v60 = atomic_cas64((uint64_t)&self->f0x178_64, (uint64_t)v58, (uint64_t)(v58 + -4294967296));
                    v61 = v58 == v60;
                    v62 = v61 ? v58 : v60;
                    if (v58 == v62) goto L_b42;
                    v58 = v62;
                }
                if (v59 == 1) break;
                v59 = v59 - 1;
            }
        }
        v63 = self->f0x178_64;
        do {
            *(uint64_u *)local_50 = v63;
            for (; v63 <= 4294967295; v63 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(((char *)((void *)self)) + 376, 1, local_50) != 0) goto L_b42;
            }
            v64 = atomic_cas64((uint64_t)&self->f0x178_64, (uint64_t)v63, (uint64_t)(v63 + -4294967296));
            v65 = v63 == v64;
            v63 = v65 ? v63 : v64;
        } while (*(uint64_u *)local_50 != (uint64_t)v63);
    L_b42:
        v27 = v54;
    }
}

uint64_t sub_140960030(uint8_t a1, uint32_t a2)
{
    struct s_140960030_33 *v1;
    struct s_140960030_32 *v2;

    if (__builtin_expect(!!(a1 != 4), 0)) {
        if (__builtin_expect(!!(a1 == 3), 0)) {
            v1 = (struct s_140960030_33 *)sub_144da10f0(a2);
            if (v1 != NULL) {
                return sub_144eb7510(((struct class_146628a10 *)(v1->f0x668_64)), 322);
            }
        }
    } else {
        v2 = (struct s_140960030_32 *)sub_1452feab0(a2);
        if (v2 != NULL) {
            return sub_144eb7520(((void *)(v2->f0x70_64)), 322, 0);
        }
    }
    return 0;
}

void sub_140960090(struct s_140960090_0 *a1)
{
    struct s_140960090_32 *v1;
    uint64_t v2, v6, v7;
    struct s_140960090_35 *v3;
    uint32_t v4;
    void *v5, *v8, *v9;
    struct s_140960090_36 *v10;
    uint128_t local_48;

    v1 = (struct s_140960090_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(sub_144e525d0(v1->f0x9c_32)));
    if (v2 == 0) {
        return;
    }
    sub_142067000(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a210c48 + 1088) + 8))), v2);
    v3 = (struct s_140960090_35 *)sub_144db7a10(v1->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = a1->f0xc_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)a1->f0x10_64;
    v6 = (uint64_t)v4 << 3;
    v7 = 0;
    do {
        v8 = ((char *)(v5)) + v7;
        v9 = *(ptr_u *)v8;
        if (v9 == NULL) goto continue_b11;
        v10 = ((struct s_1406cc090_0 *)(*(ptr_u *)v9));
        if (v10 == NULL || v10->f0x38_64 != 0) goto continue_b11;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 22))(v10)   == 0) {
            local_48 = u128(0x3f800000, 0x0);
            sub_143d0c290(v3->f0x8_64, ((struct s_140103b90_32 *)(*(uint64_u *)v8)), &local_48, 0.0, 0);
        } else {
            local_48 = u128(0x3f800000, 0x0);
            sub_143d0b6b0(v3, ((struct class_146208640 *)(*(uint64_u *)*(uint64_u *)v8)), ((struct s_140005a50_0 *)(&local_48)), 0.0, 0, 0);
        }
    continue_b11:
        v7 = v7 + 8;
    } while (v6 != v7);
    return;
}

int8_t sub_1409601b0(struct s_1409601b0_0 *a1)
{
    struct s_1409601b0_32 *v1;
    bool v2;

    v1 = (struct s_1409601b0_32 *)a1->f0x18_64;
    v2 = (uint8_t)sub_140cf0730(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32) != 2;
    return v2;
}

struct class_146336dd0 *sub_1409601e0(uint64_t a1)
{
    struct class_146336dd0 *v1;

    v1 = (struct class_146336dd0 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = a1;
        v1->vt = ((struct class_146336dd0_vtbl *)((void *)&g_146336dd0));
    }
    return v1;
}

struct class_146337310 *sub_140960220(uint64_t a1)
{
    struct class_146337310 *v1;

    v1 = (struct class_146337310 *)sub_144f97130(40);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = a1;
        v1->vt = ((struct class_146337310_vtbl *)((void *)&g_146337310));
        v1->f0x18_16 = 0;
        v1->f0x1c_64 = 0;
    }
    return v1;
}

struct class_146336f90 *sub_140960260(struct s_144ec9730_0 *a1)
{
    struct class_146336f90 *v1;

    v1 = (struct class_146336f90 *)sub_144f97130(32);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = (uint64_t)a1;
        v1->vt = ((struct class_146336f90_vtbl *)((void *)&g_146336f90));
        v1->f0x18_8 = 0;
        sub_144ec9730(a1, 0);
    }
    return v1;
}

void sub_1409602b0(struct s_1409602b0_0 *a1)
{
    int32_t v1, v2;
    int32_t v3, v5, v8, v11, v13, v16, v19, v21, v24, v27, v29, v32, v35, v37, v40, v45, v47, v50;
    uint64_t v4, v6, v9, v10, v12, v14, v17, v18, v20, v22, v25, v26, v28, v30, v33, v34, v36, v38, v41,
        v42, v46, v48, v51, v52;
    struct s_1409602b0_35 *v7;
    struct s_1409602b0_36 *v15;
    struct s_1409602b0_37 *v23;
    struct s_1409602b0_38 *v31;
    struct s_1409602b0_39 *v39;
    struct s_144fe47a0_0 *v43;
    struct s_140a0ae50_0 *v44;
    struct s_1409602b0_32 *v49;
    struct s_1409602b0_33 *v53;
    struct s_1409602b0_34 *v54;
    uint8_t local_138[296];

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v1 != 6), 0)) {
        v2 = v1 - 1;
        if (__builtin_expect(!!(v2 > 4), 1)) {
            return;
        }
        switch ((uint64_t)v2) {
        case 0:
            v3 = a1->f0x68_32;
            if (v3 < 1) {
                return;
            }
            v4 = (int64_t)v3 + 1;
            v5 = 0;
            do {
                v6 = *(uint64_u *)(((char *)((void *)a1)) + (v4 << 3) + 16);
                if (v6 != 0) {
                    *(uint64_u *)(local_138 + ((int64_t)v5 << 3) + 32) = v6;
                    v5 = v5 + 1;
                }
                v4 = v4 - 1;
            } while (v4 > 1);
            if (v5 == 0) {
                return;
            }
            for (;;) {
                v7 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_138 + ((int64_t)v5 << 3) + 24)));
                if ((v7->f0xd0_32 & 0x7ff) == 324) break;
                v8 = v7->f0x68_32;
                v5 = v5 - 1;
                if (v8 < 1) goto continue_b31;
                v9 = (int64_t)v8 + 1;
                do {
                    v10 = *(uint64_u *)(((char *)((void *)v7)) + (v9 << 3) + 16);
                    if (v10 != 0) {
                        *(uint64_u *)(local_138 + ((int64_t)v5 << 3) + 32) = v10;
                        v5 = v5 + 1;
                    }
                    v9 = v9 - 1;
                } while (v9 > 1);
            continue_b31:
                if (v5 == 0) {
                    return;
                }
            }
            ((void (*)(FD_ANYARGS))sub_142b65e90)(v7, 255); return;
        case 1:
            v11 = a1->f0x68_32;
            if (v11 < 1) {
                return;
            }
            v12 = (int64_t)v11 + 1;
            v13 = 0;
            do {
                v14 = *(uint64_u *)(((char *)((void *)a1)) + (v12 << 3) + 16);
                if (v14 != 0) {
                    *(uint64_u *)(local_138 + ((int64_t)v13 << 3) + 32) = v14;
                    v13 = v13 + 1;
                }
                v12 = v12 - 1;
            } while (v12 > 1);
            if (v13 == 0) {
                return;
            }
            do {
                v15 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_138 + ((int64_t)v13 << 3) + 24)));
                if ((v15->f0xd0_32 & 0x7ff) == 329) {
                    return;
                }
                v16 = v15->f0x68_32;
                v13 = v13 - 1;
                if (v16 < 1) continue;
                v17 = (int64_t)v16 + 1;
                do {
                    v18 = *(uint64_u *)(((char *)((void *)v15)) + (v17 << 3) + 16);
                    if (v18 != 0) {
                        *(uint64_u *)(local_138 + ((int64_t)v13 << 3) + 32) = v18;
                        v13 = v13 + 1;
                    }
                    v17 = v17 - 1;
                } while (v17 > 1);
            } while (v13 != 0);
            break;
        case 2:
            v19 = a1->f0x68_32;
            if (v19 < 1) {
                return;
            }
            v20 = (int64_t)v19 + 1;
            v21 = 0;
            do {
                v22 = *(uint64_u *)(((char *)((void *)a1)) + (v20 << 3) + 16);
                if (v22 != 0) {
                    *(uint64_u *)(local_138 + ((int64_t)v21 << 3) + 32) = v22;
                    v21 = v21 + 1;
                }
                v20 = v20 - 1;
            } while (v20 > 1);
            if (v21 == 0) {
                return;
            }
            for (;;) {
                v23 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_138 + ((int64_t)v21 << 3) + 24)));
                if ((v23->f0xd0_32 & 0x7ff) == 325) break;
                v24 = v23->f0x68_32;
                v21 = v21 - 1;
                if (v24 < 1) goto continue_b69;
                v25 = (int64_t)v24 + 1;
                do {
                    v26 = *(uint64_u *)(((char *)((void *)v23)) + (v25 << 3) + 16);
                    if (v26 != 0) {
                        *(uint64_u *)(local_138 + ((int64_t)v21 << 3) + 32) = v26;
                        v21 = v21 + 1;
                    }
                    v25 = v25 - 1;
                } while (v25 > 1);
            continue_b69:
                if (v21 == 0) {
                    return;
                }
            }
            ((void (*)(FD_ANYARGS))sub_142b65f90)(v23, 255); return;
        case 3:
            v27 = a1->f0x68_32;
            if (__builtin_expect(!!(v27 < 1), 0)) {
                return;
            }
            v28 = (int64_t)v27 + 1;
            v29 = 0;
            do {
                v30 = *(uint64_u *)(((char *)((void *)a1)) + (v28 << 3) + 16);
                if (v30 != 0) {
                    *(uint64_u *)(local_138 + ((int64_t)v29 << 3) + 32) = v30;
                    v29 = v29 + 1;
                }
                v28 = v28 - 1;
            } while (v28 > 1);
            if (v29 == 0) {
                return;
            }
            for (;;) {
                v31 = ((struct class_146331f70 *)(*(ptr_u *)(local_138 + ((int64_t)v29 << 3) + 24)));
                if ((v31->f0xd0_32 & 0x7ff) == 326) break;
                v32 = v31->f0x68_32;
                v29 = v29 - 1;
                if (v32 < 1) goto continue_b84;
                v33 = (int64_t)v32 + 1;
                do {
                    v34 = *(uint64_u *)(((char *)((void *)v31)) + (v33 << 3) + 16);
                    if (v34 != 0) {
                        *(uint64_u *)(local_138 + ((int64_t)v29 << 3) + 32) = v34;
                        v29 = v29 + 1;
                    }
                    v33 = v33 - 1;
                } while (v33 > 1);
            continue_b84:
                if (v29 == 0) {
                    return;
                }
            }
            ((void (*)(FD_ANYARGS))sub_142b66070)(v31, 255); return;
        case 4:
            v35 = a1->f0x68_32;
            if (v35 < 1) {
                return;
            }
            v36 = (int64_t)v35 + 1;
            v37 = 0;
            do {
                v38 = *(uint64_u *)(((char *)((void *)a1)) + (v36 << 3) + 16);
                if (v38 != 0) {
                    *(uint64_u *)(local_138 + ((int64_t)v37 << 3) + 32) = v38;
                    v37 = v37 + 1;
                }
                v36 = v36 - 1;
            } while (v36 > 1);
            if (v37 == 0) {
                return;
            }
            for (;;) {
                v39 = ((struct class_1463324a0 *)(*(ptr_u *)(local_138 + ((int64_t)v37 << 3) + 24)));
                if ((v39->f0xd0_32 & 0x7ff) == 327) break;
                v40 = v39->f0x68_32;
                v37 = v37 - 1;
                if (v40 < 1) goto continue_b99;
                v41 = (int64_t)v40 + 1;
                do {
                    v42 = *(uint64_u *)(((char *)((void *)v39)) + (v41 << 3) + 16);
                    if (v42 != 0) {
                        *(uint64_u *)(local_138 + ((int64_t)v37 << 3) + 32) = v42;
                        v37 = v37 + 1;
                    }
                    v41 = v41 - 1;
                } while (v41 > 1);
            continue_b99:
                if (v37 == 0) {
                    return;
                }
            }
            ((void (*)(FD_ANYARGS))sub_142b66210)(v39, 255); return;
        default:
            __unreachable();
        }
    } else {
        v43 = (struct s_144fe47a0_0 *)a1->f0x10_64;
        if (v43 == NULL) {
            return;
        }
        v44 = (struct s_140a0ae50_0 *)sub_1452c9e40(v43);
        if (v44 == NULL) {
            return;
        }
        if ((uint32_t)sub_140a0ade0(v44) != 1) {
            return;
        }
        v45 = a1->f0x68_32;
        if (v45 < 1) {
            return;
        }
        v46 = (int64_t)v45 + 1;
        v47 = 0;
        do {
            v48 = *(uint64_u *)(((char *)((void *)a1)) + (v46 << 3) + 16);
            if (v48 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)v47 << 3) + 32) = v48;
                v47 = v47 + 1;
            }
            v46 = v46 - 1;
        } while (v46 > 1);
        if (v47 == 0) {
            return;
        }
        for (;;) {
            v49 = ((struct s_1409602b0_32 *)(*(ptr_u *)(local_138 + ((int64_t)v47 << 3) + 24)));
            if ((v49->f0xd0_32 & 0x7ff) == 323) break;
            v50 = v49->f0x68_32;
            v47 = v47 - 1;
            if (v50 < 1) goto continue_b38;
            v51 = (int64_t)v50 + 1;
            do {
                v52 = *(uint64_u *)(((char *)((void *)v49)) + (v51 << 3) + 16);
                if (v52 != 0) {
                    *(uint64_u *)(local_138 + ((int64_t)v47 << 3) + 32) = v52;
                    v47 = v47 + 1;
                }
                v51 = v51 - 1;
            } while (v51 > 1);
        continue_b38:
            if (v47 == 0) {
                return;
            }
        }
        v53 = (struct s_1409602b0_33 *)sub_1408fea70(((struct s_1408fea70_0 *)(a1->f0x238_64)));
        if (v53 != NULL) {
            v54 = (struct s_1409602b0_34 *)sub_1408fe800(v53->f0x290_32, v53->f0x2a8_8);
            if (__builtin_expect(!!(v54 != NULL && (v54->f0xb5_8 & 0x20) != 0), 0)) {
                sub_142b663d0(v49); return;
            }
        }
    }
    return;
}
