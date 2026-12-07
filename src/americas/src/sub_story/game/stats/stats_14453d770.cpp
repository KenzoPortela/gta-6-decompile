#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14453d770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_14019bd30.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/renderer/renderer_1414a55d0.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/system/system_141bafcc0.h"
#include "americas/src/sub_story/game/stats/stats_14453cf50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e59620.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1450864b0.h"
#include "americas/src/sub_story/game/script/script_145171d80.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/frontend/frontend_1458049d0.h"

uint64_t class_14662d6d0::vf2()
{
    struct s_14453d770_33 *v1;
    uint128_t v2, v9, v10, v11, v12;
    uint32_t v3, v4, v6, v18, v21, v27, v30, v31;
    struct s_14453d770_34 *v5;
    uint8_t v7, v29;
    void *v8, *v19, *v20, *v25, *v26, *v28, *v33, *v35;
    float v13, v14, v24;
    uint64_t v15, v16, v22, v23, v34;
    int32_t v17;
    struct s_1409519a0_0 *v32;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_14453d770_33 *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v3 = this->f0x118_32;
    v4 = v1->f0x9c_32;
    local_c0 = (uint64_t)v1;
    local_88 = v2;
    sub_14453dc80(&local_a8, &local_88, v4, v3);
    this->f0x124_32 = (uint32_t)sub_14453dd10(v4, ((char *)((void *)this)) + 296, v3);
    v5 = (struct s_14453d770_34 *)this->f0x68_64;
    v6 = popcnt32(this->f0x100_32);
    v7 = v5->f0x5_8;
    if (__builtin_expect(!!(v6 == v7 && popcnt32(this->f0x104_32) == v6), 0)) {
        return v6;
    }
    v8 = (void *)local_c0;
    this->f0x130_32 = *(uint32_u *)(this->f0x40_64 + 1500);
    v9 = local_a8;
    local_98 = *(uint128_t *)(((char *)(v8)) + 112);
    sub_144dc3790(&local_98, &local_78);
    v10 = v_fsub32x4(local_78, v9);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v14 = as_f32(rsqrtss(as_u32(v13)));
    this->f0x12c_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32);
    if (v7 != 0) {
        v15 = 0;
        v16 = 0;
        v17 = 0;
        do {
            v18 = (uint32_t)1 << ((uint8_t)v15 & 0x1f);
            v19 = ((char *)((void *)this)) + (v15 >> 5 << 2);
            v20 = ((char *)(v19)) + 256;
            v21 = *(uint32_u *)v20;
            if ((v21 >> ((uint32_t)v15 & 0x1f)) & 1 && (*(uint32_u *)(((char *)(v19)) + 260) & v18) != 0) goto continue_b23;
            sub_144e523e0(&local_b8, *(uint16_u *)(local_c0 + 248) + (uint32_t)v15);
            v22 = local_b8;
            v23 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
            local_b8 = v23;
            v24 = (float)(int32_t)((uint32_t)v23 & 0x7fffff) * 1.1920929e-7f;
            if (__builtin_expect(!!((v21 & v18) == 0), 1)) {
                v25 = ((char *)((void *)v5)) + v16;
                if ((uint8_t)sub_14453de50(this, *(uint8_t *)(((char *)(v25)) + 16), *(uint32_u *)(((char *)(v25)) + 20), *(uint32_u *)(((char *)(v25)) + 24), v24) == 0) goto continue_b23;
                if ((uint8_t)sub_14453ded0(this) != 0) {
                    sub_14453df30(this, (uint32_t)v15);
                }
                *(uint32_u *)v20 = *(uint32_u *)v20 | v18;
                v5 = (struct s_14453d770_34 *)this->f0x68_64;
            }
            v26 = ((char *)(v19)) + 260;
            v27 = *(uint32_u *)v26;
            if ((v27 & v18) != 0) goto continue_b23;
            v28 = ((char *)((void *)v5)) + v16;
            v29 = *(uint8_t *)(((char *)(v28)) + 28);
            if (v29 == 5) {
                v30 = v27;
            } else {
                if ((uint8_t)sub_14453de50(this, v29, *(uint32_u *)(((char *)(v28)) + 32), *(uint32_u *)(((char *)(v28)) + 36), v24) == 0) goto continue_b23;
                v31 = v17 >> 24;
                if (v31 == (uint32_t)(int8_t)this->f0x134_8) {
                    this->f0x70_64 = 0;
                    this->f0x134_8 = 255;
                }
                if (v31 == (uint32_t)(int8_t)this->f0x135_8) {
                    this->f0x78_64 = 0;
                    this->f0x135_8 = 255;
                }
                if (v31 == (uint32_t)(int8_t)this->f0x136_8) {
                    sub_14453dc20(this, 65);
                    this->f0x136_8 = 255;
                }
                local_b0 = *(uint64_u *)(((char *)((void *)this)) + (v15 << 3) + 128);
                v32 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_b0)));
                if (__builtin_expect(!!(v32 != NULL), 0)) {
                    sub_1409519a0(v32, 1, 0x7585d45d);
                }
                v30 = *(uint32_u *)v26;
                v5 = (struct s_14453d770_34 *)this->f0x68_64;
            }
            *(uint32_u *)v26 = v30 | v18;
        continue_b23:
            v15 = v15 + 1;
            v16 = v16 + 32;
            v17 = v17 + 16777216;
        } while (v15 < v5->f0x5_8);
    }
    v33 = ((char *)((void *)this)) + 128;
    v34 = 0;
    do {
        v35 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(v33)) + v34)));
        if (__builtin_expect(!!(v35 != NULL), 1)) {
            VCALL(v35, 3)(v35, 0x40f57733, this->f0x124_32);
            v35 = (void *)VCALL(v35, 3)(v35, 0x623eb77b, this->f0x12c_32);
        }
        v34 = v34 + 8;
    } while (v34 != 128);
    return (uint64_t)v35;
}

void *class_14662d6d0__vf7(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x9fa16e4c;
    return a2;
}

uint64_t class_14662d6d0__vf8(void)
{
    return 0x3a5be55a;
}

int8_t class_14662d6d0::vf24()
{
    uint32_t v1, v3, v4, v5;
    struct s_14453db20_33 *v2;
    struct s_14453db20_35 *v6;
    uint64_t v7;
    struct s_14453db20_34 *v8;
    uint32_t local_2c;
    uint8_t local_28[16];

    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v2 = (struct s_14453db20_33 *)sub_144fe39f0(v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
        v4 = this->f0x120_32;
        return (v3 != v4) | (v4 == 0);
    }
    v5 = this->f0x118_32;
    if (__builtin_expect(!!(v5 == 0), 1)) {
        v6 = (struct s_14453db20_35 *)sub_14019bd30(((struct class_146628a10 *)(v2->f0x80_64)));
        if (v6 == NULL || (v6->f0xd0_32 & 0x7ff) != 1) {
            v3 = 0;
        } else {
            v7 = v6->f0xa70_64;
            sub_140073530(((struct class_14670d520 *)(local_28)), v7, v7 >> 32);
            sub_140e55a50(((struct s_140014c20_0 *)(local_28)), &local_2c);
            v3 = local_2c;
        }
    } else if (v5 != 1) {
        v3 = 0;
    } else {
        v8 = (struct s_14453db20_34 *)sub_144eb7510(((struct class_146628a10 *)(v2->f0x78_64)), 464);
        if (v8 == NULL) {
            v3 = 0;
        } else {
            v3 = v8->f0x4f8_32;
        }
    }
    v4 = this->f0x120_32;
    return (v3 != v4) | (v4 == 0);
}

void class_14662d6d0::vf33()
{
    struct s_1414ea9b0_0 *v1;

    sub_14453dc20(this, 65);
    v1 = (struct s_1414ea9b0_0 *)this->f0x110_64;
    if (v1 == NULL) {
        return;
    }
    sub_1414ea9b0(v1, 0); return;
}

void sub_14453dc20(struct class_14662d6d0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x108_32;
    if (v1 == a2) {
        return;
    }
    if (v1 != 65) {
        v2 = sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
        sub_1404f0b00(a1->f0x108_32, ((void *)(v2)));
    }
    if (a2 != 65) {
        sub_1404f0ad0(a2, ((struct s_14003d350_38 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))), -1.0f);
    }
    a1->f0x108_32 = a2;
    return;
}

void sub_14453dc80(void *a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_14453dc80_32 *v1;
    struct s_14453dc80_33 *v2;
    struct s_14453dc80_34 *v3;
    uint16_t v4;
    uint128_t local_28;

    local_28 = *(uint128_t *)a2;
    sub_144dc3790(&local_28, a1);
    v1 = (struct s_14453dc80_32 *)sub_144fe39f0(a3);
    if (((a4 - 1 > 1) | (v1 == NULL)) != 0) {
        return;
    }
    v2 = (struct s_14453dc80_33 *)sub_144eb7510(((struct class_146628a10 *)(v1->f0x78_64)), 464);
    if (v2 != NULL) {
        v3 = (struct s_14453dc80_34 *)v2->f0x450_64;
        if (v3 != NULL) {
            v4 = v3->f0x8_16;
            if (v4 != 0) {
                *(uint128_t *)a1 = *(uint128_t *)(v3->f0x0_64 + (uint64_t)((uint32_t)v4 - 1) * 80);
            }
        }
    }
    return;
}

float sub_14453dd10(uint32_t a1, void *a2, uint32_t a3)
{
    struct s_14453dd10_32 *v1;
    uint32_t v2;
    struct s_14453dd10_33 *v3;
    struct s_14453dd10_34 *v4;
    int16_t v5;
    int32_t v6;
    struct s_14453dd10_35 *v7;
    uint64_t v8;
    uint128_t v9;
    float v10;
    uint8_t local_48[16];

    v1 = (struct s_14453dd10_32 *)sub_144fe39f0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        if (a3 - 1 > 1) {
            v2 = 0;
        } else {
            v3 = (struct s_14453dd10_33 *)sub_144eb7510(((struct class_146628a10 *)(v1->f0x78_64)), 464);
            if (v3 == NULL) {
                v2 = 0;
            } else {
                v4 = (struct s_14453dd10_34 *)v3->f0x450_64;
                if (v4 == NULL) {
                    v2 = 0;
                } else {
                    v5 = v4->f0x8_16;
                    if (v5 == 0) {
                        v2 = 0;
                    } else if (v5 == 1) {
                        v2 = 0x42c80000;
                    } else {
                        v6 = v3->f0x458_32;
                        if (v6 < 0) {
                            v2 = 0x42c80000;
                        } else {
                            v2 = as_u32((float)v6 * 100.0f / (float)(int32_t)((uint32_t)v5 - 1));
                        }
                    }
                }
            }
        }
        if ((a3 & 0xfffffffd) != 0) {
            return as_f32(v2);
        }
        v7 = (struct s_14453dd10_35 *)sub_14019bd30(((struct class_146628a10 *)(v1->f0x80_64)));
        if (v7 != NULL && (v7->f0xd0_32 & 0x7ff) == 1) {
            v8 = v7->f0xa70_64;
            sub_140073530(((struct class_14670d520 *)(local_48)), v8, v8 >> 32);
            v9 = sub_1402437a0(((struct s_140014c20_0 *)(local_48)));
            v10 = as_f32((uint32_t)sub_140e349f0(((struct s_140014c20_0 *)(local_48))));
            if (!(v10 > 0.0f)) {
                v2 = 0;
            } else {
                v2 = as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v9) / v10) * 100.0f);
            }
            *(float_u *)a2 = v10 - as_f32((uint32_t)v9);
        }
    }
    return as_f32(v2);
}

uint64_t sub_14453de50(struct class_14662d6d0 *a1, uint32_t a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    float v1, v3, v4;
    uint8_t v2;
    uint32_t v5;
    bool v6;

    v1 = as_f32(a5);
    if (a2 > 4) {
        v2 = 0;
    } else {
        v3 = f32_fma(as_f32((uint32_t)a4) - as_f32((uint32_t)a3), v1, as_f32((uint32_t)a3));
        switch ((uint64_t)a2) {
        case 0:
            v4 = a1->f0x124_f32;
            v2 = v4 >= v3;
            v5 = v_fcmp_olt32x4(a3, 0) & v_fcmp_olt32x4(a4, 0);
            return ((uint64_t)v5 & 0xffffffffffffff00) | (((uint8_t)v5 | v2) & 1);
        case 1:
            v6 = !(v3 > a1->f0x12c_f32);
            break;
        case 2:
            v6 = !(v3 > a1->f0x130_f32);
            break;
        case 3:
            v4 = a1->f0x130_f32;
            v2 = v4 >= v3;
            v5 = v_fcmp_olt32x4(a3, 0) & v_fcmp_olt32x4(a4, 0);
            return ((uint64_t)v5 & 0xffffffffffffff00) | (((uint8_t)v5 | v2) & 1);
        case 4:
            v6 = !(v3 > a1->f0x128_f32);
            break;
        default:
            __unreachable();
        }
        v2 = !v6;
    }
    v5 = v_fcmp_olt32x4(a3, 0) & v_fcmp_olt32x4(a4, 0);
    return ((uint64_t)v5 & 0xffffffffffffff00) | (((uint8_t)v5 | v2) & 1);
}

int8_t sub_14453ded0(struct class_14662d6d0 *a1)
{
    uint32_t v1;
    struct s_14453ded0_33 *v2;

    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (struct s_14453ded0_33 *)sub_1450572a0(v1);
    if (a1->f0x118_32 != 1) {
        return 1;
    }
    if (v2 != NULL) {
        if ((uint8_t)sub_1409d6b40(v2->f0xec_32, ((struct s_140049ac0_35 *)(v2->f0xf0_64))) != 0) {
            v2 = (struct s_14453ded0_33 *)sub_144eb3750(v1);
            if (v2 != NULL) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_14453df30(struct class_14662d6d0 *a1, int32_t a2)
{
    uint32_t v1, v3, v5;
    struct s_144dd33e0_1 *v2;
    struct s_14453df30_32 *v4, *v6;
    uint64_t v7;
    void *v8;
    uint8_t local_3e8[16];
    uint32_t local_3d0;
    uint32_t local_3cc;
    uint8_t local_3c8[890];
    uint8_t local_4e[29];

    v1 = *(uint32_u *)(a1->f0x68_64 + ((uint64_t)(uint32_t)a2 << 5) + 8);
    *(uint128_t *)local_3e8 = 0;
    if ((uint8_t)sub_144e59620(v1, ((struct s_140194450_2 *)(local_3e8))) == 0) {
        return;
    }
    v2 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_3e8[8]));
    v3 = (uint32_t)sub_1450864b0(v2);
    if (v3 == 0) {
        v4 = ((struct s_1400e8f70_37 *)(*(ptr_u *)local_3e8));
        v5 = (uint32_t)sub_144dd3460(v4, v2);
        if (v5 == 307) {
            v6 = (uint8_t)sub_144dd33e0(v4, v2, 307, 0) != 0 ? v4 : NULL;
            v7 = sub_14453e0d0(v6->f0x4_8);
            sub_14453dc20(a1, (uint32_t)v7);
            sub_144dd3330(((void *)(v6->f0x8_32)), &local_3d0);
            sub_14453e0f0(a1, local_3d0);
            a1->f0x136_8 = a2;
        } else if (v5 == 306) {
            a1->f0x78_64 = (uint8_t)sub_144dd33e0(v4, v2, 306, 0) != 0 ? (uint64_t)v4 : 0;
            a1->f0x135_8 = a2;
        } else if (v5 == 305) {
            a1->f0x70_64 = (uint8_t)sub_144dd33e0(v4, v2, 305, 0) != 0 ? (uint64_t)v4 : 0;
            a1->f0x134_8 = a2;
        }
    } else if (v3 == 1) {
        v8 = ((char *)((void *)a1)) + ((int64_t)a2 << 3) + 128;
        if (sub_144da31b0(((struct s_140837590_37 *)(v8))) == 0) {
            sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
            *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 0x80;
            *(uint8_t *)&local_4e[22] = 0;
            sub_145171d80(((struct s_140c6e9c0_1 *)(local_3e8)), &local_3cc);
            sub_1458049d0(((struct class_14662bf00 *)(a1)), local_3cc, ((struct s_1409d8bb0_32 *)(v8)), ((uint64_t)(local_3c8)));
            sub_144de1380(local_4e);
        }
    }
    return;
}

int32_t sub_14453e0d0(uint8_t a1)
{
    uint8_t v1;

    v1 = a1 - 1;
    return v1 < 3 ? (uint32_t)((uint64_t)v1 + 60) : 65;
}

void sub_14453e0f0(struct class_14662d6d0 *a1, uint32_t a2)
{
    struct s_14453e0f0_32 *v1, *v3;
    struct s_1414a55d0_0 *v2;
    uint32_t v4;
    uint64_t v5;
    uint8_t local_28[16];

    if (__builtin_expect(!!(a2 + 2 <= 2), 1)) {
        v1 = (struct s_14453e0f0_32 *)a1->f0x110_64;
        if (v1 == NULL) {
            return;
        }
        sub_1414ea9b0(v1, 0); return;
    }
    v2 = (struct s_1414a55d0_0 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(6))), a2, 3);
    if (v2 == NULL) {
        v1 = (struct s_14453e0f0_32 *)a1->f0x110_64;
        if (v1 == NULL) {
            return;
        }
        sub_1414ea9b0(v1, 0); return;
    }
    v3 = (struct s_14453e0f0_32 *)a1->f0x110_64;
    if (v3 == NULL) {
        v4 = *(uint32_u *)(a1->f0x40_64 + 168);
        *(uint128_t *)local_28 = 0;
        sub_1414a55d0(v2, ((char *)((void *)a1)) + 272, 0, ((struct s_1400095e0_32 *)(local_28)), v4, 1);
        sub_1407b0760(((struct s_1404cd4d0_32 *)(local_28)));
        v5 = *(uint64_u *)&local_28[8];
        if (v5 == 0) {
            return;
        }
        sub_144d9c130(v5);
        return;
    }
    if ((uint64_t)v2 == v3->f0x370_64) {
        return;
    }
    sub_141bafcc0(v3, ((struct s_1414ea9b0_33 *)(v2)), 1); return;
}
