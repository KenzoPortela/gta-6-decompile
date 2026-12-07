#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14085eec0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/peds/peds_1414498a0.h"
#include "americas/src/sub_story/game/task/ai_14270fb30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e14060.h"
#include "americas/src/sub_story/game/task/ai_1449b83e0.h"
#include "americas/src/sub_story/game/task/ai_1449b8410.h"
#include "americas/src/sub_story/game/task/ai_1449b8480.h"
#include "americas/src/sub_story/game/task/ai_1449b8810.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144f7c510.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/network/network_14502ea60.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_1451ae730.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/task/ai_1452f6e70.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/control/control_14548bea0.h"
#include "americas/src/sub_story/game/physics/physics_14556caf0.h"

int32_t class_1466a7c90::vf28()
{
    struct s_1401774e0_32 *v1;
    uint32_t v2, v6, v7, v8, v9, v10, v12, v14, v16, v17, v18, v23, v25, v26, v27;
    uint64_t v3, v5, v15, v22;
    struct s_1401774e0_34 *v4;
    int32_t v11, v20;
    struct s_1450cb0e0_0 *v13;
    struct s_1401774e0_35 *v19;
    struct s_1401774e0_36 *v21;
    uint8_t v24;
    uint8_t local_190[56];
    uint64_t local_158;
    uint64_t local_58;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1401774e0_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1;
    } else {
        sub_14505a930(sub_144eb3550(v1->f0x9c_32), 6, 1);
        v3 = sub_144fe39f0(v1->f0x9c_32) + 96;
        *(uint8_t *)v3 = *(uint8_t *)v3 | 2;
        v4 = (struct s_1401774e0_34 *)sub_144fe39f0(v1->f0x9c_32);
        v5 = sub_1401778a0(this->f0x270_32);
        v4->f0x60_32 = (v4->f0x60_32 & 0xfffffffb) + ((uint64_t)((uint8_t)v5 ^ 1) << 2);
        v6 = *(uint32_u *)&g_149fefbf8;
        if ((uint32_t)sub_144dc06c0(v6) >= 0x4e20) {
            if (__builtin_expect(!!((uint8_t)sub_140177940(this, ((struct s_140177940_1 *)(v1))) != 0), 0)) {
                v7 = *(uint32_u *)&g_14abbef40;
                v8 = atomic_cas32((uint64_t)&g_149fefbf8, v6, v7);
                if (v6 == v8) {
                    sub_140178100(this->f0x10_64);
                }
            }
        }
        if (__builtin_expect(!!(this->f0x398_8 == 1), 0)) {
            if (__builtin_expect(!!(this->f0x399_8 != 0), 0)) {
                v9 = *(uint32_u *)&g_14abbef40;
                this->f0x390_32 = v9;
                this->f0x399_8 = 0;
                v10 = v9;
                v11 = v9;
            } else {
                v10 = this->f0x390_32;
                v11 = *(uint32_u *)&g_14abbef40;
            }
            if ((int32_t)(v10 + this->f0x394_32) <= v11) {
                v12 = *(uint32_u *)&g_149fefbf4;
                this->f0x390_32 = v11;
                this->f0x394_32 = v12;
                this->f0x398_8 = 1;
                if ((uint8_t)sub_1401780c0(v1->f0x9c_32) != 0) {
                    ((struct class_14627cb20 *)((struct class_14627cb20 *)&local_158))->ctor_2(v1, ((struct s_1400016d0_33 *)(sub_144dd0bd0(this->f0x1f0_32))));
                    sub_140dbdf50(((struct s_140185da0_0 *)(local_190)));
                    sub_140dbe000(((struct class_14625c0a0 *)(&local_158)), ((struct s_140057960_0 *)(local_190)));
                    local_158 = (uint64_t)&g_1467149b0;
                    v13 = (struct s_1450cb0e0_0 *)local_58;
                    if (v13 != NULL) {
                        sub_1450cb0e0(v13, &local_58);
                    }
                    local_58 = 0;
                    ((struct class_146209880 *)((struct class_146209880 *)&local_158))->dtor();
                }
            }
        }
        sub_14502ea60(this, v1);
        v14 = this->f0x270_32;
        if ((v14 >> 11) & 1) {
            v15 = v14;
        } else if (this->f0x268_8 != 0) {
            v15 = v14;
        } else if (this->f0xd8_f32 > 2.0f) {
            v16 = v14 | ((uint32_t)(sub_14548bea0(v1->f0x9c_32) != 0) << 11);
            this->f0x270_32 = v16;
            this->f0x268_8 = 1;
            v15 = v16;
        } else {
            v15 = v14;
        }
        if (__builtin_expect(!!(((uint32_t)v15 & 0x24000) == 0), 0)) {
            v17 = *(uint32_u *)&g_14abbef40;
            if (v17 - this->f0x2d8_32 > 1000) {
                v18 = v1->f0x9c_32;
                if (__builtin_expect(!!((uint8_t)sub_140177b20(v15, this->f0x2b4_8, v18) != 0), 0)) {
                    v19 = (struct s_1401774e0_35 *)sub_144e24670(v18);
                    if (v19 != NULL) {
                        if ((uint8_t)sub_1449b83e0(v18) != 0) {
                            v20 = v19->f0x14_32;
                            if (v20 >= 0) {
                                v19->f0x14_32 = (uint32_t)v20 | 0x80000000;
                                if ((v19->f0x30_64 | v19->f0x20_64) != 0) {
                                    ((fn_t)v19->f0x38_64)(((char *)((void *)v19)) + 32, 63);
                                }
                            }
                        }
                    }
                    sub_1449b8410(this, v1);
                    v21 = (struct s_1401774e0_36 *)this->f0x20_64;
                    if (((v21 == NULL) | (this->f0x68_32 == 0)) == 0 && (v21->f0xd0_32 & 0x7ff) == 479) {
                        v22 = sub_1449b8480((uint8_t)this->f0x274_32, v1->f0x9c_32, v1->f0xfa_8);
                        sub_142e14ce0(v1, (uint32_t)v22);
                    }
                    this->f0x272_8 = this->f0x272_8 & 0xfe;
                    v23 = *(uint32_u *)&g_14abbef40;
                } else {
                    v23 = v17;
                }
                this->f0x2d8_32 = v23;
            }
        }
        sub_140177a00(this, v1);
        this->f0x2b8_32 = (uint32_t)sub_1401778b0(v1->f0x9c_32);
        v24 = (uint8_t)sub_140177b60(this);
        this->f0x2b6_8 = v24;
        if (v24 != 0) {
            v25 = this->f0x140_32;
            if ((v25 >> 28) & 1) {
                this->f0x140_32 = v25 & 0xefffffff;
            }
        }
        if (*(uint32_u *)&g_14abbef40 - this->f0x2c4_32 < 4001) {
            v2 = 0;
        } else {
            v26 = this->f0x274_32;
            if (__builtin_expect(!!((v26 >> 14) & 1), 0)) {
                this->f0x274_32 = v26 & 0xffffbfff;
                v27 = this->f0x140_32;
                if ((v27 >> 18) & 1) {
                    this->f0x140_32 = v27 & 0xfffbffff;
                    v2 = 0;
                } else {
                    v2 = 0;
                }
            } else {
                v2 = 0;
            }
        }
    }
    sub_144ecf9b0();
    return v2;
}

int8_t sub_1401778a0(uint32_t a1)
{
    return (a1 & 0x1400) != 0;
}

float sub_1401778b0(uint32_t a1)
{
    struct s_1401778b0_32 *v1;
    int32_t v2;
    uint128_t v3;
    void *v4;
    uint64_t v5;
    struct s_1401778b0_33 *v6;

    v1 = (struct s_1401778b0_32 *)sub_14515d910(a1);
    if (v1 == NULL) {
        return 0.0f;
    }
    v2 = v1->f0x94_32;
    if (v2 == 0) {
        return 0.0f;
    }
    if (v2 < 1) {
        v3 = 0;
        return as_f32((uint32_t)v3) / (float)v2;
    }
    v4 = (void *)v1->f0x98_64;
    v5 = 0;
    v3 = 0;
    do {
        v6 = ((struct s_1401778b0_33 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
        if (v6 == NULL) goto continue_b7;
        if ((v6->f0x1194_8 & 0x40) != 0) {
            v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) + 1.0f), 0, 32);
        } else {
            v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6->f0x12d0_f32 < 1.0f), insert128(v3, as_u32(as_f32((uint32_t)v3) + 0.5f), 0, 32), v3);
        }
    continue_b7:
        v5 = v5 + 1;
    } while ((uint32_t)v2 != v5);
    return as_f32((uint32_t)v3) / (float)v2;
}

int8_t sub_140177940(struct class_1466a7c90 *a1, struct s_140177940_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    uint8_t v8;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((*(uint8_t *)(a2->f0x20_64 + 1038) & 0x10) != 0), 0)) {
        sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_28);
        local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_48, &local_38);
        v1 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = rsqrtps(v4);
        v6 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fsub32x4(local_28, local_38), v1), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5)), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
    } else {
        v8 = 0;
    }
    return v8;
}

void sub_140177a00(struct class_1466a7c90 *a1, struct s_140649660_0 *a2)
{
    uint32_t v1, v3;
    struct s_1449b84c0_1 *v2;
    uint128_t v4;
    void *v5;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!((a1->f0x271_8 & 0x40) == 0), 1)) {
        return;
    }
    if ((uint8_t)sub_14085f840(a1->f0x1f0_32) != 0) {
        return;
    }
    v1 = a1->f0x274_32;
    if ((v1 >> 13) & 1) {
        return;
    }
    v2 = (struct s_1449b84c0_1 *)sub_140649660(a2, 1);
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)&g_14abbef40;
    if (((uint8_t)((v1 >> 14) & 1) | (v3 - a1->f0x2d0_32 < 250)) != 0) {
        return;
    }
    a1->f0x2d0_32 = v3;
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    local_58 = v4;
    if ((uint8_t)sub_1449b84c0(&local_58, v2, &local_78) == 0) {
        local_68 = v4;
        if ((uint8_t)sub_1449b85e0(&local_68, ((struct s_14176ffd0_0 *)(v2)), &local_78) == 0) {
            return;
        }
    }
    local_38 = local_78;
    sub_1452fe170(a1, &local_38);
    v5 = (void *)a1->f0x20_64;
    if (((v5 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        local_48 = local_78;
        sub_1452fe170(v5, &local_48);
    }
    return;
}

int8_t sub_140177b20(uint32_t a1, uint8_t a2, uint32_t a3)
{
    struct s_140177b20_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_140177b20_32 *)sub_144eb3780(a3);
    v2 = sub_140272050(a1, a2);
    if (__builtin_expect(!!(((v1 == NULL) | ((uint8_t)v2 ^ 1)) == 0), 0)) {
        v3 = v1->f0x41_8 != 0;
    } else {
        v3 = 0;
    }
    return v3;
}

int32_t sub_140177b60(struct class_1466a7c90 *a1)
{
    struct s_140177b60_32 *v1;
    struct s_140177b60_33 *v2;
    uint32_t v3, v29;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v23, v30, v31,
        v33, v36, v37;
    float v14, v21, v22, v26, v32, v35, v38;
    bool v24;
    uint8_t v25, v27, v28, v39;
    uint64_t v34;
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint64_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (struct s_140177b60_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if ((v1->f0xe8_32 & 0x380000) != 0x180000 || (a1->f0x270_8 & 0x10) != 0) {
        v2 = (struct s_140177b60_33 *)sub_140177fa0(a1->f0x1f0_32);
        if (v2 == NULL || v2->f0x30_8 != 2) {
            return 0;
        }
        v3 = a1->f0x270_32;
        if ((((void *)v2 == v1) | ((v3 & 0x24000) != 0)) != 0) {
            return 0;
        }
        if (((sub_14548bea0(v2->f0x9c_32) == 0) & (((uint8_t)v3 & 0x10) == 0)) != 0) {
            return 0;
        }
        local_108 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_108, &local_d8);
        local_118 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_118, &local_e8);
        v4 = v_fsub32x4(local_d8, local_e8);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if (as_f32((uint32_t)v7) > 40000.0f) {
            return 0;
        }
        sub_144fe3470(&local_128, v2, 0);
        v8 = local_128;
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12);
        v14 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & (uint32_t)v_fmul32x4(v13, v11));
        if (5.0f > v14) {
            return 0;
        }
        sub_144fe3470(&local_138, v1, 0);
        v15 = local_138;
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19);
        v21 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & (uint32_t)v_fmul32x4(v20, v18));
        if (10.0f > v21) {
            return 0;
        }
        v22 = f32_sqrt(as_f32((uint32_t)v7));
        if (!(v22 > 1.0f)) {
            VCALL(v1, 142)(v1, local_148, 0);
        } else {
            *(uint128_t *)local_148 = v_fmul32x4(v4, rsqrtps(v7));
        }
        VCALL(v1, 142)(v1, &local_f8, 0);
        v23 = v_fmul32x4((uint128_t)local_f8, (uint128_t)*(uint64_u *)local_148);
        v24 = 13.0f > v22;
        v25 = !(13.0f > v22);
        v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
        v27 = -0.5f > v26;
        v28 = (v26 > 0.5f) | v27 | v24;
        v29 = ((uint64_t)&local_f8 & 0xffffffffffffff00) | v28;
        if (__builtin_expect(!!(v24 || v28 == 0), 1)) {
            return v29;
        }
        v30 = v_fmul32x4(v_fmul32x4(v20, v15), v_fmul32x4(v13, v8));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        if (!(v26 > 0.5f)) {
            if ((v25 & v27) == 0) {
                return ((uint64_t)&local_f8 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v31) > 0.5f);
            }
            if (v22 > 30.0f) {
                return 0;
            }
            if ((uint8_t)sub_140272050(a1->f0x270_32, a1->f0x2b4_8) != 0) {
                v32 = -2.0f;
            } else {
                v32 = 1.0f;
            }
            if (v21 - v14 > v32) {
                return 0;
            }
            return ((uint64_t)&local_f8 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v31) > 0.5f);
        }
        v33 = v_fmul32x4(v_fsub32x4(local_138, local_128), *(uint128_u *)local_148);
        v34 = sub_140272050(a1->f0x270_32, a1->f0x2b4_8);
        if ((uint8_t)v34 == 0) {
            v35 = -0.5f;
        } else {
            v35 = 0.5f;
        }
        if (v35 > as_f32((uint32_t)v31)) {
            return 0;
        }
        v36 = v_shuffle32x4(v33, 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
        if (!(v38 > -5.0f)) {
            v39 = 0;
        } else {
            v39 = 5.0f > v22 / f32_max_x86(v38, 2.0f);
        }
        return ((uint64_t)&local_f8 & 0xffffffffffffff00) | ((150.0f > v22) | v39);
    }
    return 0;
}

void *sub_140177fa0(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v7;
    struct s_140177fa0_32 *v2;
    void *v6, *v8;
    uint8_t v9;
    bool v10;
    struct s_1451ae730_16 *v11;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return NULL;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return NULL;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return NULL;
    }
    v4 = v2->f0x30_32;
    v5 = v3 & v4;
    if (v5 != v4) {
        return NULL;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return NULL;
    }
    v7 = v1 * v2->f0x8_32;
    v8 = ((char *)(v6)) + v7;
    v9 = *(uint8_t *)(((char *)(v8)) + 48);
    if (v9 != 3) {
        v10 = v9 == 2;
        v11 = NULL;
    } else {
        v11 = (struct s_1451ae730_16 *)sub_1451ae730(((struct s_1400016d0_33 *)(v8)), ((void *)((uint8_t)v7)), v2, v5);
        v10 = v11 == NULL;
    }
    return v10 ? v8 : (void *)v11;
}

uint64_t sub_140178040(struct s_140178040_0 *a1, void *a2, struct s_140178040_2 *a3, uint32_t a4)
{
    struct s_140178040_32 *v1;
    uint64_t v2, v3;

    a1->f0x18_64 = (uint64_t)a3;
    v1 = (struct s_140178040_32 *)sub_14556caf0(a3->f0x9c_32);
    a1->f0x20_64 = (uint64_t)v1;
    if (v1 == NULL) {
        a1->f0x28_64 = (uint64_t)&g_149e48850;
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_1414498f0(v1->f0x14c_32, ((void *)(v1->f0x150_64)), a4)));
        a1->f0x28_64 = v3 != 0 ? v3 : (uint64_t)&g_149e48850;
        v2 = ((uint64_t)(sub_144f7c6c0(((struct s_140013e80_0 *)(v1)))));
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1452f6e70)(((struct s_140f7c290_2 *)(a1)), ((uint64_t)(a2)), v2)));
}

int8_t sub_1401780c0(uint32_t a1)
{
    struct s_1401780c0_32 *v1;
    uint8_t v2;

    if (sub_144eb3750(a1) == 0) {
        v1 = (struct s_1401780c0_32 *)sub_144e24670(a1);
        if (v1 != NULL) {
            v2 = 1;
            if (v1->f0x10ac_f32 > 5.0f) {
                return v2;
            }
        }
    }
    return 0;
}

void sub_140178100(uint64_t a1)
{
    uint32_t v1, v3;
    struct s_140178100_32 *v2;
    uint32_t local_24;
    uint8_t local_20[32];

    if (a1 == 0) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = (uint32_t)((a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    local_24 = v1;
    *(ptr_u *)local_20 = &local_24;
    *(ptr_u *)&local_20[8] = (void *)sub_1449b8810;
    *(ptr_u *)&local_20[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    return;
}
