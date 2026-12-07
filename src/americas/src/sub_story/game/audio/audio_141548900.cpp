#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141548900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/script/script_14018ad80.h"
#include "americas/src/sub_story/game/renderer/renderer_1402094f0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/vfx/vfx_140ed2e60.h"
#include "americas/src/sub_story/game/vfx/vfx_1448683e0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"
#include "americas/src/sub_story/game/task/ai_1453b65a0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/task/ai_14576a340.h"

void class_1466295a0::vf73()
{
    struct s_141548900_33 *v1, *v2, *v4, *v6;
    uint64_t v3;
    struct s_141548900_34 *v5;
    struct s_141548900_32 *v7, *v12;
    struct s_141548900_36 *v8;
    uint128_t v9, v11, v14;
    float v10;
    void *v13;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (*(uint8_t *)&g_14aa31c52 != 1) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_141548c10(*(uint8_t *)(this->f0xb0_64 + 250)) != 0), 0)) {
        v1 = (struct s_141548900_33 *)this->f0x6c8_64;
        if (v1 == NULL) {
            v2 = (struct s_141548900_33 *)sub_140221da0();
            this->f0x6c8_64 = (uint64_t)v2;
            if (v2 == NULL) goto L_b4;
            sub_140222100(v2, 0, 20.0f, 0, 500);
            v3 = this->f0x6c8_64 + 3031;
            *(uint8_t *)v3 = *(uint8_t *)v3 | 8;
            v4 = (struct s_141548900_33 *)this->f0x6c8_64;
            v4->f0xbd5_8 = 2;
            v4->f0xbd7_8 = v4->f0xbd7_8 | 0x10;
            sub_1404a7ee0(((struct s_140221bf0_33 *)(this->f0x6c8_64)));
            v1 = (struct s_141548900_33 *)this->f0x6c8_64;
            if (v1 == NULL) goto L_b4;
        }
        local_48 = *(uint128_t *)(((char *)((void *)this)) + 1760);
        sub_1451c5ee0(v1, &local_48);
        v5 = (struct s_141548900_34 *)this->vt->vf19(this, 0, 0);
        if (v5 != NULL) {
            sub_140494230(((struct s_14025a030_0 *)(this->f0x6c8_64 + 808)), (uint32_t)(int16_t)v5->f0x34c_16);
            v6 = (struct s_141548900_33 *)this->f0x6c8_64;
            v6->f0xbd0_16 = v5->f0xbd0_16;
            v6->f0xbd2_16 = v5->f0xbd2_16;
            v6->f0xbd5_8 = v5->f0xbd5_8;
        }
    }
L_b4:
    v7 = (struct s_141548900_32 *)this->f0xb0_64;
    if ((uint8_t)(v7->f0xfa_8 - 13) <= 1) {
        if ((uint8_t)sub_1453b65a0(v7, 15) == 0) {
            v8 = (struct s_141548900_36 *)((uint64_t (*)(FD_ANYARGS))sub_140830a60)(v7->f0x9c_32, 15);
            if (__builtin_expect(!!(v8 != NULL), 0)) {
                if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v8->f0x28_8) != 0) {
                    sub_141549230(this);
                }
            }
        }
    }
    sub_141548c20(this);
    this->vt->vf25(this, &local_58);
    local_38 = local_58;
    ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(&local_38,   &v9);
    v10 = f32_sqrt(as_f32((uint32_t)v9));
    this->f0x738_f32 = v10;
    this->f0x73c_32 = f32_to_i32_trunc(as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e260b8)), insert128(v9, as_u32(v10), 0, 32))) * 1000.0f);
    if ((uint8_t)sub_144f862f0() == 0 && *(uint32_u *)&g_149e2fe70 >= 251 && this->f0x5dc_f32 > 1.0f) {
        if (__builtin_expect(!!(*(uint32_u *)&g_14abbef40 - this->f0x630_32 < 500), 0)) {
            this->f0x73c_32 = this->f0x73c_32 * 3;
        }
    }
    if (this->f0x710_64 == 0) {
        v11 = 0x3f800000;
    } else {
        v11 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 1776)), this->f0x738_32);
    }
    this->f0x728_32 = v11;
    v12 = (struct s_141548900_32 *)this->f0xb0_64;
    if ((uint8_t)sub_141548c10(v12->f0xfa_8) == 0) {
        this->f0x72c_32 = 0xbf800000;
        return;
    }
    v13 = (void *)v12->f0x20_64;
    if ((*(uint8_t *)(((char *)(v13)) + 1042) & 8) == 0 && *(int8_t *)(((char *)(v13)) + 1044) >= 0) {
        if (this->f0x5dc_f32 > 1.0f) {
            v14 = *(uint32_u *)(this->f0x6c0_64 + 92);
            this->vt->vf25(this, local_68);
            sub_141548c90(local_68, ((struct s_14003d350_38 *)(v12)), v14);
        }
        sub_141548f30(this);
    }
    this->f0x72c_32 = 0xbf800000;
    return;
}

int8_t sub_141548c10(uint8_t a1)
{
    return (uint8_t)(a1 - 13) < 2;
}

void sub_141548c20(struct class_1466295a0 *a1)
{
    struct s_141548c20_33 *v1;
    uint128_t v2, v4;
    float v3, v5;

    v1 = (struct s_141548c20_33 *)sub_144e2a320(*(uint32_u *)(a1->f0xb0_64 + 156));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x1a4_32;
    }
    v3 = a1->f0x72c_f32;
    v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v3), v2, (uint128_t)as_u32(v3));
    if (v3 >= 0.0f) {
        v5 = 0.0f;
    } else {
        v5 = (as_f32((uint32_t)v2) - a1->f0x730_f32) * *(float_u *)&g_14abbef54;
    }
    a1->f0x730_32 = v4;
    a1->f0x734_32 = as_u32(v5);
    return;
}

void sub_141548c90(void *a1, struct s_141548c90_1 *a2, uint128_t a3)
{
    uint32_t v1, v3, v7, v10, v11, v13, v16, v18, v20, v22;
    uint64_t v2, v8, v12;
    bool v4, v19, v24, v28;
    struct s_141548c90_32 *v5, *v6;
    struct s_141548c90_33 *v9;
    uint8_t v14;
    struct s_141548c90_34 *v15;
    uint128_t v17;
    uint64_t v21, v23, v25, v26, v27;
    uint64_t local_70;
    uint128_t local_68;

    if (__builtin_expect(!!((uint8_t)sub_144f862f0() != 0), 0)) {
        return;
    }
    v1 = *(uint32_u *)&g_14a9ecef0;
    for (;;) {
        v2 = v1;
        if (__builtin_expect(!!((v1 & 0x10000ff) == 0), 1)) {
            v3 = atomic_cas32((uint64_t)&g_14a9ecef0, v1, v1 | 0x1000000);
            v4 = v1 == v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            v5 = ((struct s_141548c90_32 *)(*(ptr_u *)&g_14a9ed720));
            if (v5 != NULL) {
                v6 = NULL;
                do {
                    v7 = v5->f0x0_32;
                    v8 = (uint64_t)v7 & 0x1ffff;
                    if (__builtin_expect(!!(v8 != 0x1ffff), 1)) {
                        v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
                        if (v9 != NULL) {
                            v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                            v11 = v9->f0x30_32;
                            v12 = (((v7 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v11) ^ v11)) != 0 ? 0 : v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64;
                            goto continue_b25;
                        }
                    }
                    v12 = 0;
                continue_b25:
                    v6 = v12 == (uint64_t)a2 ? v5 : v6;
                    v5 = (struct s_141548c90_32 *)v5->f0x40_64;
                } while (v5 != NULL);
                if (v6 != NULL) goto L_b28;
            }
            local_68 = *(uint128_t *)a1;
            v6 = (struct s_141548c90_32 *)sub_14486c520(&local_68, 0, 0, a3);
            if (v6 == NULL) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_14a9ecef0))); return;
            }
        L_b28:
            if (a2 == NULL) {
                v13 = 0x1ffff;
            } else {
                v14 = a2->f0x30_8;
                v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3))));
                v16 = (uint32_t)(((uint64_t)a2 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
                v13 = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
            }
            v6->f0x0_32 = v13;
            v17 = sub_144d9ff70(((struct s_140004c80_0 *)(g_149e8d7f0 + (int64_t)(int32_t)v6->f0x20_32 * 56)), 0.0);
            *(uint128_t *)(((char *)((void *)v6)) + 16) = v_shuffle32x4(*(uint128_t *)a1, insert128(v17, as_u32(as_f32((uint32_t)v17) * as_f32((uint32_t)a3)), 0, 32), 0, 1, 2, 4);
            v6->f0x24_32 = a3;
            v6->f0x28_32 = 0x3f800000;
            v6->f0x2c_32 = *(uint32_u *)&g_14abbef40;
            sub_140465670(((struct s_14002cd70_36 *)(&g_14a9ecef0))); return;
        }
        v18 = atomic_cas32((uint64_t)&g_14a9ecef0, v1, v1 + 0x10000);
        v19 = v1 == v18;
        if (v1 != v18) {
            v1 = v19 ? v2 : (uint64_t)v18;
            continue;
        }
        v20 = ((uint32_t)*(uint64_u *)&g_14a9ecf00 >> 7) & 0xffffff;
        v21 = *(uint64_u *)&g_14a9ecf00;
        v22 = v20;
        while (v22 != 0) {
            if (__builtin_expect(!!(v21 < 4294967296), 0)) {
                pause();
                v21 = *(uint64_u *)&g_14a9ecf00;
            } else {
                v23 = atomic_cas64((uint64_t)&g_14a9ecf00, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
                v24 = v21 == v23;
                v25 = v24 ? v21 : v23;
                if (v21 == v25) goto L_b19;
                v21 = v25;
            }
            v22 = v22 - 1;
        }
        v26 = *(uint64_u *)&g_14a9ecf00;
        do {
            local_70 = v26;
            for (; v26 <= 4294967295; v26 = local_70) {
                if ((uint8_t)sub_140006180(&g_14a9ecf00, 1, &local_70) != 0) goto L_b19;
            }
            v27 = atomic_cas64((uint64_t)&g_14a9ecf00, (uint64_t)v26, (uint64_t)(v26 + -4294967296));
            v28 = v26 == v27;
            v26 = v28 ? v26 : v27;
        } while (local_70 != (uint64_t)v26);
    L_b19:
        v1 = v2;
    }
}

void sub_141548f30(struct class_1466295a0 *a1)
{
    void *v1, *v4, *v11, *v20;
    struct s_141548f30_32 *v2;
    uint32_t v3, v13;
    uint128_t v5, v6, v7, v18, v19;
    float v8, v17;
    struct s_141548f30_33 *v9, *v10, *v21;
    struct s_141548f30_34 *v12;
    uint16_t v14;
    uint8_t v15;
    uint64_t v16;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x74b_8 == 1) {
        a1->f0x749_8 = 0;
    }
    if (a1->f0x74a_8 != 0) {
        return;
    }
    v2 = (struct s_141548f30_32 *)a1->f0xb0_64;
    v3 = *(uint32_u *)&g_14abbef40;
    local_a8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_a8, &local_68);
    v4 = ((char *)(v1)) + 112;
    local_b8 = *(uint128_t *)v4;
    sub_144dc3790(&local_b8, &local_78);
    v5 = v_fsub32x4(local_78, local_68);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    if (__builtin_expect(!!(!(40000.0f > v8)), 1)) {
        return;
    }
    v9 = (struct s_141548f30_33 *)a1->f0x690_64;
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        v10 = (struct s_141548f30_33 *)sub_144f97130(2160);
        v11 = ((char *)((void *)v10)) + 1584;
        memset(v10, 0, 2160);
        v10->f0x628_64 = (uint64_t)v11;
        v10->f0x620_32 = 6;
        v10->f0x660_32 = 128;
        sub_1409893b0(v10);
        a1->f0x690_64 = (uint64_t)v10;
        sub_144f65410(v10, ((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 1688)));
        v9 = (struct s_141548f30_33 *)a1->f0x690_64;
    }
    v12 = (struct s_141548f30_34 *)v9->f0x618_64;
    v13 = v12->f0x20_32;
    if (__builtin_expect(!!(v13 == 4), 0)) {
        v14 = v12->f0x1e_16;
        if (__builtin_expect(!!(v14 != 1), 0)) {
            if (v14 != 0) {
                v15 = 0;
                a1->f0x74b_8 = v15;
                sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 1688))); return;
            }
            v16 = v14;
        } else {
            v16 = sub_14540d1f0(*(uint32_u *)(a1->f0x698_64 + 32));
            if (__builtin_expect(!!(v16 != a1->f0xb0_64), 1)) {
                v15 = 0;
                a1->f0x74b_8 = v15;
                sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 1688))); return;
            }
        }
        if (__builtin_expect(!!(10000.0f > v8 && a1->f0x74a_8 == 0), 0)) {
            a1->f0x749_8 = 1;
        }
        a1->f0x74a_8 = 1;
        v15 = 1;
        a1->f0x74b_8 = v15;
        sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 1688))); return;
    }
    if (v13 != 3) {
        if (v3 - a1->f0x740_32 >= 1001) {
            local_c8 = *(uint128_t *)v4;
            sub_144dc3790(&local_c8, &local_88);
            v17 = *(float_u *)(((char *)(sub_144e2a320(v2->f0x9c_32))) + 420);
            sub_14576a340(&local_98, v2, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v17 < 0.0f), u128(0xc1a00000c1a00000, 0xc1a00000c1a00000), ~(uint128_t)(uint32_t)-(int32_t)(v17 == 0.0f) & 0x41a00000));
            v18 = local_98;
            v19 = local_88;
            v20 = (void *)sub_144febb80(((void *)(a1->f0x690_64)));
            local_e8 = v_shuffle32x4(v18, v_fadd32x4(v18, u128(0x4100000041000000, 0x4100000041000000)), 0, 1, 6, 3);
            local_d8 = v19;
            sub_1451ae4b0(v20, &local_d8, &local_e8);
            v21 = (struct s_141548f30_33 *)a1->f0x690_64;
            v21->f0x470_64 = 4;
            sub_1400d0610(v21, 1);
            a1->f0x740_32 = v3;
        }
    }
    return;
}

void sub_141549230(struct class_1466295a0 *a1)
{
    struct s_141549230_32 *v1;
    void *v2, *v11;
    uint32_t v3, v10, v12;
    uint64_t v4, v6, v13, v15;
    int32_t v5, v9, v14;
    int64_t v7, v8, v16, v17;

    v1 = (struct s_141549230_32 *)a1->f0xb0_64;
    if ((uint8_t)sub_141548c10(v1->f0xfa_8) == 0) {
        return;
    }
    sub_144ec35b0(v1, 39, 1);
    sub_144ec35b0(v1, 15, 1);
    v2 = (void *)a1->f0x6c0_64;
    v3 = *(uint8_t *)(((char *)(v2)) + 88);
    v4 = *(uint64_u *)&g_14ab7ef38;
    v5 = *(uint8_t *)(((char *)(v2)) + 89) - v3 + 1;
    v6 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v6;
    v7 = (uint32_t)v6 & 0x7fffffff;
    v8 = v7 / v5;
    if ((int32_t)v8 != v8) __trap("de");
    v9 = (uint32_t)(v7 % v5) + v3;
    for (;;) {
        v10 = v1->f0x9c_32;
        if (*(uint64_u *)(((char *)(sub_144e2a320(v10))) + 40) == 0) break;
        v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(sub_144e2a320(v10))) + 40)));
        if (v9 > 0) {
            v9 = v9 - 1;
        } else {
            sub_144ec35b0(v1, 39, 1);
            v11 = (void *)a1->f0x6c0_64;
            v12 = *(uint8_t *)(((char *)(v11)) + 88);
            v13 = *(uint64_u *)&g_14ab7ef38;
            v14 = *(uint8_t *)(((char *)(v11)) + 89) - v12 + 1;
            v15 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v15;
            v16 = (uint32_t)v15 & 0x7fffffff;
            v17 = v16 / v14;
            if ((int32_t)v17 != v17) __trap("de");
            v9 = (uint32_t)(v16 % v14) + v12;
        }
        sub_144ec35b0(v1, 15, 1);
    }
    return;
}
