#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140ddecd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/control/control_140a16ad0.h"
#include "americas/src/sub_story/game/task/ai_140c41c80.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/stats/stats_1413c6c50.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/camera/camera_142762a10.h"
#include "americas/src/sub_story/game/animation/animation_14312ceb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431322a0.h"
#include "americas/src/sub_story/game/renderer/renderer_143167f40.h"
#include "americas/src/sub_story/game/task/ai_143c48f90.h"
#include "americas/src/sub_story/game/task/ai_143c49000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/physics/physics_144f57870.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int32_t class_1466851e0::vf47()
{
    uint64_t v1, v4;
    struct s_140ddecd0_32 *v2;
    struct s_140ddecd0_33 *v3;
    uint32_t v5, v6;

    v1 = ((struct class_146685d60 *)((struct class_146685d60 *)this))->vf47();
    v2 = (struct s_140ddecd0_32 *)this->f0x48_64;
    if (__builtin_expect(!!(v2 == NULL || v2->f0x78_32 != 1), 1)) {
        return v1;
    }
    v3 = (struct s_140ddecd0_33 *)this->f0x8_64;
    if (v3->f0x59_8 == 0) {
        v4 = sub_144dd0bd0(this->f0x110_32);
        v1 = (uint32_t)v1;
        if (v4 == 0 && v3->f0x40_64 == 0) {
            v6 = v2->f0x5c_32;
            v5 = this->f0x84_32;
            sub_140ddfb10(((struct s_140ddfb10_0 *)(v2)), v6, v5, ((uint32_t (*)(FD_ANYARGS))this->vt->vf6)(this));
        }
    }
    return v1;
}

int32_t class_146685d60::vf47()
{
    void *v1;
    uint32_t v2;

    v1 = (void *)this->f0x120_64;
    if (v1 != NULL) {
        VCALL(v1, 13)(v1);
    }
    v2 = (uint32_t)(uint8_t)this->sub_140ddedd0() | 2;
    return v2;
}

void sub_140dded90(struct s_140dded90_0 *a1)
{
    uint128_t local_18;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 11))(a1)   != 0), 0)) {
        sub_1431322a0(a1); return;
    }
    local_18 = 0;
    sub_140ddef10(a1, ((struct s_14007c4d0_32 *)(&local_18)));
    return;
}

int8_t class_146685d60::sub_140ddedd0()
{
    struct s_140ddedd0_32 *v1;
    bool v2;
    struct s_140ddedd0_33 *v3;
    uint128_t v4, v5, v7, v8, v9, v10, v11;
    void *v6;
    uint8_t v12;
    uint8_t local_38[16];

    v1 = (struct s_140ddedd0_32 *)sub_140ddeea0(((void *)(this->f0x120_64)));
    v2 = v1 != NULL;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = (struct s_140ddedd0_33 *)v1->f0x8_64;
        v4 = *(uint128_t *)(((char *)((void *)v3)) + 16);
        if (v3->f0x40_8 == 0) {
            sub_1450fcdd0(((struct s_14023cbc0_0 *)(this->f0x48_64)), local_38);
            v5 = (uint32_t)v4;
            v6 = *(ptr_u *)(*(uint64_u *)local_38 + 8);
            v4 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6), *(uint128_u *)(((char *)(v6)) + 48), v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), *(uint128_u *)(((char *)(v6)) + 32), v_fmuladd32x4(*(uint128_t *)(((char *)(v6)) + 16), v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)(v6)) + 64))));
        }
        sub_144f8c5c0(local_38);
        v7 = v_fsub32x4(*(uint128_t *)local_38, v4);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        ((void (*)(FD_ANYARGS))sub_140ddf090)(  &v10);
        v11 = (uint128_t)as_u32(as_f32((uint32_t)v10) * as_f32((uint32_t)v10));
        v12 = v_fcmp_olt32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) != 0;
    } else {
        v12 = __clobbered_rcx;
    }
    return v2 & v12;
}

void *sub_140ddeea0(void *a1)
{
    uint64_t v1;
    void *v2;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = VCALL(a1, 5)(a1);
        if (((v1 == (uint64_t)&g_146d82758) | (v1 == 0)) == 0) {
            for (;;) {
                v1 = *(uint64_u *)v1;
                if (((v1 != 0) & (v1 != (uint64_t)&g_146d82758)) == 0) break;
            }
        }
        v2 = v1 == (uint64_t)&g_146d82758 ? a1 : NULL;
    } else {
        v2 = NULL;
    }
    return v2;
}

uint64_t class_1463cdd50__vf5(void)
{
    return (uint64_t)&g_146d82758;
}

void sub_140ddef10(struct s_140ddef10_0 *a1, struct s_140ddef10_1 *a2)
{
    uint32_t v1, v2, v3, v4, v6, v8;
    uint64_t v5, v7, v12;
    struct s_140ddef10_32 *v9;
    struct s_140ddf1f0_0 *v10;
    uint128_t v11;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_20[16];

    if (a1->f0x28_64 != 0) {
        return;
    }
    VCALL(a1, 17)(a1, &local_58);
    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    v3 = a2->f0x8_32;
    v4 = a2->f0xc_32;
    if (__builtin_expect(!!(v1 != 0 || v2 != 0 || v3 != 0), 0)) {
        v5 = v1;
        v6 = v2;
        v7 = v3;
        v8 = v4;
    } else if (v4 != 0) {
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = v4;
    } else {
        v9 = (struct s_140ddef10_32 *)a1->f0x8_64;
        v5 = v9->f0x30_64;
        v7 = v9->f0x38_64;
        v6 = v5 >> 32;
        v8 = v7 >> 32;
    }
    v10 = ((struct s_140667370_0 *)(*(ptr_u *)&g_149fd6650));
    if (__builtin_expect(!!((uint32_t)v5 != 0 || v6 != 0 || (uint32_t)v7 != 0 || v8 != 0), 0)) {
        *(uint32_u *)local_20 = v5;
        v11 = local_58;
        *(uint32_u *)&local_20[4] = v6;
        *(uint32_u *)&local_20[12] = v8;
        *(uint32_u *)&local_20[8] = v7;
        local_38 = v11;
        v12 = sub_143c49410(v10, local_20, ((struct s_14001b020_1 *)(&local_38)));
    } else {
        local_48 = local_58;
        v12 = sub_140ddf1f0(v10, *(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 8) + 56), ((struct s_14001b020_1 *)(&local_48)));
    }
    a1->f0x28_64 = v12;
    return;
}

void *sub_140ddeff0(struct class_1463cdf90 *a1, void *a2)
{
    struct s_140ddeff0_32 *v1;

    v1 = (struct s_140ddeff0_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1->f0x40_8 == 1), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)v1)) + 16);
    } else {
        ((struct class_1463cdf90 *)(a1))->vf17(a2);
    }
    return a2;
}

void *class_1463cdf90::vf17(void *a2)
{
    uint128_t v1, v3, v4, v5;
    struct s_140ddf020_33 *v2;
    uint8_t local_58[64];

    if (*(uint64_u *)(this->f0x18_64 + 72) == 0) {
        v1 = 0;
    } else {
        sub_140ddf470(this, local_58);
        v2 = (struct s_140ddf020_33 *)this->f0x8_64;
        v3 = v2->f0x10_32;
        v4 = v2->f0x14_32;
        v5 = v2->f0x18_32;
        v1 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)&local_58[32], v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)&local_58[16], v_fmuladd32x4(*(uint128_t *)local_58, v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&local_58[48])));
    }
    *(uint128_t *)a2 = v1;
    return a2;
}

void sub_140ddf090(void)
{
    struct s_140ddf090_32 *v1;
    uint32_t v2, v3, v8;
    int64_t v4, v11;
    uint8_t v5;
    struct s_140ddf090_33 *v6;
    struct s_140ddf090_34 *v7;
    uint128_t v9, v13, v14, v15;
    void *v10, *v12;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = ((struct s_1401aded0_32 *)(*(ptr_u *)&g_14ab56e38));
    v2 = v1->f0xa0_32;
    v3 = v2 >> 16;
    local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_78, &local_88);
    v4 = sub_144d9d7a0((uint16_t)v2, v3);
    v5 = 1;
    if ((uint8_t)v4 != 0) {
        v6 = (struct s_140ddf090_33 *)sub_144f57870(v2);
        if (v6 != NULL) {
            v7 = (struct s_140ddf090_34 *)v6->f0xc8_64;
            if (v7 != NULL) {
                v8 = v7->f0x124_32;
                if (v8 != 0) {
                    v9 = local_88;
                    v10 = (void *)v7->f0x128_64;
                    v11 = 0;
                    do {
                        v12 = *(ptr_u *)(((char *)(v10)) + (v11 << 3));
                        if (v12 == NULL) goto continue_140ddf191;
                        local_a8 = *(uint128_t *)(((char *)(v12)) + 112);
                        sub_144dc3790(&local_a8, &local_98);
                        v13 = v_fsub32x4(local_98, v9);
                        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), u128(0x42c8000042c80000, 0x42c8000042c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v5 = 0;
                            goto L_b10;
                        }
                    continue_140ddf191:
                        v11 = v11 + 1;
                    } while (v11 < v8);
                }
            }
        }
    }
L_b10:
    return;
}

uint64_t sub_140ddf1f0(struct s_140ddf1f0_0 *a1, uint64_t a2, struct s_140ddf1f0_2 *a3)
{
    uint32_t v1, v4, v5, v7, v21, v28, v30, v32;
    uint64_t v2, v3, v9, v10, v11, v12, v16, v17, v18, v19, v22, v25, v27;
    bool v6, v20, v29, v34, v38;
    void *v8, *v13, *v14, *v23;
    struct s_140ddf1f0_32 *v15;
    struct s_142762a10_0 *v24, *v26;
    uint64_t v31, v33, v35, v36, v37;
    uint64_t local_90;
    uint8_t local_88[32];
    uint128_t local_68;
    uint128_t local_58;

    v1 = a3->f0x8_32;
    local_68 = a3->f0x0_64;
    v2 = sub_143c48f90(a2, &local_68, v1);
    local_90 = v2;
    if (v2 == 0) {
        v3 = 0;
    } else {
        *(uint64_u *)&local_88[24] = a2;
        v4 = a1->f0x3210_32;
        for (;;) {
        continue_b2:
            if (__builtin_expect(!!((v4 & 0x10000ff) == 0), 1)) {
                v5 = atomic_cas32((uint64_t)&a1->f0x3210_32, v4, v4 | 0x1000000);
                v6 = v4 == v5;
                if (v4 != v5) {
                    v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                    continue;
                }
                sub_143c49070(((struct s_140005030_32 *)(a1)), ((struct s_1400155c0_1 *)(local_88)), &local_90);
                v7 = *(uint32_u *)&local_88[12];
                if (*(uint8_t *)&local_88[16] != 0) {
                    v8 = *(ptr_u *)local_88;
                    v10 = v7 >> 4;
                    v9 = v7 & 0xf;
                    v11 = v10 * 400 + (uint64_t)v8 + v9 * 24;
                    *(uint64_u *)(v11 + 16) = local_90;
                    *(uint64_u *)(v11 + 24) = 0;
                    *(uint32_u *)(v11 + 31) = 0;
                } else {
                    v10 = v7 >> 4;
                    v9 = v7 & 0xf;
                    v8 = *(ptr_u *)local_88;
                }
                v12 = v10 * 400 + (uint64_t)v8 + v9 * 24;
                v13 = (void *)(v12 + 32);
                *(uint8_t *)v13 = *(uint8_t *)v13 + 1;
                v14 = (void *)(v12 + 24);
                if (*(uint64_u *)v14 != 0) {
                    v3 = local_90;
                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x3210)));
                    return v3;
                }
                v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492d7d90));
                if (v15->f0xc_32 != v15->f0x10_32) {
                    v16 = v15->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v16 == 0xfffffe) break;
                        v17 = (uint64_t)(uint32_t)v16 << 2;
                        v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0xffffff) | (v16 & 0xffffffff00000000);
                        v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
                        v20 = v16 == v19;
                        if (v16 == v19) {
                            v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
                            v22 = v15->f0x28_64 + v17;
                            *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
                            v23 = (void *)v15->f0x0_64;
                            if (v23 == NULL) break;
                            v24 = ((struct s_142762a10_0 *)(((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16));
                            if (v15->f0x18_64 != 0) {
                                sub_14004c030(v15, v24);
                            }
                            v25 = *(uint64_u *)&local_88[24];
                            local_58 = *(uint128_t *)a3;
                            sub_142762a10(v24, v25, &local_58, 15);
                            *(ptr_u *)v14 = v24;
                            v3 = local_90;
                            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x3210)));
                            return v3;
                        }
                        v16 = v20 ? v16 : v19;
                    }
                    __trap("bp");
                }
                v26 = NULL;
                *(ptr_u *)v14 = v26;
                v3 = local_90;
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x3210)));
                return v3;
            }
            v27 = v4;
            v28 = atomic_cas32((uint64_t)&a1->f0x3210_32, v4, v4 + 0x10000);
            v29 = v4 == v28;
            if (v4 != v28) {
                v4 = v29 ? v27 : (uint64_t)v28;
                continue;
            }
            v30 = ((uint32_t)a1->f0x3220_64 >> 7) & 0xffffff;
            v31 = a1->f0x3220_64;
            v32 = v30;
            while (v32 != 0) {
                if (__builtin_expect(!!(v31 < 4294967296), 0)) {
                    pause();
                    v31 = a1->f0x3220_64;
                } else {
                    v33 = atomic_cas64((uint64_t)&a1->f0x3220_64, (uint64_t)v31, (uint64_t)(v31 + -4294967296));
                    v34 = v31 == v33;
                    v35 = v34 ? v31 : v33;
                    if (v31 == v35) {
                        v4 = v27;
                        goto continue_b2;
                    }
                    v31 = v35;
                }
                v32 = v32 - 1;
            }
            v36 = a1->f0x3220_64;
            do {
                *(uint64_u *)local_88 = v36;
                for (; v36 <= 4294967295; v36 = *(uint64_u *)local_88) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x3220, 1, local_88) != 0) {
                        v4 = v27;
                        goto continue_b2;
                    }
                }
                v37 = atomic_cas64((uint64_t)&a1->f0x3220_64, (uint64_t)v36, (uint64_t)(v36 + -4294967296));
                v38 = v36 == v37;
                v36 = v38 ? v36 : v37;
            } while (*(uint64_u *)local_88 != (uint64_t)v36);
            v4 = v27;
        }
    }
    return v3;
}

void sub_140ddf470(struct class_1463cdf90 *a1, void *a2)
{
    struct s_140ddf470_32 *v1;
    struct s_140ddf470_33 *v2;
    uint32_t v3, v6;
    void *v4;
    struct s_1450fce70_0 *v5;
    float v7;
    uint64_t v8, v38;
    struct s_140ddf470_34 *v9;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint8_t local_128[48];
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[12];
    uint8_t local_88[16];

    v1 = (struct s_140ddf470_32 *)a1->f0x18_64;
    v2 = (struct s_140ddf470_33 *)v1->f0x48_64;
    if (v2 == NULL) {
        *(uint64_u *)a2 = 0x3f800000;
        *(uint64_u *)(((char *)(a2)) + 8) = 0;
        *(uint64_u *)(((char *)(a2)) + 16) = 0x3f80000000000000;
        *(uint64_u *)(((char *)(a2)) + 24) = 0;
        *(uint64_u *)(((char *)(a2)) + 32) = 0;
        *(uint64_u *)(((char *)(a2)) + 40) = 0x3f800000;
        *(uint128_t *)(((char *)(a2)) + 48) = 0;
    } else {
        ((struct class_14671b038 *)((struct class_14671b038 *)local_e8))->ctor();
        *(ptr_u *)local_e8 = (void *)&g_14671dde8;
        local_12c = 0;
        *(uint128_t *)local_88 = 0;
        sub_140ddf8d0(v2, v1->f0x84_32, 1, ((struct class_14671dde8 *)(local_e8)), ((uint64_t)(&local_12c)), 1, 1, 1, 0);
        v3 = v2->f0x93c_32;
        v4 = (void *)v2->f0x940_64;
        sub_14023e330(v3, v4, &local_f0, local_12c, 1, 1, 0, 0);
        v5 = (struct s_1450fce70_0 *)local_f0;
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            v6 = v2->f0x9a8_32;
            v7 = *(float_u *)(a1->f0x18_64 + 88);
            sub_14023e330(v3, v4, local_128, v6, 1, 0, 0, 0);
            if (__builtin_expect(!!(*(uint64_u *)local_128 != 0), 0)) {
                if (v7 >= 0.0f) {
                    sub_14023e330(v3, v4, &local_138, v6, 1, 0, 0, 0);
                    sub_1450fce70(((struct class_1463cdad0 *)(local_138)), local_128, v7);
                    v8 = *(uint64_u *)local_128;
                } else {
                    sub_1450fce00(v2, local_128);
                    v8 = *(uint64_u *)local_128;
                }
            } else if (v2->f0x43c_32 != 4) {
                v8 = 0;
            } else {
                sub_140249160(v2, &local_130);
                sub_14023e330(v2->f0x93c_32, ((void *)(v2->f0x940_64)), local_128, local_130, 1, 1, 0, 0);
                v9 = ((struct class_1463cdad0 *)(*(ptr_u *)local_128));
                if (__builtin_expect(!!(v9 == NULL), 1)) {
                    v8 = 0;
                } else if ((int32_t)v9->f0x2c_32 < 1) {
                    v8 = 0;
                } else if (v7 >= 0.0f) {
                    sub_1450fce70(v9, &local_138, v7);
                    v8 = local_138;
                } else {
                    v8 = *(uint64_u *)v9->f0x30_64;
                }
            }
            sub_140382200(v2, local_128, v8);
            v11 = *(uint32_u *)&local_128[12];
            v10 = *(uint128_t *)local_128;
            v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
            v13 = *(uint128_t *)&local_128[32];
            v14 = v_fadd32x4(v10, v10);
            v15 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
            v16 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
            v17 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
            v18 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
            v19 = v_fmuladd32x4(v_fneg32x4(v12), v18, v_fmul32x4(v15, v14));
            v20 = v_fmuladd32x4(v16, v14, v_fmul32x4(v17, v12));
            v21 = v_fmuladd32x4(v_fneg32x4(v18), v16, v_fneg32x4(v_fmuladd32x4(v15, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v22 = v_shuffle32x4(v19, v_shuffle32x4(v21, v20, 0, 5, 2, 3), 4, 5, 2, 3);
            v23 = v_fmul32x4(v_shuffle32x4(v20, v_shuffle32x4(v19, v21, 0, 5, 2, 3), 4, 5, 2, 3), v13);
            v24 = v_fmul32x4(v_shuffle32x4(v21, v_shuffle32x4(v20, v19, 0, 5, 2, 3), 4, 5, 2, 3), v13);
            v25 = *(uint128_t *)&local_128[16];
        } else {
            sub_1450fce70(v5, &local_f8, *(uint32_u *)&local_e8[8]);
            sub_140382200(v2, local_128, local_f8);
            v26 = *(uint128_t *)local_128;
            v27 = *(uint32_u *)&local_128[12];
            v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
            v13 = *(uint128_t *)&local_128[32];
            v29 = v_fadd32x4(v26, v26);
            v30 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
            v31 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
            v32 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
            v33 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
            v34 = v_fmuladd32x4(v_fneg32x4(v28), v33, v_fmul32x4(v30, v29));
            v35 = v_fmuladd32x4(v31, v29, v_fmul32x4(v32, v28));
            v36 = v_fmuladd32x4(v_fneg32x4(v33), v31, v_fneg32x4(v_fmuladd32x4(v30, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v22 = v_shuffle32x4(v34, v_shuffle32x4(v36, v35, 0, 5, 2, 3), 4, 5, 2, 3);
            v23 = v_fmul32x4(v_shuffle32x4(v35, v_shuffle32x4(v34, v36, 0, 5, 2, 3), 4, 5, 2, 3), v13);
            v24 = v_fmul32x4(v_shuffle32x4(v36, v_shuffle32x4(v35, v34, 0, 5, 2, 3), 4, 5, 2, 3), v13);
            v25 = *(uint128_t *)&local_128[16];
        }
        *(uint128_t *)a2 = v_fmul32x4(v22, v13);
        *(uint128_t *)(((char *)(a2)) + 16) = v23;
        *(uint128_t *)(((char *)(a2)) + 32) = v24;
        v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)(((char *)(a2)) + 48) = v_fmuladd32x4(v_shuffle64x2(v37, v37, 1, 3), 0x4200000042000000, v25);
        *(ptr_u *)local_e8 = (void *)&g_14671dde8;
        sub_140c41f70(((struct s_140003fc0_0 *)(local_88)));
        v38 = *(uint64_u *)&local_88[8];
        if (v38 != 0) {
            sub_144d9c130(v38);
        }
    }
    return;
}

int32_t sub_140ddf8d0(struct s_140ddf8d0_0 *a1, uint32_t a2, uint32_t a3, struct class_14671dde8 *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint8_t a9)
{
    uint64_t r12;
    void *v1, *v3;
    uint64_t v2, v9, v11;
    uint8_t v4, v5, v6, v10, v13;
    uint32_t v7, v12, v14, v15;
    struct s_140ddf8d0_32 *v8;
    uint8_t local_e8[16];
    uint32_t local_c4;
    uint8_t local_c0[8];
    uint32_t local_b4;
    uint64_t local_b0;
    uint8_t local_a8[15];
    uint8_t local_99[89];

    if ((int32_t)a1->f0x43c_32 < 3) {
        return 2;
    }
    if (a1->f0x8_64 == 0) {
        return 2;
    }
    v1 = (void *)a5;
    v2 = a2;
    *(uint32_u *)v1 = 0;
    sub_140240750(((struct class_1463cd830 *)(a1)), &local_b0, a2, 1, 0);
    v3 = (void *)local_b0;
    if (v3 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 11))(v3)   == 0) {
        return 0;
    }
    local_c4 = 0;
    v4 = a8;
    v5 = a7;
    v6 = a6;
    v7 = (r12 & 0xffffffffffffff00) | v6;
    v8 = (struct s_140ddf8d0_32 *)a1->f0x90_64;
    if (v8 != NULL && v8->f0x14_32 != 0) {
        if (v8->f0x24_32 != 0) {
            sub_14312ceb0(a1, local_c0, a3, v2);
            v9 = (uint64_t)local_99 & 0xfffffffffffffff0;
            if (v9 != 0) {
                v10 = a9;
                *(ptr_u *)v9 = a1;
                *(ptr_u *)(v9 + 8) = &local_c4;
                *(ptr_u *)(v9 + 16) = v1;
                *(ptr_u *)(v9 + 24) = a4;
                *(uint32_u *)(v9 + 32) = a2;
                *(uint32_u *)(v9 + 36) = pshufb(insert128(insert128(insert128((uint128_t)v7, v5, 32, 8), v4, 64, 8), v10, 96, 8), 0xc080400) & u128(0x101010101010101, 0x101010101010101);
            }
            v11 = *(uint32_u *)local_c0;
            *(ptr_u *)&local_99[65] = (void *)sub_14312cf00;
            *(ptr_u *)&local_99[73] = (void *)sub_1422e66b0;
            *(ptr_u *)&local_99[81] = (void *)sub_140004380;
            sub_14312cfc0(a1, v11, ((uint64_t)(local_a8)));
            return local_c4;
        }
    }
    sub_14312d920(a1, &local_b4, 1, v2);
    v12 = local_b4;
    v13 = a9;
    *(uint128_u *)local_e8 = 0;
    v14 = (uint32_t)sub_14312da80(a1, v12, a2, ((uint64_t)(a4)), v6, 1, *(uint64_u *)local_e8, *(uint64_u *)&local_e8[8], v13);
    if (v14 == 2) {
        v15 = (uint32_t)(v5 ^ 1) << 1;
    } else if (v14 != 1) {
        v15 = 0;
    } else {
        if (a8 != 0) {
            sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), local_c0, v12, 1, 1, 0, 0);
            if (*(uint64_u *)local_c0 == 0) {
                return 0;
            }
        }
        *(uint32_u *)v1 = v12;
        v15 = 1;
    }
    return v15;
}

void sub_140ddfb10(struct s_140ddfb10_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v5, *v8, *v11, *v16, *v22, *v28, *v29, *v30, *v31, *v34, *v43, *v46;
    struct s_140ddfb10_32 *v2;
    uint32_t v3, v4, v6, v7, v10, v12, v13, v14, v19, v20, v21, v26, v32, v33, v35, v36, v37, v38, v39,
        v41, v42, v45, v47, v48, v49, v50, v51;
    uint128_t v9, v40, v44;
    uint64_t v15, v23, v24, v27;
    uint32_t v17;
    uint64_t v18;
    struct s_143167f40_0 *v25;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    if (__builtin_expect(!!((a1->f0xb28_8 & 1) == 0), 0)) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 2848;
    for (;;) {
        v2 = ((struct s_14023d9c0_32 *)(*(ptr_u *)v1));
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2)   != 0) {
            v1 = ((char *)((void *)v2)) + 8;
        } else {
            break;
        }
    }
    v3 = v2->f0x90_32;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        return;
    }
    v4 = v3 - 1;
    local_50 = (uint64_t)&v2->f0x90_32;
    v5 = (void *)v2->f0x98_64;
    v6 = 0x17fd7a7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v5)) + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, u128(0x7171717171717171, 0x7171717171717171)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            for (;;) {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 24) == 14) {
                    v14 = (v7 << 4) | v13;
                    if (v14 == -1) {
                        return;
                    }
                    v15 = (uint64_t)v5 + (uint64_t)(v14 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24;
                    v16 = (void *)(v15 + 28);
                    v17 = *(uint32_u *)v16 - 1;
                    if (v17 < 0) {
                        return;
                    }
                    local_5c = a2;
                    local_58 = v15 + 16;
                    v18 = (uint32_t)v17;
                    v19 = a2;
                    v20 = a3;
                    v21 = a4;
                    for (;;) {
                        v22 = (void *)(v15 + 32);
                        v23 = v18 << 3;
                        v24 = *(uint64_u *)v22 + v23;
                        v25 = ((struct s_140001550_33 *)(*(ptr_u *)v24));
                        if (v25 == NULL) goto continue_b31;
                        v26 = v20;
                        v27 = v21;
                        if ((uint8_t)sub_143167f40(v25, v19, v20, v27) != 0) goto continue_b31;
                        sub_140644b10(((struct s_140005030_32 *)(local_48)), 2);
                        v28 = *(ptr_u *)v24;
                        if (v28 != NULL) {
                            sub_14131d9d0(v28);
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 8);
                        }
                        sub_140644920(((struct s_140005030_32 *)(local_48)));
                        *(uint64_u *)v24 = 0;
                        v29 = *(ptr_u *)v22;
                        v30 = ((char *)(v29)) + v23;
                        v31 = ((char *)(v30)) + 8;
                        memmove(v30, v31, ((uint64_t)(((char *)(v29)) + ((uint64_t)*(uint32_u *)v16 << 3) - (uint64_t)v31)));
                        v32 = *(uint32_u *)v16;
                        *(uint32_u *)v16 = v32 - 1;
                        if (v32 == 1) {
                            v33 = *(uint32_u *)local_50;
                            if (v33 != 0) {
                                v34 = (void *)v2->f0x98_64;
                                v35 = v33 - 1;
                                v36 = *(uint32_u *)local_58;
                                v37 = ((v36 >> 16) ^ v36) * 0x85ebca6b;
                                v38 = ((v37 >> 13) ^ v37) * 0xc2b2ae35;
                                v39 = (v38 >> 16) ^ v38;
                                v40 = (uint8_t)v39 & 0x7f;
                                v41 = v39 >> 7;
                                for (;;) {
                                    v42 = v41 & v35;
                                    v19 = local_5c;
                                    v43 = ((char *)(v34)) + (uint64_t)v42 * 400;
                                    v44 = *(uint128_t *)v43;
                                    v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (__builtin_expect(!!(v45 != 0), 0)) {
                                        v46 = ((char *)(v43)) + 16;
                                        v47 = (uint16_t)v45;
                                        for (;;) {
                                            v48 = ctz32(v47);
                                            if (*(uint32_u *)(((char *)(v46)) + (uint64_t)v48 * 24) == v36) {
                                                v49 = v48 | (v42 << 4);
                                                if (v49 == -1) goto break_b35;
                                                sub_1413c8120(((struct s_140003fc0_0 *)(local_50)), v49);
                                                goto break_b35;
                                            }
                                            v50 = (v47 - 1) & v47;
                                            if (v50 == 0) break;
                                            v47 = v50;
                                        }
                                    }
                                    if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) break;
                                    v41 = v42 + 1;
                                }
                            break_b35:
                                local_58 = 0;
                                v20 = v26;
                                v21 = v27;
                                goto continue_b31;
                            }
                            local_58 = 0;
                        }
                        v19 = local_5c;
                        v20 = v26;
                        v21 = v27;
                    continue_b31:
                        if (__builtin_expect(!!(v18 > 0), 1)) {
                            v18 = v18 - 1;
                        } else {
                            break;
                        }
                    }
                    return;
                }
                v51 = (v12 - 1) & v12;
                if (v51 == 0) break;
                v12 = v51;
            }
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}
