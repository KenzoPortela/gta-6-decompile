#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14013ca70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_140067880.h"
#include "americas/src/sub_story/game/physics/physics_1400678d0.h"
#include "americas/src/sub_story/game/network/network_140067990.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/physics/physics_140068220.h"
#include "americas/src/sub_story/game/audio/audio_140084520.h"
#include "americas/src/sub_story/game/scene/scene_1400ff2c0.h"
#include "americas/src/sub_story/game/task/ai_1403b2d90.h"
#include "americas/src/sub_story/game/stats/stats_1404e20c0.h"
#include "americas/src/sub_story/game/audio/audio_144eae420.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ff6990.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/audio/audio_14523cb60.h"
#include "americas/src/sub_story/game/task/ai_1454511d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455278f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14013ca70(struct s_14013ca70_0 *a1)
{
    struct s_14013ca70_32 *v1;
    int32_t v2, v6, v8, v13, v22, v30;
    uint64_t v3, v4, v12, v14, v17, v18, v20, v21, v24, v27, v28, v31, v33, v35, v37;
    struct s_14013ca70_33 *v5;
    uint32_t v7, v19, v29, v39;
    void *v9, *v10, *v11, *v15, *v16, *v23, *v25, *v26, *v32, *v34, *v36;
    uint128_t v38;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint8_t local_1f0[24];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint8_t local_188[13];
    uint8_t local_178[68];
    uint8_t local_b8[13];
    uint8_t local_a8[64];

    sub_14013d170(((struct s_140067990_1 *)(((char *)((void *)a1)) + 0x174a0)), ((struct s_140068220_32 *)(a1->f0x174e0_64 + 688)), ((struct s_14013d170_2 *)(a1->f0x17510_64)));
    v1 = (struct s_14013ca70_32 *)a1->f0x174e0_64;
    v2 = a1->f0x17520_32;
    if (__builtin_expect(!!(v2 >= v1->f0x30_16), 0)) {
        a1->f0x15000_32 = a1->f0x17500_32;
        a1->f0x17518_32 = 6;
    } else {
        v3 = a1->f0x17510_64;
        v4 = v1->f0x28_64 + ((uint64_t)(uint32_t)v2 << 6);
        v5 = ((struct s_140045f20_0 *)(*(ptr_u *)v4));
        *(uint64_u *)local_1f0 = v3;
        *(uint64_u *)&local_1f0[8] = v4;
        *(ptr_u *)&local_1f0[16] = ((char *)((void *)a1)) + 0x17430;
        if (__builtin_expect(!!(a1->f0x1752e_8 == 1), 1)) {
            VCALL(v5, 9)(v5, local_1f0, v3);
            a1->f0x1752e_8 = 0;
        }
        v6 = *(uint32_u *)&g_147c32450;
        v7 = a1->f0x1751c_32;
        if (v6 >= 1) {
            local_1f8 = (uint64_t)a1 + 0x17450;
            local_210 = (uint64_t)a1 + 0x16e20;
            v8 = v6;
            for (;;) {
                if ((int32_t)v7 >= (int32_t)a1->f0x15000_32) break;
                v9 = ((char *)((void *)a1)) + (uint64_t)v7 * 112;
                sub_144eae690(((struct s_14013ca70_0 *)(v9)));
                v10 = ((char *)(v9)) + 56;
                v11 = ((char *)(v9)) + 64;
                if (__builtin_expect(!!((*(uint64_u *)v10 | *(uint64_u *)v11) == 0), 0)) {
                    v12 = *(uint64_u *)(((char *)(v9)) + 72);
                    v13 = a1->f0x17220_32;
                    if (__builtin_expect(!!(v13 >= 1), 0)) {
                        v14 = (int64_t)v13 << 3;
                        v15 = ((char *)((void *)a1)) + v14 + 0x16e20;
                        v16 = (void *)local_210;
                        v17 = v14;
                        while (*(uint64_u *)v16 != v12) {
                            if (v17 == 8) {
                                v16 = v15;
                                break;
                            }
                            v16 = ((char *)(v16)) + 8;
                            v17 = v17 - 8;
                        }
                        if ((uint64_t)v16 != local_210 + v14) {
                            v18 = (uint64_t)v16 - local_210;
                            if ((uint32_t)(~v18 >> 3) != 0) {
                                v19 = v13 - 1;
                                a1->f0x17220_32 = v19;
                                v20 = (int32_t)(uint32_t)(v18 >> 3);
                                *(uint64_u *)(((char *)((void *)a1)) + (v20 << 3) + 0x16e20) = *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v19 << 3) + 0x16e20);
                                v21 = (int32_t)a1->f0x17428_32;
                                a1->f0x17428_32 = v21 - 1;
                                *(uint32_u *)(((char *)((void *)a1)) + (v20 << 2) + 0x17228) = *(uint32_u *)(((char *)((void *)a1)) + (v21 << 2) + 0x17224);
                            }
                        }
                    }
                    v22 = a1->f0x16808_32;
                    if (v22 >= 1) {
                        v23 = ((char *)((void *)a1)) + 0x15008;
                        v24 = (int64_t)v22 << 3;
                        v25 = ((char *)((void *)a1)) + v24 + 0x15008;
                        v26 = v23;
                        v27 = v24;
                        while (*(uint64_u *)v26 != v12) {
                            if (v27 == 8) {
                                v26 = v25;
                                break;
                            }
                            v26 = ((char *)(v26)) + 8;
                            v27 = v27 - 8;
                        }
                        if ((uint64_t)v26 != (uint64_t)v23 + v24) {
                            v28 = (uint64_t)v26 - (uint64_t)v23;
                            if ((uint32_t)(~v28 >> 3) != 0) {
                                v29 = v22 - 1;
                                a1->f0x16808_32 = v29;
                                *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)(uint32_t)(v28 >> 3) << 3) + 0x15008) = *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v29 << 3) + 0x15008);
                            }
                        }
                    }
                    v30 = a1->f0x1751c_32;
                    a1->f0x1751c_32 = v30 - 1;
                    v31 = (int32_t)a1->f0x15000_32;
                    v32 = ((char *)((void *)a1)) + (int64_t)v30 * 112;
                    local_208 = (uint64_t)v32;
                    v33 = v31 - 1;
                    a1->f0x15000_32 = v33;
                    *(ptr_u *)local_188 = (void *)&g_1466c8688;
                    *(uint32_u *)&local_188[8] = 0;
                    *(uint8_t *)&local_188[12] = 0;
                    v34 = ((char *)((void *)a1)) + v33 * 112;
                    local_200 = (uint64_t)v34;
                    sub_144ff6bf0(((struct s_1400854e0_0 *)(local_178)));
                    sub_144ff6c40(((struct s_144ff6c40_0 *)(local_188)), ((struct s_14013ca70_0 *)(local_200)));
                    sub_144ff6b90(((struct class_1466c8690 *)(local_208)));
                    sub_144ff6c40(((struct s_144ff6c40_0 *)(local_208)), ((struct s_14013ca70_0 *)(local_188)));
                    *(uint128_u *)(((char *)(v32)) + 72) = *(uint128_u *)(((char *)(v34)) + 72);
                    *(uint32_u *)(((char *)(v32)) + 88) = *(uint32_u *)(((char *)(v34)) + 88);
                    v35 = *(uint64_u *)(((char *)(v34)) + 97);
                    *(uint64_u *)(((char *)(v32)) + 92) = *(uint64_u *)(((char *)(v34)) + 92);
                    *(uint64_u *)(((char *)(v32)) + 97) = v35;
                } else {
                    v36 = ((char *)(v9)) + 92;
                    *(uint32_u *)v36 = 0xccbebc20;
                    ((struct class_146370ba0 *)((struct class_146370ba0 *)local_188))->ctor();
                    *(uint32_u *)&local_b8[8] = 0;
                    *(uint8_t *)&local_b8[12] = 0;
                    sub_144ff6bf0(((struct s_1400854e0_0 *)(local_a8)));
                    *(uint128_u *)&local_a8[40] = 0;
                    *(ptr_u *)local_188 = (void *)&g_146661740;
                    *(ptr_u *)local_b8 = (void *)&g_1466617f0;
                    *(uint64_u *)&local_a8[56] = 0x4cbebc20;
                    sub_144ff6b90(((struct class_1466c8690 *)(local_b8)));
                    sub_144ff6990(((struct class_1466c8690 *)(local_b8)), 0);
                    sub_144ff6a30(((struct s_14013ca70_0 *)(v9)), ((struct class_146661740 *)(local_188)));
                    v37 = *(uint64_u *)(((char *)(v9)) + 80);
                    *(uint64_u *)&local_178[48] = v37;
                    *(uint32_u *)&local_178[64] = *(uint32_u *)(((char *)(v9)) + 88);
                    *(uint32_u *)&local_a8[60] = *(uint32_u *)(((char *)(v9)) + 100);
                    v38 = v5->f0x8_64;
                    local_1c8 = v37;
                    local_1b8 = v38;
                    if ((uint8_t)sub_144eae420(&local_1b8, &local_1c8) != 0) {
                        v8 = v8 - 1;
                        *(uint32_u *)v36 = ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 10))(v5, local_1f0, local_188);
                        sub_144edb290(((struct s_140302130_0 *)(*(uint64_u *)v10)), ((struct s_1400854e0_0 *)(*(uint64_u *)v11)), ((struct s_140005a50_0 *)(&local_1a8)));
                        local_1d8 = local_1a8;
                        sub_14013cf80(((struct s_14013cf80_0 *)(local_1f8)), &local_1d8);
                        sub_144edb290(((struct s_140302130_0 *)(*(uint64_u *)v10)), ((struct s_1400854e0_0 *)(*(uint64_u *)v11)), ((struct s_140005a50_0 *)(local_198)));
                        sub_14013cf50(((struct s_1400ff2c0_1 *)(a1->f0x174a8_64)), local_198);
                        *(float_u *)v36 = *(float_u *)v36 * *(float_u *)(((char *)(v9)) + 96);
                    }
                    *(ptr_u *)local_b8 = (void *)&g_1466c8688;
                    sub_144ff6b90(((struct class_1466c8690 *)(local_b8)));
                    ((struct class_146370ba0 *)((struct class_146370ba0 *)local_188))->dtor();
                }
                v39 = a1->f0x1751c_32 + 1;
                a1->f0x1751c_32 = v39;
                if (v8 <= 0) {
                    v7 = v39;
                    break;
                }
                v7 = v39;
            }
        }
        if ((int32_t)v7 >= (int32_t)a1->f0x15000_32) {
            a1->f0x17518_32 = 5;
        }
    }
    return;
}

void sub_14013cf50(struct s_14523ccb0_0 *a1, void *a2)
{
    uint128_t local_18;

    if (a1 != NULL) {
        local_18 = *(uint128_t *)a2;
        sub_14523ccb0(a1, &local_18);
    }
    return;
}

void sub_14013cf80(struct s_14013cf80_0 *a1, void *a2)
{
    uint32_t v1, v8;
    int32_t v2, v3, v7;
    uint128_t v4;
    uint8_t v5;
    uint64_t v6;

    v1 = a1->f0x40_32;
    v2 = v1 - 1;
    v3 = a1->f0x44_32 - 1;
    v4 = v_ftosi_rtz32x4(v_fdiv32x4(v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)(((char *)((void *)a1)) + 32)), *(uint128_u *)(((char *)((void *)a1)) + 48)));
    v5 = movemask64x2(v_sext32to64x2((uint64_t)v4));
    v6 = a1->f0x10_64 + ((uint64_t)(((v5 & 2) != 0 ? 0 : ((int32_t)(uint32_t)(v4 >> 32) < v3 ? (uint32_t)(v4 >> 32) : (uint32_t)v3)) * v1 + ((v5 & 1) != 0 ? 0 : ((int32_t)v4 < v2 ? (uint32_t)v4 : (uint32_t)v2))) << 2);
    v7 = *(uint32_u *)v6;
    v8 = v7 + 1;
    *(uint32_u *)v6 = v8;
    if (v7 >= (int32_t)a1->f0x8_32) {
        a1->f0x8_32 = v8;
    }
    return;
}

void class_146661740::vf17(struct s_1400016d0_33 *a2)
{
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 16)), a2); return;
}

float class_1463763a0::vf10(struct s_14013d010_1 *a2, struct class_146661740 *a3)
{
    uint128_t v1, v3, v4, v5;
    float v2;
    uint128_t local_48;
    uint128_t local_38;

    v1 = class_1463720d0__vf10(((uint64_t)((struct class_1463720d0 *)__noarg)), ((struct s_1400065c0_32 *)(a2)), a3);
    if (__builtin_expect(!!(a2 == NULL || this->f0x5c_8 == 0), 1)) {
        return as_f32((uint32_t)v1);
    }
    this->sub_1455278f0(&local_48, ((struct s_140067d10_34 *)(a2->f0x0_64)));
    if (__builtin_expect(!!(*(int32_u *)&g_147c325fc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147c325fc);
        if (*(uint32_u *)&g_147c325fc == -1) {
            *(uint32_u *)&g_147c325f8 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf16)(this);
            sub_1455db934(&g_147c325fc);
        }
    }
    if (__builtin_expect(!!(*(int32_u *)&g_147c32604 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147c32604);
        if (*(uint32_u *)&g_147c32604 == -1) {
            v2 = *(float_u *)&g_147c325f8;
            *(float_u *)&g_147c32600 = -3.0f / (v2 * v2);
            sub_1455db934(&g_147c32604);
        }
    }
    VCALL(a3, 4)(a3, &local_38);
    v3 = v_fsub32x4(local_38, local_48);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    return as_f32((uint32_t)insert128(v1, as_u32(f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))), *(float_u *)&g_147c32600, as_f32((uint32_t)v1) + 3.0f)), 0, 32));
}

void sub_14013d170(struct s_14013d170_0 *a1, struct s_1454511d0_0 *a2, struct s_14013d170_2 *a3)
{
    a1->f0x8_64 = (uint64_t)a2;
    sub_1454511d0(a2, ((struct s_140068730_0 *)(a3->f0x2a070_64))); return;
}
