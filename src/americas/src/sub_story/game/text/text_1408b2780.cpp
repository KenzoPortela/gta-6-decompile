#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/system/system_1408b3060.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/frontend/frontend_140b715d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/script/script_141363d90.h"
#include "americas/src/sub_story/game/camera/camera_14264b0c0.h"
#include "americas/src/sub_story/game/camera/camera_14264b0d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/network/network_145091bf0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203a10.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/task/ai_145311e70.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/streaming/streaming_145418c40.h"
#include "americas/src/sub_story/game/streaming/streaming_145418cb0.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/network/network_1455b9fd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_14665a9a0::vf29()
{
    struct s_1408b2780_32 *v1;
    struct s_140439150_0 *v2;
    uint32_t v3, v5, v9;
    void *v4, *v6;
    struct s_1408b2780_33 *v7;
    struct s_1408b2780_34 *v8;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1408b2780_32 *)this->f0x10_64;
    v2 = (struct s_140439150_0 *)sub_144eda820(v1->f0x9c_32);
    if (v2 != NULL) {
        sub_140439150(v2, 1, 2, -1.0f, 0);
    }
    sub_1408b2aa0(this);
    v3 = v1->f0x9c_32;
    v4 = (void *)sub_14526f780(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        sub_1408b28a0(((struct s_140876f40_0 *)(sub_145451dc0(v4))));
        v6 = ((char *)(v4)) + 6960;
        sub_1408b2910(((struct s_1408b2910_0 *)(v6)), v1);
        sub_1408b2880(((struct s_14012eab0_0 *)(v6)), *(uint32_u *)&g_14abbef4c);
        v5 = v1->f0x9c_32;
    }
    v7 = (struct s_1408b2780_33 *)sub_144da10f0(v5);
    v8 = (struct s_1408b2780_34 *)sub_1408b2870(((void *)(v7->f0x660_64)), 238);
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v9 = v8->f0xd0_32;
        if ((uint8_t)sub_1408b2890(v9) == 0) {
            if ((uint8_t)sub_1408b2900(v9) == 0) {
                sub_144ecf9b0();
                return 0;
            }
        }
        sub_141363d90(v7, 1);
    }
    sub_144ecf9b0();
    return 0;
}

uint64_t sub_1408b2870(void *a1, uint64_t a2)
{
    return ((uint64_t)(sub_145203a10(a1, a2)));
}

void sub_1408b2880(struct s_1453085b0_0 *a1, uint128_t a2)
{
    sub_1453085b0(a1, a2); return;
}

int8_t sub_1408b2890(uint32_t a1)
{
    return (a1 & 0x1fc0000) == 0x100000;
}

void sub_1408b28a0(struct s_1408b28a0_0 *a1)
{
    uint8_t v1;
    struct s_1408b28a0_32 *v2;
    uint64_t v3;

    v1 = a1->f0x450_8;
    if (__builtin_expect(!!((v1 & 0x10) == 0), 0)) {
        v2 = (struct s_1408b28a0_32 *)sub_140a404f0(a1->f0x344_32);
        if (v2 != NULL) {
            v3 = v2->f0x20_64;
            if (a1->f0x358_64 != v3) {
                sub_140c59610(a1, 0.0); return;
            }
            return;
        }
    } else if ((v1 & 8) == 0) {
        v2 = ((struct s_1400095e0_35 *)(((char *)((void *)a1)) + 584));
        v3 = v2->f0x20_64;
        if (a1->f0x358_64 != v3) {
            sub_140c59610(a1, 0.0); return;
        }
        return;
    }
    v3 = 0;
    if (a1->f0x358_64 != v3) {
        sub_140c59610(a1, 0.0); return;
    }
    return;
}

int8_t sub_1408b2900(uint32_t a1)
{
    return (a1 & 0x1fc0000) == 0xc0000;
}

void sub_1408b2910(struct s_1408b2910_0 *a1, struct s_1452c44c0_0 *a2)
{
    struct s_1408b2910_33 *v1;
    uint32_t v2;
    struct s_1455b9fd0_0 *v3;
    struct s_1408b2910_36 *v4;
    uint8_t local_1b;
    uint8_t local_1a;
    uint8_t local_19;

    if (__builtin_expect(!!(a1->f0x30_8 != 0), 1)) {
        return;
    }
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        a1->f0x20_32 = 0x1ffff;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0);
        a2 = NULL;
    } else {
        v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        a1->f0x20_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
        sub_145309ff0(((struct s_14012eab0_0 *)(a1)), 0);
    }
    v3 = (struct s_1455b9fd0_0 *)((uint64_t (*)(FD_ANYARGS))sub_1452c44c0)(a2, 0);
    if (v3 == NULL) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v4 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_1b = 2;
        if (v4->f0x8_8 == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    } else {
        local_1b = 2;
    }
    local_19 = 2;
    sub_140b715d0(v3, 0xc5d06350, ((uint64_t)(sub_14264b0c0)), a1, ((uint64_t)(&local_1b)), ((uint64_t)(&local_19)));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    local_1a = 2;
    sub_140b715d0(v3, 0xa420260f, ((uint64_t)(sub_14264b0d0)), a1, ((uint64_t)(&local_1b)), ((uint64_t)(&local_1a)));
    a1->f0x30_8 = 1;
    return;
}

void sub_1408b2aa0(struct class_14665a9a0 *a1)
{
    struct s_1408b2aa0_32 *v1;
    uint32_t v2, v15, v17, v32;
    struct s_1408b2aa0_33 *v3;
    struct s_140d498f0_0 *v4;
    uint8_t v5, v12, v18;
    bool v6;
    struct s_1408b2aa0_34 *v7;
    struct s_1408b2aa0_36 *v8;
    struct s_1408b2aa0_35 *v9;
    struct s_1408b2aa0_37 *v10;
    struct s_1408b2aa0_38 *v11;
    struct s_1408b2ef0_1 *v13, *v14;
    struct s_1408b2aa0_39 *v16;
    float v19, v23, v29, v30, v31, v33;
    uint64_t v20, v21;
    uint128_t v22, v24, v25, v26, v27, v28, v34, v35, v36, v37;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[144];

    v1 = (struct s_1408b2aa0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1408b2aa0_33 *)sub_144da10f0(v2);
    v4 = (struct s_140d498f0_0 *)sub_144dd79f0(v2);
    v5 = 1;
    v6 = v4 == NULL;
    if (__builtin_expect(!!(!v6), 0)) {
        v7 = (struct s_1408b2aa0_34 *)sub_1408b2db0(v4);
        if (v7 != NULL) {
            v7->f0x3d5_8 = v7->f0x3d5_8 | 8;
            v5 = ((uint8_t (*)(FD_ANYARGS))VCALL(v7, 7))(v7);
            v8 = (struct s_1408b2aa0_36 *)sub_144d9f7c0(v1->f0x9c_32);
            if (v8 != NULL) {
                v8->f0x16e_8 = v8->f0x16e_8 | 0x10;
            }
        }
    }
    v9 = (struct s_1408b2aa0_35 *)sub_1408b2870(((void *)(v3->f0x660_64)), 238);
    if (__builtin_expect(!!(v9 == NULL), 1)) {
        return;
    }
    v10 = (struct s_1408b2aa0_37 *)sub_14526f780(v1->f0x9c_32);
    if (__builtin_expect(!!(v10 != NULL), 1)) {
        v11 = (struct s_1408b2aa0_38 *)sub_145451d80(v10);
        v12 = a1->f0x1a8_8;
        if (__builtin_expect(!!(v11 == NULL), 0)) {
            if ((v12 & 1) == 0) goto L_b24;
        } else if ((v12 & 1) == 0) {
            v13 = (struct s_1408b2ef0_1 *)v11->f0x28_64;
            if (__builtin_expect(!!(v6 || v13 == NULL), 0)) {
                if (v13 != NULL) goto L_b12;
                goto L_b24;
            }
            sub_1408b2ef0(a1, v13, v4);
            goto L_b12;
        }
        if (v6) goto L_b12;
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_f8))->ctor_5();
        sub_140d498f0(v4, ((struct s_14040bfb0_1 *)(((char *)((void *)a1)) + 392)), ((struct class_1461bf888 *)(local_f8)));
        goto L_b12;
    L_b24:
        if (!v6) {
            v14 = (struct s_1408b2ef0_1 *)v10->f0x15b8_64;
            if (v14 != NULL) {
                sub_1408b2ef0(a1, v14, v4);
            }
        }
    }
L_b12:
    if ((uint8_t)sub_1403e60b0(v9->f0xd0_32) == 0) {
        return;
    }
    v15 = a1->f0x128_32;
    if (((uint8_t)v15 & 0x10) == 0) {
        return;
    }
    v16 = (struct s_1408b2aa0_39 *)v9->f0x2c0_64;
    if (v16 == NULL) {
        v17 = v15;
    } else {
        v18 = v16->f0x965_8;
        if (__builtin_expect(!!(v18 < 2), 0)) {
            v19 = 0.0f;
        } else {
            v20 = (uint32_t)v18 << 4;
            v21 = 16;
            v22 = *(uint128_t *)v16;
            v23 = 0.0f;
            do {
                v24 = *(uint128_t *)(((char *)((void *)v16)) + v21);
                v21 = v21 + 16;
                v25 = v_fsub32x4(v24, v22);
                v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = as_f32(rsqrtss((uint32_t)v28));
                v30 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v28)), 0, 32) & insert128(v28, as_u32(f32_fma(f32_fma(-0.5f, v29 * v29 * as_f32((uint32_t)v28), 0.5f), v29, v29) * as_f32((uint32_t)v28)), 0, 32)));
                v23 = v30 + v23;
                v22 = v24;
            } while (v20 != v21);
            v19 = v23;
        }
        v31 = *(float_u *)&g_149e44758;
        if (__builtin_expect(!!(v19 * v19 > v31 * v31), 0)) {
            v32 = v15 & 0xffffffef;
            a1->f0x128_32 = v32;
            v17 = v32;
        } else {
            v17 = v15;
        }
    }
    if (v5 != 0) {
        v33 = *(float_u *)&g_149e4475c;
        v34 = (uint128_t)as_u32(v33 * v33);
        ((struct class_146415300 *)((struct class_146415300 *)v9))->vf142(((struct s_140005a50_0 *)(&local_108)));
        local_128 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_128, &local_118);
        v35 = v_fsub32x4(local_118, local_108);
        v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && ((uint8_t)v17 & 0x10) != 0) {
            a1->f0x128_32 = v17 & 0xffffffef;
        }
    }
    return;
}

void *sub_1408b2db0(struct s_14529f360_0 *a1)
{
    struct s_145418cb0_0 *v1;
    struct s_1408b2db0_32 *v2;
    void *v3;
    int32_t v4;
    uint32_t v5, v7;
    struct s_1408b2db0_33 *v6;
    uint8_t local_b0[92];

    v1 = (struct s_145418cb0_0 *)sub_14529f360(a1, 0);
    sub_1408b2e60(v1, ((struct class_1461bf888 *)(local_b0)));
    if ((uint8_t)sub_1451565c0(*(uint32_u *)&local_b0[64], *(uint32_u *)&local_b0[88]) == 0) {
        return NULL;
    }
    v2 = (struct s_1408b2db0_32 *)sub_145418c40(v1, ((struct class_1461bf888 *)(local_b0)));
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = NULL;
    } else if (v2->f0x2f0_32 == 5) {
        v3 = (void *)sub_14047f650(v2, 0xffffffff);
    } else {
        v4 = v2->f0x8c_32;
        if (v4 < 1) {
            return NULL;
        }
        v5 = 0;
        for (;;) {
            v6 = (struct s_1408b2db0_33 *)sub_145091bf0(v2, v5);
            if (v6->f0x68_32 == 5) break;
            v7 = v5 + 1;
            if (__builtin_expect(!!((uint32_t)v4 == v7), 1)) {
                return NULL;
            }
            v5 = v7;
        }
        v3 = (void *)v6->f0x48_64;
    }
    return v3;
}

uint64_t sub_1408b2e60(void *a1, struct class_1461bf888 *a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(a1)) + 1152) != 1 || *(uint8_t *)(((char *)(a1)) + 880) != 0), 0)) {
        return ((uint64_t)(((struct class_1461bf888 *)(a2))->ctor_5()));
    }
    return ((uint64_t)(((struct class_1461bf888 *)(a2))->ctor(((struct class_1461bf888 *)(((char *)(a1)) + 968)))));
}

struct class_1461bf888 *class_1461bf888::ctor(struct class_1461bf888 *a2, uint64_t x1)
{
    uint32_t v1, v2, v3;

    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_1461bf888_vtbl *)((void *)&g_1461bf888));
    v1 = a2->f0x40_32;
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_32 = v1;
    v2 = a2->f0x58_32;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_32 = v2;
    v3 = a2->f0x70_32;
    *(uint128_u *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_32 = v3;
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    this->f0x88_8 = a2->f0x88_8;
    return this;
}

uint64_t sub_1408b2ef0(struct class_14665a9a0 *a1, struct s_1408b2ef0_1 *a2, struct s_140d498f0_0 *a3)
{
    struct s_1408b2ef0_32 *v1;
    uint32_t v2, v4;
    void *v3;
    struct s_1408b2ef0_34 *v5;
    uint8_t local_f0[16];
    uint8_t local_e0[32];
    uint8_t local_c0[144];

    v1 = (struct s_1408b2ef0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if (a2->f0xc_8 == 1) {
        v3 = (void *)sub_144f02de0(v2);
        if (v3 == NULL) {
            return (uint64_t)v3;
        }
        v3 = (void *)sub_140189280(((struct s_140007210_32 *)(v3)));
        if (__builtin_expect(!!(v3 == v1), 1)) {
            return (uint64_t)v3;
        }
    } else {
        v3 = (void *)sub_145311f50(v2);
        if (v3 == NULL) {
            return (uint64_t)v3;
        }
        v4 = *(uint32_u *)(((char *)(sub_145311e70(v3))) + 72);
        v3 = (void *)sub_144f200a0(v4);
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c0))->ctor_5();
    v5 = (struct s_1408b2ef0_34 *)sub_140922090(a3, ((struct class_1461bf888 *)(local_c0)));
    *(uint64_u *)local_f0 = v5->f0x0_64;
    *(uint64_u *)&local_f0[8] = v5->f0x8_64;
    sub_1408b3060(((struct s_1408b3060_0 *)(local_e0)), v1, v3, a1->f0x140_32);
    VCALL(a2, 1)(a2, local_f0, local_e0);
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_c0))->ctor_5();
    v3 = (void *)sub_140d498f0(a3, ((struct s_14040bfb0_1 *)(local_f0)), ((struct class_1461bf888 *)(local_c0)));
    return (uint64_t)v3;
}
