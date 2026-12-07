#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c278a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdef0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/scene/scene_140743850.h"
#include "americas/src/sub_story/game/peds/peds_14114d4c0.h"
#include "americas/src/sub_story/game/peds/peds_1413653f0.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/streaming/streaming_14389fb10.h"
#include "americas/src/sub_story/game/scene/scene_144a0e560.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/task/ai_14522d0a0.h"
#include "americas/src/sub_story/game/audio/audio_145299b00.h"
#include "americas/src/sub_story/game/scene/scene_145299b70.h"
#include "americas/src/sub_story/game/streaming/streaming_145415650.h"
#include "americas/src/sub_story/game/streaming/streaming_145415720.h"

int32_t class_1466b3080::vf27(int32_t a2, uint32_t a3)
{
    struct s_145c278a0_32 *v1;
    uint32_t v2;

    v1 = (struct s_145c278a0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    if (a2 >= 0) {
        if (__builtin_expect(!!(a2 == 0), 1)) {
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                return sub_145c27940(this, v1);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_145c27b30(this, v1);
            return 0;
        }
        if (__builtin_expect(!!(a2 == 1), 1)) {
            if (__builtin_expect(!!(a3 == 2), 1)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                return sub_144a0e6c0(((struct class_1466c1a00 *)(this)), v1->f0x9c_32);
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a0e600(this);
            return 0;
        }
        if (__builtin_expect(!!(a2 != 2 || a3 == 1), 0)) {
            return 1;
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        v2 = 0;
    } else {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v2 = 0;
    }
    return v2;
}

int32_t sub_145c27940(struct class_1466b3080 *a1, struct s_145c27940_1 *a2)
{
    uint32_t v1, v6, v8, v10;
    struct s_141365d70_0 *v2;
    int8_t v3;
    uint128_t v4;
    float v5;
    int32_t v7;
    struct s_145c27940_32 *v9;
    struct s_144ec2da0_0 *v11;
    uint8_t local_58[21];
    uint64_t local_38;

    v1 = a2->f0x9c_32;
    v2 = (struct s_141365d70_0 *)sub_144eb3750(v1);
    if (v2 == NULL) {
        return 1;
    }
    sub_140743850(((struct s_1402895d0_0 *)(sub_144da0df0(v1))));
    v3 = a2->f0xfa_8;
    sub_144fe3470(local_58, a2, 1);
    VCALL(a2, 142)(a2, &local_38, 0);
    if (v3 <= 14) {
        if (((uint8_t)((uint32_t)0x701d >> (v3 & 0x1f)) & 1) != 0) {
            v4 = v_fmul32x4((uint128_t)local_38, (uint128_t)*(uint64_u *)local_58);
            v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
            if (0.1f > v5) {
                if (-0.1f > v5) {
                    return 1;
                }
                if ((uint8_t)sub_141365d70(v2) != 0 || (uint8_t)(a2->f0xfa_8 - 12) < 3) {
                    return 1;
                }
                if (a1->f0x264_8 == 1) {
                    if (a1->f0x265_8 == 0) {
                        v6 = a1->f0x25c_32;
                        v7 = *(uint32_u *)&g_14abbef40;
                    } else {
                        v8 = *(uint32_u *)&g_14abbef40;
                        a1->f0x25c_32 = v8;
                        a1->f0x265_8 = 0;
                        v6 = v8;
                        v7 = v8;
                    }
                    if ((int32_t)(v6 + a1->f0x260_32) <= v7) {
                        return 1;
                    }
                }
            }
        }
    }
    v9 = (struct s_145c27940_32 *)sub_144fe39f0(a2->f0x9c_32);
    if (v9 != NULL && a2->f0xfa_8 == 1) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 144))(a2, 1)   == 0) {
            v10 = (uint8_t)sub_1450c9980(((struct class_146628a10 *)(v9->f0x90_64)), 556) ^ 1;
            return v10;
        }
    }
    if ((uint8_t)sub_1450c9840(a2) != 0) {
        v10 = 0;
    } else {
        *(uint128_t *)local_58 = 0;
        *(uint32_u *)&local_58[16] = 0;
        *(uint8_t *)&local_58[20] = 1;
        sub_144a0e6f0(a1, a2, ((struct s_144a0e6f0_2 *)(local_58)));
        v11 = (struct s_144ec2da0_0 *)sub_144ec2d10(a2->f0x9c_32);
        sub_145415720(v11, *(uint32_u *)local_58);
        sub_145415650(v11, *(uint32_u *)&local_58[12], 0);
        sub_145299b70(v11, *(uint32_u *)&local_58[16], 0);
        sub_145299b00(v11, *(uint8_t *)&local_58[20]);
        v10 = 0;
    }
    return v10;
}

void sub_145c27b30(struct class_1466b3080 *a1, struct s_145c27b30_1 *a2)
{
    struct s_14114d590_0 *v1;
    uint32_t v2, v24;
    struct s_145c27b30_32 *v3;
    uint8_t v4, v9, v11, v18, v20, v21;
    struct s_145c27b30_37 *v5;
    struct s_145c27b30_38 *v6;
    struct s_145c27b30_33 *v7;
    bool v8, v15, v16;
    struct s_145c27b30_34 *v10;
    uint128_t v12;
    float v13, v14, v26, v29, v30;
    struct s_145c27b30_35 *v17;
    struct s_145c27b30_39 *v19;
    struct s_145c27b30_36 *v22;
    uint64_t v23, v25, v27, v28, v32;
    struct class_1466b3080 *v31;
    uint64_t local_a0;
    uint8_t local_98[9];
    uint64_t local_80;
    uint64_t local_78;

    v1 = (struct s_14114d590_0 *)sub_144e24670(a2->f0x9c_32);
    if (v1 != NULL) {
        sub_14114d590(v1, 1);
    }
    if (a1->f0x140_32 != 0) {
        a1->f0x140_32 = 0;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_145c27b30_32 *)sub_144fe39f0(v2);
    v4 = a2->f0xfa_8;
    local_a0 = (uint64_t)a1;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        if (v4 == 1) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 144))(a2, 1)   == 0) {
                v5 = (struct s_145c27b30_37 *)sub_144fe39f0(a2->f0x9c_32);
                if (v5 != NULL) {
                    if ((uint8_t)sub_1450c9980(((struct class_146628a10 *)(v5->f0x90_64)), 556) == 0) {
                        *(uint64_u *)local_98 = 0x753000000001;
                        *(uint8_t *)&local_98[8] = 0;
                        v6 = (struct s_145c27b30_38 *)sub_140379cb0(((struct s_14006aff0_33 *)(local_98)), 0);
                        local_80 = (uint64_t)v6;
                        v6->f0x280_32 = 0x3e99999a;
                        sub_140379840(a2, &local_80);
                    }
                }
            }
        }
    } else {
        v7 = (struct s_145c27b30_33 *)sub_144eb3750(v2);
        v8 = v7 == NULL;
        if (__builtin_expect(!!(v8), 0)) {
            v9 = 1;
        } else {
            v9 = (uint8_t)sub_14522d0a0(v7->f0x9c_32);
        }
        v10 = (struct s_145c27b30_34 *)sub_144db7a10(v2);
        if (v10 == NULL) {
            v11 = 0;
        } else {
            v11 = (v10->f0x224_8 & 0x20) >> 5;
        }
        sub_144fe3470(local_98, a2, 1);
        VCALL(a2, 142)(a2, &local_78, 0);
        v12 = v_fmul32x4((uint128_t)local_78, (uint128_t)*(uint64_u *)local_98);
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        v14 = f32_max_x86(as_f32(as_u32(v13) ^ 0x80000000), v13);
        v15 = 0.1f > v14;
        v16 = (a2->f0xe8_32 & 0x380000) == 0x180000;
        v17 = (struct s_145c27b30_35 *)sub_145c27f50(((struct s_140003340_34 *)(v3->f0x80_64)));
        if (__builtin_expect(!!(v17 != NULL), 0)) {
            if ((v17->f0xd0_32 & 0x7ff) != 1) {
                v18 = 1;
            } else {
                v19 = (struct s_145c27b30_39 *)v17->f0xa30_64;
                if (__builtin_expect(!!(v19 == NULL), 0)) {
                    v20 = 1;
                } else {
                    v20 = v19->f0x5_8 ^ 1;
                }
                v18 = (5.0f > v14) | v20;
            }
        } else {
            v18 = 0;
        }
        v21 = v15 & v16;
        if (v8) {
            v9 = v9 | v11;
        } else {
            v22 = (struct s_145c27b30_36 *)sub_144ef6280(v7->f0x9c_32);
            if (v22 == NULL) {
                v9 = v9 | v11;
            } else {
                if ((int32_t)v22->f0x68_32 < 0) goto L_145c27cce;
                v18 = v18 | (v11 | ((int32_t)v22->f0xf4_32 < 0));
            }
        }
        if (__builtin_expect(!!(((v9 | v18 | v21) & 1) == 0), 0)) {
            if (v13 > 10.0f) {
                v23 = *(uint64_u *)&g_146df5b88;
                v24 = 0x3f800000;
            } else {
                if (!(v13 >= 0.0f)) goto L_145c27cce;
                v25 = *(uint64_u *)&g_146df5b88;
                v23 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
                *(uint64_u *)&g_146df5b88 = v23;
                if (!(0.25f >= (float)(int32_t)((uint32_t)v23 & 0x7fff) * 3.051851e-5f)) goto L_145c27cce;
                v24 = 0x3e4ccccd;
            }
            v26 = f32_fma(v13, 0.033333335f, -0.33333334f);
            v27 = (uint64_t)(uint32_t)v23 * 0x5cdcfaa7 + (v23 >> 32);
            *(uint64_u *)&g_146df5b88 = v27;
            sub_14389fb10(((struct s_1402ee3f0_37 *)(a2)), insert128(__clobbered_xmm5, as_u32(f32_min_x86(f32_fma((float)(int32_t)((uint32_t)v27 & 0x7fff), 3.051851e-5f, as_f32((uint32_t)v_select32x4(insert128(0x3d088889, (uint32_t)-(int32_t)(v26 < 0.0f), 0, 32), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), insert128(0x3e800000, as_u32(f32_fma(f32_min_x86(1.0f, v26), 0.25f, 0.3f)), 0, 32)))), 1.0f)), 0, 32), 0xffffffff, (__clobbered_r9 & 0xffffffffffffff00) | 1, v24);
        }
    }
L_145c27cce:
    v28 = *(uint64_u *)&g_146df5b88;
    v29 = *(float_u *)&g_14a01e29c;
    v30 = *(float_u *)&g_14a01e298;
    v31 = (struct class_1466b3080 *)local_a0;
    v32 = (uint64_t)(uint32_t)v28 * 0x5cdcfaa7 + (v28 >> 32);
    *(uint64_u *)&g_146df5b88 = v32;
    v31->f0x250_32 = *(uint32_u *)&g_14abbef40;
    v31->f0x254_32 = f32_to_i32_trunc(f32_fma((float)(int32_t)((uint32_t)v32 & 0x7fff), (v29 - v30) * 3.051851e-5f, v30) * 1000.0f);
    v31->f0x258_8 = 1;
    v31->f0x264_8 = 0;
    return;
}

struct s_145c27f50_16 *sub_145c27f50(struct s_145c27f50_0 *a1)
{
    int32_t v1;
    struct s_145c27f50_16 *v2, *v3;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(v1 <= -1), 1)) {
        return NULL;
    }
    v2 = ((struct s_145c27f50_16 *)(*(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v1 << 3) + 32)));
    if (v2 != NULL) {
        while (v2->f0x68_32 != 0) {
            v3 = (struct s_145c27f50_16 *)v2->f0x20_64;
            if (v3 == NULL) break;
            v2 = v3;
        }
        return v2;
    }
    return NULL;
}
