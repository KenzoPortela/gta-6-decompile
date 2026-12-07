#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/physics/physics_140053760.h"
#include "americas/src/sub_story/game/physics/physics_140053810.h"
#include "americas/src/sub_story/game/physics/physics_140053840.h"
#include "americas/src/sub_story/game/physics/physics_140053b00.h"
#include "americas/src/sub_story/game/physics/physics_140053b50.h"
#include "americas/src/sub_story/game/physics/physics_140053b90.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/audio/audio_140930920.h"
#include "americas/src/sub_story/game/camera/camera_140ddd0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dde1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd82c0.h"
#include "americas/src/sub_story/game/audio/audio_1410e4230.h"
#include "americas/src/sub_story/game/peds/peds_1416fe5d0.h"
#include "americas/src/sub_story/game/task/ai_141d41190.h"
#include "americas/src/sub_story/game/peds/peds_142018760.h"
#include "americas/src/sub_story/game/task/ai_1431875c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d14c0.h"
#include "americas/src/sub_story/game/stats/stats_143ddbea0.h"
#include "americas/src/sub_story/game/network/network_14415ec40.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e3bfb0.h"
#include "americas/src/sub_story/game/system/system_144e3bfd0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/peds/peds_144e6fb30.h"
#include "americas/src/sub_story/game/system/system_144e9ce90.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbeb0.h"
#include "americas/src/sub_story/game/physics/physics_144f5e570.h"
#include "americas/src/sub_story/game/physics/physics_144f60190.h"
#include "americas/src/sub_story/game/network/network_14502b780.h"
#include "americas/src/sub_story/game/system/system_1450b8120.h"
#include "americas/src/sub_story/game/script/script_145172970.h"
#include "americas/src/sub_story/game/task/ai_145362640.h"
#include "americas/src/sub_story/game/system/system_1454df8e0.h"
#include "americas/src/sub_story/game/audio/audio_145593550.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144e74ba0(struct s_144e74ba0_0 *a1, uint128_t a2, struct s_144e74ba0_2 *a3)
{
    uint8_t v1, v9, v12, v13;
    struct s_144e74ba0_32 *v2, *v23;
    uint32_t v3, v7, v8, v17, v18, v19, v21, v22, v26, v31;
    uint64_t v4, v14, v15, v20;
    struct s_144e74ba0_35 *v5;
    struct s_144e74ba0_2 *v6;
    bool v10;
    struct s_144e74ba0_36 *v11;
    uint16_t v16;
    float v24, v25, v27, v28, v29, v30, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    int32_t v32;

    v1 = a1->f0xc7_8;
    if (__builtin_expect(!!(v1 == 2), 0)) {
        return;
    }
    if (__builtin_expect(!!(v1 == 3), 0)) {
        a1->f0xc7_8 = 1;
        return;
    }
    v2 = (struct s_144e74ba0_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if (__builtin_expect(!!((v2->f0xb0_8 & 2) != 0), 0)) {
            a1->f0x25c_8 = a1->f0x25c_8 & 0xfe;
            a1->f0xc7_8 = 2;
            return;
        }
        v3 = v2->f0x4_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            v5 = NULL;
        } else {
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
            if (__builtin_expect(!!(v6 == NULL), 0)) {
                v5 = NULL;
            } else {
                v7 = v6->f0x30_32;
                v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
                v5 = (struct s_144e74ba0_35 *)((((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0);
            }
        }
        v9 = v2->f0x0_8;
        if (v9 == 3) {
            if (__builtin_expect(!!(v5 == NULL), 1)) {
                a1->f0xc7_8 = 1;
                return;
            }
        } else {
            v10 = v5 != NULL;
            if ((v10 & (v9 == 4)) == 0) {
                if (v9 != 6) {
                    if (v10) goto L_b3;
                    a1->f0xc7_8 = 1;
                    return;
                }
                if (v5 == NULL) {
                    a1->f0xc7_8 = 1;
                    return;
                }
                v11 = (struct s_144e74ba0_36 *)v2->f0x8_64;
                if (v11 == NULL) {
                    a1->f0xc7_8 = 1;
                    return;
                }
                if ((v11->f0xec_8 & 0x10) == 0) goto L_b3;
                a1->f0xc7_8 = 1;
                return;
            }
        }
        if ((uint8_t)sub_144f60190(v5->f0x9c_32) == 0) {
            a1->f0xc7_8 = 1;
            return;
        }
    }
L_b3:
    if (__builtin_expect(!!((a1->f0x25c_8 & 0x20) != 0), 0)) {
        if (__builtin_expect(!!(a1->f0x180_32 == 0), 0)) {
            v12 = a1->f0x1d4_8;
            if (v12 == 0) {
                v13 = v12;
            } else {
                v14 = v12;
                v13 = v12;
                for (;;) {
                    v15 = (uint64_t)a1 + (v14 << 2) + 468;
                    v16 = *(uint16_u *)v15;
                    v17 = *(uint32_u *)(g_14909a448 + ((uint64_t)v16 << 2));
                    if (v17 == 1) goto continue_b33;
                    a1->f0x180_32 = a1->f0x180_32 + v17;
                    if (v17 != 0) goto continue_b33;
                    sub_140053b00(v16);
                    v18 = a1->f0x1d4_32;
                    v19 = v18 - 1;
                    if (__builtin_expect(!!(v14 != v18), 0)) {
                        *(uint32_u *)v15 = *(uint32_u *)((void *)a1 + ((uint64_t)v19 << 2) + 472);
                    }
                    a1->f0x1d4_32 = v19;
                    v13 = v19;
                continue_b33:
                    if (v14 > 1) {
                        v14 = v14 - 1;
                    } else {
                        break;
                    }
                }
            }
            if (v13 == 0) {
                a1->f0xc7_8 = 1;
                return;
            }
        }
    }
    v20 = a1->f0x10_64 + 153;
    if (__builtin_expect(!!((*(uint8_t *)v20 & 0x40) != 0), 0)) {
        v21 = a1->f0x258_32;
        if (__builtin_expect(!!(a1->f0xd8_f32 >= a1->f0xd4_f32), 0)) {
            v22 = v21 | 0x10000;
        } else {
            v22 = v21 & 0xfffeffff;
        }
        a1->f0x258_32 = v22;
    }
    v23 = (struct s_144e74ba0_32 *)a1->f0x0_64;
    if (v23 != NULL && v23->f0x0_8 == 6) {
        a1->f0x258_32 = (a1->f0x258_32 & 0xfff9ffef) | 0x60000;
    }
    v24 = as_f32((uint32_t)a2) + a1->f0xd4_f32;
    a1->f0xd4_f32 = v24;
    v25 = a1->f0xd8_f32;
    v26 = a1->f0xc0_32;
    v27 = (float)(int32_t)(v26 >> 24) * 0.003921569f;
    v28 = v24 / v25;
    if (v28 > 1.0f) {
        if (!(0.0f > v28)) {
            if (__builtin_expect(!!(!(v25 > 0.0f)), 1)) {
                v29 = 0.0f;
                goto L_b11;
            }
            v30 = (float)(int32_t)(uint32_t)a1->f0xc4_8 * 0.003921569f;
            if (v27 > v30) {
                v29 = 0.0f;
                goto L_b11;
            }
            v27 = v30;
            v29 = 0.0f;
            goto L_b11;
        }
    }
    if (__builtin_expect(!!(!(v25 > 0.0f)), 1)) {
        v29 = 0.0f;
    } else {
        v27 = f32_max_x86(v27, as_f32((uint32_t)(~insert128(a2, (uint32_t)-(int32_t)(v28 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v28) * 0.003921569f), 0, 32))) * (float)(int32_t)(uint32_t)a1->f0xc4_8);
        v29 = 0.0f;
    }
L_b11:
    v31 = v26 & 0xffffff;
    v32 = f32_to_i32_trunc(v27 * 255.0f);
    a1->f0xc0_32 = (v32 << 24) | v31;
    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x18_64 + 28) == 0), 0)) {
        v33 = a1->f0xd0_f32;
        if (v33 > 0.0f) {
            if (__builtin_expect(!!(v24 >= v33), 1)) {
                a1->f0xc7_8 = 1;
                return;
            }
            v34 = a1->f0xdc_f32;
            v35 = v33 - v34;
            v36 = (v33 - v24) / v34;
            if (v36 > 1.0f || v29 > v36 || !(v34 > v29)) {
                if (v24 >= v35) {
                    v37 = (float)(int32_t)(uint32_t)(uint8_t)v32 * 0.003921569f;
                    if (!(v34 > 0.0f)) {
                        a1->f0xc0_32 = (f32_to_i32_trunc(v37 * 255.0f) << 24) | v31;
                    } else {
                        v38 = as_f32((uint32_t)~(int32_t)-(int32_t)(v36 < 0.0f) & as_u32(f32_min_x86(1.0f, v36)));
                        v39 = f32_min_x86(v37, v38);
                        a1->f0xc0_32 = (f32_to_i32_trunc(v39 * 255.0f) << 24) | v31;
                    }
                }
            } else if (v24 >= v35) {
                v40 = (float)(int32_t)(uint32_t)(uint8_t)v32 * 0.003921569f;
                v41 = f32_min_x86(v40, v36);
                a1->f0xc0_32 = (f32_to_i32_trunc(v41 * 255.0f) << 24) | v31;
            }
        }
    }
    if ((*(uint8_t *)v20 & 0x10) != 0) {
        if (0.0f >= a1->f0xe4_f32) {
            a1->f0xc7_8 = 1;
            return;
        }
    }
    sub_144e76290(a1);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)((void *)a1 + 112) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        sub_144e75ac0(a1, a3);
        if (a1->f0xc7_8 == 1) {
            return;
        }
        sub_144e75840(a1);
        sub_144e754a0(a1);
        sub_144e755d0(a1);
        sub_144e752a0(a1);
        sub_144e751d0(a1, a2);
        sub_144e753a0(a1);
        sub_144e75080(a1);
        sub_144e75100(a1); return;
    }
    a1->f0xc7_8 = 1;
    return;
}

void sub_144e75080(struct s_144e75080_0 *a1)
{
    struct s_144e75080_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_144e75080_33 *v4;
    void *v7;

    v1 = (struct s_144e75080_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x4_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) == v2 >> 22 && (v6 = v4->f0x30_32, (v5 & v6) == v6)) {
        v7 = (void *)v4->f0x0_64;
        if (v7 != NULL) {
            a1->f0xc8_32 = *(uint32_u *)(v7 + (uint32_t)v3 * v4->f0x8_32 + 160);
            return;
        }
    }
    return;
}

void sub_144e75100(struct s_144e75100_0 *a1)
{
    struct s_140053760_0 *v1;
    int32_t v2;
    uint128_t v3, v4, v6;
    float v5;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_140053760_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!((a1->f0x25c_8 & 0xe) == 0), 1)) {
        return;
    }
    v2 = *(uint32_u *)&g_14a49ec84;
    v3 = (uint128_t)as_u32(f32_max_x86(a1->f0xb0_f32, a1->f0xb4_f32) * 0.5f);
    v4 = v_shuffle32x4(*(uint128_t *)((void *)a1 + 112), v3, 0, 1, 2, 4);
    local_58 = v4;
    if ((uint8_t)sub_144e75770(&local_58, v3, v2) == 0) {
        local_48 = v4;
        v5 = *(float_u *)&g_14a49ec80;
        ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_48, 0,   &v6);
        if (!(v5 * v5 > as_f32((uint32_t)v6))) {
            return;
        }
        v1 = (struct s_140053760_0 *)a1->f0x10_64;
    }
    sub_144e751c0(v1); return;
}

void sub_144e751c0(struct s_140053760_0 *a1)
{
    sub_140053760(a1); return;
}

void sub_144e751d0(struct s_144e751d0_0 *a1, float a2)
{
    uint64_t v1;
    float v2;
    uint8_t v3;

    if ((*(uint8_t *)(a1->f0x10_64 + 153) & 0x10) == 0) {
        return;
    }
    v1 = sub_144d9d7a0(a1->f0xc8_16, a1->f0xca_16);
    v2 = *(float_u *)&g_14ab46204;
    if ((uint8_t)v1 != 0) {
        v3 = 1;
    } else {
        v3 = !(v2 >= 0.05f);
    }
    if (v3 != 0) {
        return;
    }
    if ((a1->f0x259_8 & 2) != 0) {
        if (*(uint32_u *)&g_14abbef40 - a1->f0x150_32 < 500) {
            return;
        }
    }
    a1->f0xe4_f32 = f32_fma(a1->f0xe8_f32, a2 * -0.1f * v2, a1->f0xe4_f32);
    sub_1439d1740(a1);
    if (0.0f > a1->f0xe4_f32) {
        a1->f0xc7_8 = 1;
    }
    return;
}

void sub_144e752a0(struct s_144e752a0_0 *a1)
{
    uint8_t v1;
    float v2, v3, v4;
    uint128_t v5;
    bool v6;
    uint32_t local_2c;
    uint128_t local_28;

    v1 = a1->f0x285_8;
    if (__builtin_expect(!!(v1 == 255), 1)) {
        return;
    }
    v2 = a1->f0xd0_f32;
    if (v2 != -1.0f) {
        if (a1->f0xd4_f32 >= v2 - a1->f0xdc_f32) {
            return;
        }
    }
    local_2c = 0;
    if (*(uint8_t *)&g_14a49ec75 != v1) {
        return;
    }
    local_28 = *(uint128_t *)((void *)a1 + 112);
    sub_145362640(&local_28, &local_2c);
    if (!(as_f32(local_2c) > 0.0f)) {
        return;
    }
    v3 = a1->f0xd0_f32;
    v4 = a1->f0xdc_f32;
    v5 = (uint128_t)as_u32(v3 - v4);
    v6 = ((uint8_t)(v_fcmp_oeq32x4((uint128_t)as_u32(v3), 0xbf800000) | v_fcmp_ugt32x4(v5, (uint128_t)a1->f0xd4_32)) & 1) == 0;
    if (v6 || !(0.0f >= v3)) {
        if (v6) {
            return;
        }
        if (!(0.0f >= v3)) {
            a1->f0xd4_32 = v5;
            return;
        }
    }
    a1->f0xd0_f32 = v4;
    v5 = (uint128_t)as_u32(v4 - v4);
    a1->f0xd4_32 = v5;
    return;
}

void sub_144e753a0(struct s_144e753a0_0 *a1)
{
    struct s_144e753a0_33 *v1;
    uint16_t v2;
    void *v3, *v5, *v13;
    uint128_t v4, v9, v10, v15, v16, v17;
    uint64_t v6, v14;
    float v7, v8, v11, v12;

    v1 = *(ptr_u *)(a1->f0x10_64 + 40);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_16;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v3 = (void *)v1->f0x18_64;
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v4 = 0;
        } else {
            v4 = *(uint128_t *)v3;
        }
    } else {
        v5 = (void *)v1->f0x0_64;
        v6 = (uint64_t)v2 - 1;
        v4 = *(uint128_t *)(v5 + ((uint64_t)(uint32_t)v6 << 5) + 16);
        if (v2 == 1) {
            *(uint128_t *)((void *)a1 + 624) = v4;
            return;
        }
        v7 = v1->f0x20_f32;
        v8 = (a1->f0xd4_f32 - v7) / (v1->f0x24_f32 - v7);
        v9 = *(uint128_t *)(v5 + 32);
        v10 = *(uint128_t *)(v5 + 48);
        v11 = as_f32((uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(1.0f, v8)));
        if (!(as_f32((uint32_t)v9) > v11)) {
            v12 = as_f32((uint32_t)v9);
            v13 = v5 + 80;
            for (;;) {
                v14 = v6 - 1;
                if (v6 == 1) {
                    *(uint128_t *)((void *)a1 + 624) = v4;
                    return;
                }
                v9 = *(uint128_t *)(v13 - 16);
                v15 = *(uint128_t *)v13;
                if (!(as_f32((uint32_t)v9) > v11)) {
                    v6 = v14;
                    v12 = as_f32((uint32_t)v9);
                    v13 = v13 + 32;
                    v10 = v15;
                } else {
                    break;
                }
            }
            v16 = v10;
            v10 = v15;
        } else {
            v12 = as_f32((uint32_t)*(uint128_t *)v5);
            v16 = *(uint128_t *)(v5 + 16);
        }
        v17 = (uint128_t)as_u32(v11 - v12);
        v4 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_shuffle32x4(v17, v17, 0, 0, 0, 0)), v_fsub32x4(v10, v16), v16);
    }
    *(uint128_t *)((void *)a1 + 624) = v4;
    return;
}

void sub_144e754a0(struct s_144e754a0_0 *a1)
{
    struct s_144e754a0_33 *v1;
    uint128_t v2, v8, v11, v12, v13, v17, v18, v19;
    float v3, v4, v5, v14;
    uint16_t v6;
    void *v7, *v9, *v15;
    uint64_t v10, v16;

    v1 = *(ptr_u *)(a1->f0x10_64 + 32);
    if (__builtin_expect(!!(v1 == NULL || v1->f0xe0_8 != 1), 0)) {
        v2 = 0;
        *(uint128_t *)((void *)a1 + 368) = v2;
        return;
    }
    if ((a1->f0x259_8 & 2) != 0) {
        v3 = a1->f0x144_f32;
    } else {
        v4 = v1->f0xd8_f32;
        v5 = (a1->f0xd4_f32 - v4) / (v1->f0xdc_f32 - v4);
        v3 = as_f32((uint32_t)~(int32_t)-(int32_t)(v5 < 0.0f) & as_u32(f32_min_x86(1.0f, v5)));
    }
    v6 = v1->f0x58_16;
    if (v6 == 0) {
        v7 = (void *)v1->f0x68_64;
        if (__builtin_expect(!!(v7 == NULL), 1)) {
            v8 = 0;
        } else {
            v8 = *(uint128_t *)v7;
        }
    } else {
        v9 = (void *)v1->f0x50_64;
        v10 = (uint64_t)v6 - 1;
        v8 = *(uint128_t *)(v9 + ((uint64_t)(uint32_t)v10 << 5) + 16);
        if (v6 == 1) {
            v11 = a1->f0x158_32;
            v2 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v11, 0x3f800000, 0, 4, 2, 3), v11, 0, 1, 4, 4), v8);
            *(uint128_t *)((void *)a1 + 368) = v2;
            return;
        }
        v12 = *(uint128_t *)(v9 + 32);
        v13 = *(uint128_t *)(v9 + 48);
        if (!(as_f32((uint32_t)v12) > v3)) {
            v14 = as_f32((uint32_t)v12);
            v15 = v9 + 80;
            for (;;) {
                v16 = v10 - 1;
                if (v10 == 1) {
                    v11 = a1->f0x158_32;
                    v2 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v11, 0x3f800000, 0, 4, 2, 3), v11, 0, 1, 4, 4), v8);
                    *(uint128_t *)((void *)a1 + 368) = v2;
                    return;
                }
                v12 = *(uint128_t *)(v15 - 16);
                v17 = *(uint128_t *)v15;
                if (!(as_f32((uint32_t)v12) > v3)) {
                    v10 = v16;
                    v14 = as_f32((uint32_t)v12);
                    v15 = v15 + 32;
                    v13 = v17;
                } else {
                    break;
                }
            }
            v18 = v13;
            v13 = v17;
        } else {
            v14 = as_f32((uint32_t)*(uint128_t *)v9);
            v18 = *(uint128_t *)(v9 + 16);
        }
        v19 = (uint128_t)as_u32(v3 - v14);
        v8 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_shuffle32x4(v19, v19, 0, 0, 0, 0)), v_fsub32x4(v13, v18), v18);
    }
    v11 = a1->f0x158_32;
    v2 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v11, 0x3f800000, 0, 4, 2, 3), v11, 0, 1, 4, 4), v8);
    *(uint128_t *)((void *)a1 + 368) = v2;
    return;
}

void sub_144e755d0(struct s_144e755d0_0 *a1)
{
    uint64_t v1, v7;
    float v2, v11;
    bool v3;
    struct s_144e755d0_33 *v4;
    void *v5;
    uint32_t v6, v9, v10, v12;
    struct s_144e755d0_34 *v8;
    uint32_t v13, v14, v15, v16, v17, v18;
    uint128_t local_28;

    if (__builtin_expect(!!((a1->f0x258_8 & 0x40) != 0), 1)) {
        return;
    }
    v1 = a1->f0x10_64 + 120;
    v2 = *(float_u *)v1;
    v3 = f32_unordered(v2, 0.0f);
    if (!f32_lessgreater(v2, 0.0f) && !v3) {
        return;
    }
    v4 = (struct s_144e755d0_33 *)a1->f0x0_64;
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        v5 = NULL;
    } else {
        v6 = v4->f0x4_32;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) {
            v5 = NULL;
        } else {
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
            if (v8 == NULL) {
                v5 = NULL;
            } else {
                v9 = v8->f0x30_32;
                v10 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                v5 = (void *)((((v6 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64 : 0);
            }
        }
    }
    local_28 = *(uint128_t *)((void *)a1 + 112);
    if ((uint8_t)sub_140053850(v5, &local_28) != 0) {
        a1->f0x258_8 = a1->f0x258_8 | 0x40;
        v11 = 1.0f - *(float_u *)v1;
        v12 = a1->f0xc0_32;
        v13 = f32_to_i32_trunc(v11 * (float)(int32_t)((v12 >> 16) & 0xff));
        v14 = v13 > 254 ? 255 : v13;
        v15 = f32_to_i32_trunc(v11 * (float)(int32_t)((v12 >> 8) & 0xff));
        v16 = f32_to_i32_trunc(v11 * (float)(int32_t)(v12 & 0xff));
        v17 = v15 > 254 ? 255 : v15;
        v18 = v16 < 255 ? v16 : 255;
        a1->f0xc0_32 = ((~(v14 >> 31) & v14) << 16) | (((~(v17 >> 31) & v17) << 8) | ((~(v18 >> 31) & v18) | (v12 & 0xff000000)));
    }
    return;
}

int8_t sub_144e75770(void *a1, uint128_t a2, float a3)
{
    uint32_t v1;
    uint128_t v2, v6, v7, v8;
    float v3;
    void *v4;
    uint64_t v5, v9;
    uint8_t v10;
    uint128_t local_78;

    v1 = *(uint32_u *)&g_14856e4bc;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(uint128_t *)a1;
        v3 = a3 * a3;
        v4 = *(ptr_u *)&g_14856e4c0;
        v5 = 0;
        for (;;) {
            v6 = v_fsub32x4(v2, *(uint128_u *)(v4 + 240));
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            if (v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
                local_78 = v_shuffle32x4(v2, a2, 0, 1, 2, 4);
                v9 = sub_144e3bfb0(v4, &local_78);
                if ((uint8_t)v9 != 0) {
                    v10 = 1;
                    break;
                }
            }
            v5 = v5 + 1;
            v4 = v4 + 1840;
            if (__builtin_expect(!!(v5 >= v1), 1)) {
                v10 = 0;
                break;
            }
        }
    } else {
        v10 = 0;
    }
    return v10;
}

void sub_144e75840(struct s_144e75840_0 *a1)
{
    struct s_144e75840_33 *v1;
    uint32_t v2;
    struct s_144e75840_34 *v3;
    float v4, v5, v12, v18, v19, v20, v27;
    uint16_t v6, v21;
    void *v7, *v9, *v15, *v22, *v24, *v30;
    uint128_t v8, v10, v11, v13, v17, v23, v25, v26, v28, v32, v33, v34;
    uint64_t v14, v16, v29, v31;

    v1 = *(ptr_u *)(a1->f0x10_64 + 16);
    v2 = a1->f0x258_32;
    a1->f0x258_32 = v2 & 0xfffffffe;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        *(uint128_t *)((void *)a1 + 352) = 0;
        return;
    }
    if (__builtin_expect(!!(a1->f0xfc_8 == 5), 0)) {
        if ((a1->f0x25d_8 & 1) == 0) {
            v3 = (struct s_144e75840_34 *)a1->f0x20_64;
            if (v3 != NULL) {
                v4 = a1->f0x154_f32 - v3->f0xc_f32;
                a1->f0x154_f32 = v4;
                if (0.0f >= v4) {
                    a1->f0xc7_8 = 1;
                }
            }
        }
    }
    v5 = a1->f0x154_f32;
    if (v5 >= 0.0f) {
        v6 = v1->f0x10_16;
        if (v6 == 0) {
            v7 = (void *)v1->f0x20_64;
            if (__builtin_expect(!!(v7 == NULL), 1)) {
                v8 = 0;
            } else {
                v8 = *(uint128_t *)v7;
            }
        } else {
            v9 = (void *)v1->f0x8_64;
            v8 = *(uint128_t *)(v9 + ((uint64_t)((uint32_t)v6 - 1) << 5) + 16);
            if (v6 != 1) {
                v10 = *(uint128_t *)(v9 + 32);
                v11 = *(uint128_t *)(v9 + 48);
                if (as_f32((uint32_t)v10) > v5) {
                    v12 = as_f32((uint32_t)*(uint128_t *)v9);
                    v13 = v11;
                    v11 = *(uint128_t *)(v9 + 16);
                } else {
                    v14 = (uint64_t)v6 - 1;
                    v12 = as_f32((uint32_t)v10);
                    v15 = v9 + 80;
                    for (;;) {
                        v16 = v14 - 1;
                        if (v14 == 1) goto L_b12;
                        v10 = *(uint128_t *)(v15 - 16);
                        v13 = *(uint128_t *)v15;
                        if (!(as_f32((uint32_t)v10) > v5)) {
                            v14 = v16;
                            v12 = as_f32((uint32_t)v10);
                            v15 = v15 + 32;
                            v11 = v13;
                        } else {
                            break;
                        }
                    }
                }
                v17 = (uint128_t)as_u32(v5 - v12);
                v8 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_shuffle32x4(v17, v17, 0, 0, 0, 0)), v_fsub32x4(v13, v11), v11);
            }
        }
    } else {
        if ((v2 >> 9) & 1) {
            v18 = a1->f0x144_f32;
        } else {
            v19 = v1->f0x28_f32;
            v20 = (a1->f0xd4_f32 - v19) / (v1->f0x2c_f32 - v19);
            v18 = as_f32((uint32_t)~(int32_t)-(int32_t)(v20 < 0.0f) & as_u32(f32_min_x86(1.0f, v20)));
        }
        v21 = v1->f0x10_16;
        if (__builtin_expect(!!(v21 == 0), 0)) {
            v22 = (void *)v1->f0x20_64;
            if (v22 == NULL) {
                v23 = 0;
            } else {
                v23 = *(uint128_t *)v22;
            }
        } else {
            v24 = (void *)v1->f0x8_64;
            v23 = *(uint128_t *)(v24 + ((uint64_t)((uint32_t)v21 - 1) << 5) + 16);
            if (v21 != 1) {
                v25 = *(uint128_t *)(v24 + 32);
                v26 = *(uint128_t *)(v24 + 48);
                if (as_f32((uint32_t)v25) > v18) {
                    v27 = as_f32((uint32_t)*(uint128_t *)v24);
                    v28 = *(uint128_t *)(v24 + 16);
                } else {
                    v29 = (uint64_t)v21 - 1;
                    v27 = as_f32((uint32_t)v25);
                    v30 = v24 + 80;
                    for (;;) {
                        v31 = v29 - 1;
                        if (v29 == 1) goto L_b11;
                        v25 = *(uint128_t *)(v30 - 16);
                        v32 = *(uint128_t *)v30;
                        if (as_f32((uint32_t)v25) > v18) {
                            v28 = v26;
                            v26 = v32;
                            break;
                        }
                        v29 = v31;
                        v27 = as_f32((uint32_t)v25);
                        v30 = v30 + 32;
                        v26 = v32;
                    }
                }
                v33 = (uint128_t)as_u32(v18 - v27);
                v23 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_shuffle32x4(v33, v33, 0, 0, 0, 0)), v_fsub32x4(v26, v28), v28);
            }
        }
    L_b11:
        v34 = a1->f0x158_32;
        v8 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v34, 0x3f800000, 0, 4, 2, 3), v34, 0, 1, 4, 4), v23);
    }
L_b12:
    *(uint128_t *)((void *)a1 + 352) = v8;
    a1->f0x258_32 = v2 | 1;
    a1->f0x25d_8 = a1->f0x25d_8 & 0xfe;
    return;
}

void sub_144e75ac0(struct s_144e75ac0_0 *a1, struct s_144e75ac0_1 *a2)
{
    void *v1, *v16, *v20, *v34;
    struct s_144e75ac0_32 *v2;
    uint128_t v3, v4, v7, v23, v24, v35, v36, v37, v38, v39, v40, v41, v42;
    float v5, v6, v22, v25;
    struct s_144e75ac0_33 *v8, *v28;
    uint8_t v9;
    uint32_t v10, v14, v15, v17, v26, v27, v29, v32, v33;
    uint64_t v11, v30;
    struct s_144ebbeb0_0 *v12;
    struct s_144e75ac0_35 *v13;
    struct s_144e75ac0_36 *v18;
    struct s_144e75ac0_37 *v19;
    int32_t v21;
    struct s_144e75ac0_34 *v31;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (void *)a1 + 112;
    v2 = (struct s_144e75ac0_32 *)a1->f0x18_64;
    v3 = v_shuffle32x4(*(uint128_t *)v1, (uint128_t)as_u32(f32_max_x86(a1->f0xb0_f32, a1->f0xb4_f32) * 0.5f), 0, 1, 2, 4);
    local_88 = v3;
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_88, 0,   &v4);
    v5 = v2->f0x14_f32;
    if (!(v5 > 0.0f)) {
        v5 = a2->f0x6d4_f32;
    }
    v6 = f32_sqrt(as_f32((uint32_t)v4));
    v7 = v2->f0x10_32;
    v8 = (struct s_144e75ac0_33 *)a1->f0x0_64;
    v9 = 1;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v10 = v8->f0x4_32;
        v11 = (uint64_t)v10 & 0x1ffff;
        if (v11 == 0x1ffff) {
            v12 = NULL;
        } else {
            v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
            if (v13 == NULL) {
                v12 = NULL;
            } else {
                v14 = *(uint32_u *)(v13->f0x28_64 + (v11 << 2));
                if (((v14 >> 17) & 0x3ff) == v10 >> 22) {
                    v15 = v13->f0x30_32;
                    if ((v14 & v15) == v15) {
                        v16 = (void *)v13->f0x0_64;
                        if (v16 != NULL) {
                            v12 = v16 + (uint32_t)v11 * v13->f0x8_32;
                            if (__builtin_expect(!!(*(uint8_t *)((void *)v12 + 48) == 2), 0)) {
                                v17 = *(uint32_u *)((void *)v12 + 156);
                                v18 = (struct s_144e75ac0_36 *)((void * (*)(FD_ANYARGS))sub_144e68150)(v17, 0);
                                if (__builtin_expect(!!(v18 == NULL), 0)) {
                                    v19 = (struct s_144e75ac0_37 *)((void * (*)(FD_ANYARGS))sub_14502b780)(v17, 0);
                                } else {
                                    v20 = (void *)v18->f0x298_64;
                                    v19 = (struct s_144e75ac0_37 *)((void * (*)(FD_ANYARGS))sub_14502b780)(v17, 0);
                                    if (v20 != NULL && v18->f0x518_8 >= 2) {
                                        v21 = (uint32_t)sub_144e76280(v20, 1);
                                        if (v21 >= 1) {
                                            v22 = v18->f0x4c0_f32;
                                            v23 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v22), (uint128_t)as_u32(v22), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                            ((void (*)(FD_ANYARGS))sub_144e6fb30)(  &v24);
                                            v6 = v18->f0x504_f32;
                                            v7 = insert128(v23, as_u32(as_f32((uint32_t)v23) * (as_f32((uint32_t)v24) * (float)v21)), 0, 32);
                                        }
                                    }
                                }
                                if (v19 != NULL) {
                                    if (__builtin_expect(!!(v19->f0x254_8 >> 7 == 0), 0)) {
                                        v9 = 0;
                                        goto L_b4;
                                    }
                                    v9 = 0;
                                    goto L_b5;
                                }
                            }
                            v9 = 0;
                            goto L_b4;
                        }
                    }
                }
                v12 = NULL;
            }
        }
    } else {
        v12 = NULL;
    }
L_b4:
    if (v6 > v5) {
        a1->f0xc7_8 = 1;
    }
L_b5:
    v25 = (as_f32((uint32_t)v7) - v6) / (as_f32((uint32_t)v7) * 0.2f);
    a1->f0xe0_32 = ~insert128(v7, (uint32_t)-(int32_t)(v25 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v25)), 0, 32);
    v26 = (a1->f0x25c_32 & 0xfffffffb) + ((uint64_t)!(as_f32((uint32_t)v7) > v6) << 2);
    a1->f0x25c_32 = v26;
    if (__builtin_expect(!!(v9 == 0), 0)) {
        if ((uint8_t)sub_144ebbeb0(v12) != 0) {
            v27 = v26 & 0xfffffffd;
            goto L_b8;
        }
    }
    local_98 = v3;
    if ((uint32_t)sub_144e3bfd0(a2, &local_98) == 0) {
        v27 = v26 | 2;
    } else {
        v27 = v26 & 0xfffffffd;
    }
L_b8:
    a1->f0x25c_32 = v27;
    v28 = (struct s_144e75ac0_33 *)a1->f0x0_64;
    if (__builtin_expect(!!(v28 != NULL), 0)) {
        v29 = v28->f0x4_32;
        v30 = (uint64_t)v29 & 0x1ffff;
        if (v30 != 0x1ffff) {
            v31 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3));
            if (v31 != NULL) {
                v32 = *(uint32_u *)(v31->f0x28_64 + (v30 << 2));
                if (((v32 >> 17) & 0x3ff) == v29 >> 22) {
                    v33 = v31->f0x30_32;
                    if ((v32 & v33) == v33) {
                        v34 = (void *)v31->f0x0_64;
                        if (v34 != NULL) {
                            if (*(uint8_t *)(v34 + (uint32_t)v30 * v31->f0x8_32 + 48) == 2) {
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
    if (a1->f0xfc_8 != 24) {
        return;
    }
    v35 = *(uint128_t *)((void *)a1 + 160);
    v36 = v_fsub32x4(*(uint128_t *)((void *)a2 + 240), *(uint128_u *)v1);
    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = rsqrtps(v39);
    v41 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v39), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36), v35), v35), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    a1->f0x25c_32 = (v27 & 0xfffffff7) + ((uint64_t)!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))) > -0.2f) << 3);
    return;
}

uint64_t sub_144e75ec0(void *a1, uint8_t a2)
{
    uint128_t v1;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];
    uint8_t local_28[16];

    sub_144e75f30(local_28);
    sub_144e75fe0(&local_48);
    v1 = *(uint128_t *)a1;
    local_68 = local_48;
    local_58 = v1;
    return sub_144e76090(local_38, &local_58, &local_68, local_28, a2);
}

void sub_144e75f30(void *a1)
{
    uint64_t v1, v4;
    uint32_t v2;
    uint8_t v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(((uint8_t)v2 & 6) == 0), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(uint32_u *)v1;
        } else {
            v3 = v2;
        }
        if ((v3 & 0x20) == 0) {
            v4 = 88;
            *(uint128_t *)a1 = *(uint128_t *)(g_14856e4f0 + ((int64_t)*(int32_u *)(g_14a210cb8 + v4) << 4));
            return;
        }
    }
    v4 = 92;
    *(uint128_t *)a1 = *(uint128_t *)(g_14856e4f0 + ((int64_t)*(int32_u *)(g_14a210cb8 + v4) << 4));
    return;
}

uint64_t sub_144e75fe0(void *a1)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    uint8_t v3;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(((uint8_t)v2 & 6) == 0), 0)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = *(uint32_u *)v1;
        } else {
            v3 = v2;
        }
        if ((v3 & 0x20) == 0) {
            v4 = 88;
            v5 = (int64_t)*(int32_u *)(g_14a210cb8 + v4) << 4;
            *(uint128_t *)a1 = *(uint128_t *)(g_14856e4d0 + v5);
            return v5;
        }
    }
    v4 = 92;
    v5 = (int64_t)*(int32_u *)(g_14a210cb8 + v4) << 4;
    *(uint128_t *)a1 = *(uint128_t *)(g_14856e4d0 + v5);
    return v5;
}

uint64_t sub_144e76090(void *a1, void *a2, void *a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v5, v7;
    uint64_t v6;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a5;
    v2 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a3);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    *(uint128_t *)a1 = v5;
    if (v1 != 0) {
        v6 = v1;
    } else {
        local_38 = *(uint128_t *)a4;
        v6 = sub_144e76110(&local_28, &local_38);
        v7 = local_28;
        *(uint128_t *)a1 = v_fmul32x4(v_fmul32x4(v7, v7), v5);
    }
    return v6;
}

uint64_t sub_144e76110(void *a1, void *a2)
{
    void *v1, *v5;
    uint64_t v2, v3, v6;
    uint128_t v4;
    struct s_144e76110_32 *v7;

    v1 = (void *)sub_144e76200();
    v2 = *(uint64_u *)*(uint64_u *)v1;
    if (__builtin_expect(!!(v2 != (uint64_t)class_1465adf70__vf4), 0)) {
        v3 = ((fn_t)v2)(v1);
        if ((uint8_t)v3 == 0) {
            v4 = v_fmin_x86_32x4(v_fmul32x4(*(uint128_t *)a2, *(uint128_u *)&g_14856f150), u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(uint128_t *)a1 = v4;
            return v3;
        }
    } else {
        v3 = ((void * (*)(FD_ANYARGS))sub_144e761d0)(80);
        if (v3 == 0) {
            v4 = v_fmin_x86_32x4(v_fmul32x4(*(uint128_t *)a2, *(uint128_u *)&g_14856f150), u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(uint128_t *)a1 = v4;
            return v3;
        }
    }
    v5 = (void *)sub_144e76200();
    v6 = *(uint64_u *)(*(uint64_u *)v5 + 128);
    if (__builtin_expect(!!(v6 != (uint64_t)class_1465adf70__vf20), 0)) {
        v3 = ((fn_t)v6)(v5, 1, 0);
        if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
            v4 = v_fmin_x86_32x4(v_fmul32x4(*(uint128_t *)a2, *(uint128_u *)&g_14856f150), u128(0x3f8000003f800000, 0x3f8000003f800000));
            *(uint128_t *)a1 = v4;
            return v3;
        }
        v4 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        *(uint128_t *)a1 = v4;
        return v3;
    }
    v7 = (struct s_144e76110_32 *)((void * (*)(FD_ANYARGS))sub_144e761d0)(112);
    v3 = sub_144e761e0(v7, 0, 0);
    if ((uint8_t)v3 != 0 || (int8_t)v7->f0x3f8_8 < 0) {
        v4 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        *(uint128_t *)a1 = v4;
        return v3;
    }
    v4 = v_fmin_x86_32x4(v_fmul32x4(*(uint128_t *)a2, *(uint128_u *)&g_14856f150), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)a1 = v4;
    return v3;
}

void *sub_144e761d0(void)
{
    return *(ptr_u *)&g_1498c1478;
}

int8_t sub_144e761e0(void *a1, int32_t a2, uint8_t a3)
{
    void *v1;
    uint8_t v2;

    v1 = a1 + a2;
    v2 = *(uint8_t *)(v1 + 1008);
    if (((a3 ^ 1) | v2) == 0) {
        return *(uint8_t *)(v1 + 1011);
    }
    return v2;
}

void *sub_144e76200(void)
{
    if (__builtin_expect(!!(*(int32_u *)&g_1499fd480 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1499fd480);
        if (*(uint32_u *)&g_1499fd480 == -1) {
            *(uint64_u *)&g_1499fd478 = *(uint8_t *)&g_1499fd464 != 0 ? (uint64_t)&g_146cae578 : (uint64_t)&g_146cae570;
            sub_1455db934(&g_1499fd480);
        }
    }
    return *(ptr_u *)&g_1499fd478;
}

int32_t sub_144e76280(void *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 > 3), 0)) {
        return 0;
    }
    return *(uint32_u *)(a1 + ((uint64_t)a2 << 2) + 40);
}

void sub_144e76290(struct s_144e76290_0 *a1)
{
    uint32_t v1, v5, v9, v10;
    uint8_t v2, v3;
    struct s_144e76290_32 *v4, *v54;
    uint64_t v6, v14;
    struct s_144e258f0_0 *v7;
    struct s_144e76290_33 *v8;
    struct s_144e76290_34 *v11;
    struct s_144e76290_35 *v12;
    struct s_144e9d260_0 *v13;
    struct s_144e76290_36 *v15;
    void *v16, *v44, *v45, *v46, *v55, *v56, *v57, *v72, *v76, *v77;
    struct s_144e76290_37 *v17;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v47, v48, v49, v50, v51, v52, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v73, v74, v75, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101;
    int16_t v42;
    struct s_144e76290_39 *v43;
    struct s_144e76290_38 *v53;
    uint8_t local_e8[60];
    uint8_t local_a8[64];

    v1 = a1->f0x25c_32;
    v2 = ((uint8_t)v1 & 0x20) == 0;
    v3 = a1->f0x180_32 != 0;
    if ((v1 & 0x200) != 0) {
        if ((v2 | v3) != 0) {
            sub_140053b90(a1);
        }
    }
    v4 = (struct s_144e76290_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return;
    }
    v5 = v4->f0x4_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        v7 = NULL;
    } else {
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v8 == NULL) {
            v7 = NULL;
        } else {
            v9 = v8->f0x30_32;
            v10 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
            v7 = (struct s_144e258f0_0 *)((((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v8->f0x8_32 * (uint32_t)v6 + v8->f0x0_64 : 0);
        }
    }
    if (v7 != NULL) {
        if (a1->f0x1cc_16 != 0xffff) {
            if (a1->f0x1ce_16 != 0xffff) {
                v11 = (struct s_144e76290_34 *)sub_144e258f0(v7);
                if (v11 != NULL) {
                    v12 = (struct s_144e76290_35 *)v11->f0x1a8_64;
                    if (v12 != NULL) {
                        v13 = (struct s_144e9d260_0 *)v12->f0x18_64;
                        if (v13 != NULL) {
                            if ((uint8_t)sub_144e9d260(v13) != 0) {
                                v14 = *(uint64_u *)(v11->f0x0_64 + 424);
                                if (__builtin_expect(!!(v14 != (uint64_t)sub_144f5e570), 0)) {
                                    v15 = (struct s_144e76290_36 *)((fn_t)v14)(v11);
                                } else {
                                    v15 = (struct s_144e76290_36 *)sub_144f5e570((struct class_146208640 *)v11);
                                }
                                v16 = (void *)a1 + 400;
                                v17 = (struct s_144e76290_37 *)sub_1450b8120(v11->f0x170_64);
                                if (__builtin_expect(!!(v15 == NULL), 0)) {
                                    v4 = (struct s_144e76290_32 *)a1->f0x0_64;
                                    if (v17 == NULL) goto L_b37;
                                    a1->f0x25d_8 = a1->f0x25d_8 | 4;
                                    if (__builtin_expect(!!((v4->f0xb0_8 & 4) != 0 || a1->f0x1cc_16 != v17->f0x26_16), 0)) {
                                        v18 = *(uint128_t *)((void *)v11 + 80);
                                        v19 = *(uint128_t *)((void *)v11 + 128);
                                        v20 = *(uint128_t *)((void *)v11 + 96);
                                        v21 = *(uint128_t *)((void *)v11 + 112);
                                        v22 = a1->f0xa4_32;
                                        v23 = a1->f0x98_32;
                                        v24 = a1->f0xa8_32;
                                        v25 = v_shuffle32x4(v20, 0, 0, 4, 1, 5);
                                        v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        v27 = v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v19);
                                        v28 = v_shuffle32x4(v18, v21, 0, 4, 1, 5);
                                        v29 = v_shuffle32x4(v_shuffle32x4(v18, v21, 2, 6, 3, 7), v_shuffle32x4(v20, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                                        v30 = v_shuffle32x4(v28, v25, 0, 4, 1, 5);
                                        v31 = v_shuffle32x4(v28, v25, 2, 6, 3, 7);
                                        v32 = (uint32_t)v27;
                                        v33 = a1->f0x70_32;
                                        v34 = a1->f0x78_32;
                                        v35 = a1->f0x74_32;
                                        v36 = a1->f0x88_32;
                                        v37 = a1->f0x80_32;
                                        v38 = a1->f0x84_32;
                                        v39 = a1->f0x90_32;
                                        v40 = a1->f0x94_32;
                                        v41 = a1->f0xa0_32;
                                        *(uint128_t *)local_a8 = v_fmuladd32x4(v29, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v30)));
                                        *(uint128_t *)&local_a8[16] = v_fmuladd32x4(v29, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v30)));
                                        *(uint128_t *)&local_a8[32] = v_fmuladd32x4(v29, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v31, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v30)));
                                        *(uint128_t *)&local_a8[48] = v_fmuladd32x4(v29, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v31), v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v30), v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v29, v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v30)))))));
                                        sub_140053b50(v17, local_a8, v16);
                                        v42 = a1->f0x1cc_16;
                                        if (v42 == 0xffff || a1->f0x1ce_16 == 0xffff) {
                                            a1->f0xc7_8 = 1;
                                            return;
                                        }
                                        v4 = (struct s_144e76290_32 *)a1->f0x0_64;
                                        if (v42 != v17->f0x26_16) goto L_b37;
                                    }
                                    v43 = (struct s_144e76290_39 *)v17->f0x18_64;
                                    sub_140053840(v43->f0x30_64, v43->f0x60_64, v17->f0x68_64, v16, local_e8);
                                    if ((v4->f0xb0_8 & 0x20) != 0) {
                                        v44 = (void *)v4 + 64;
                                        v45 = (void *)v4 + 48;
                                        v46 = (void *)v4 + 32;
                                        v47 = *(uint128_t *)((void *)v4 + 80);
                                    } else {
                                        v48 = *(uint128_t *)((void *)v11 + 128);
                                        v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        v44 = (void *)v11 + 112;
                                        v45 = (void *)v11 + 96;
                                        v46 = (void *)v11 + 80;
                                        v47 = v_fmuladd32x4(v_shuffle64x2(v49, v49, 1, 3), 0x4200000042000000, v48);
                                    }
                                    v50 = *(uint128_t *)v46;
                                    v51 = *(uint128_t *)v45;
                                    v52 = *(uint128_t *)v44;
                                } else {
                                    if (__builtin_expect(!!((uint8_t)sub_144e76950(v15->f0x130_64, a1->f0x1cc_16, a1->f0x1ce_16) != 0), 0)) {
                                        a1->f0xc7_8 = 1;
                                        return;
                                    }
                                    v53 = (struct s_144e76290_38 *)v15->f0x78_64;
                                    sub_144e76940(v53->f0x30_64, v53->f0x60_64, v15->f0x140_64, v16, 1, local_e8);
                                    v54 = (struct s_144e76290_32 *)a1->f0x0_64;
                                    if ((v54->f0xb0_8 & 0x20) != 0) {
                                        v55 = (void *)v54 + 64;
                                        v57 = (void *)v54 + 32;
                                        v56 = (void *)v54 + 48;
                                        v47 = *(uint128_t *)((void *)v54 + 80);
                                    } else {
                                        v58 = *(uint128_t *)((void *)v11 + 128);
                                        v59 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v58, v58, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        v55 = (void *)v11 + 112;
                                        v56 = (void *)v11 + 96;
                                        v57 = (void *)v11 + 80;
                                        v47 = v_fmuladd32x4(v_shuffle64x2(v59, v59, 1, 3), 0x4200000042000000, v58);
                                    }
                                    v50 = *(uint128_t *)v57;
                                    v51 = *(uint128_t *)v56;
                                    v52 = *(uint128_t *)v55;
                                }
                                v60 = *(uint32_u *)local_e8;
                                v61 = *(uint32_u *)&local_e8[4];
                                v62 = *(uint32_u *)&local_e8[8];
                                v63 = *(uint32_u *)&local_e8[24];
                                v64 = *(uint32_u *)&local_e8[40];
                                v65 = *(uint32_u *)&local_e8[56];
                                v66 = *(uint32_u *)&local_e8[16];
                                v67 = *(uint32_u *)&local_e8[20];
                                v68 = *(uint32_u *)&local_e8[32];
                                v69 = *(uint32_u *)&local_e8[36];
                                v70 = *(uint32_u *)&local_e8[48];
                                v71 = *(uint32_u *)&local_e8[52];
                                *(uint128_t *)&a1->f0x70_32 = v_fmuladd32x4(v52, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmuladd32x4(v51, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmuladd32x4(v50, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v47)));
                                *(uint128_t *)&a1->f0x80_32 = v_fmuladd32x4(v52, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v51, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v50)));
                                *(uint128_t *)&a1->f0x90_32 = v_fmuladd32x4(v52, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmuladd32x4(v51, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v50)));
                                *(uint128_t *)&a1->f0xa0_32 = v_fmuladd32x4(v52, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmuladd32x4(v51, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v50)));
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
L_b37:
    v72 = (void *)v4 + 32;
    v73 = a1->f0x30_32;
    v74 = a1->f0x34_32;
    v75 = a1->f0x38_32;
    v76 = (void *)v4 + 48;
    v77 = (void *)v4 + 64;
    *(uint128_t *)&a1->f0x70_32 = v_fmuladd32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), *(uint128_u *)v77, v_fmuladd32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), *(uint128_u *)v76, v_fmuladd32x4(*(uint128_t *)v72, v_shuffle32x4(v73, v73, 0, 0, 0, 0), *(uint128_u *)((void *)v4 + 80))));
    v78 = a1->f0x40_32;
    v79 = a1->f0x44_32;
    v80 = a1->f0x48_32;
    v81 = v_fmuladd32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), *(uint128_u *)v77, v_fmuladd32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), *(uint128_u *)v76, v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), *(uint128_u *)v72)));
    v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
    v85 = rsqrtps(v84);
    *(uint128_t *)&a1->f0x80_32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85), v81);
    v86 = a1->f0x50_32;
    v87 = a1->f0x54_32;
    v88 = a1->f0x58_32;
    v89 = v_fmuladd32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), *(uint128_u *)v77, v_fmuladd32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), *(uint128_u *)v76, v_fmul32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), *(uint128_u *)v72)));
    v90 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
    v93 = rsqrtps(v92);
    *(uint128_t *)&a1->f0x90_32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v89);
    v94 = a1->f0x60_32;
    v95 = a1->f0x64_32;
    v96 = a1->f0x68_32;
    v97 = v_fmuladd32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), *(uint128_u *)v77, v_fmuladd32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), *(uint128_u *)v76, v_fmul32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), *(uint128_u *)v72)));
    v98 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
    v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
    v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
    v101 = rsqrtps(v100);
    *(uint128_t *)&a1->f0xa0_32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v101, v101), v100), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101), v97);
    return;
}

void sub_144e76940(void *a1, void *a2, uint64_t a3, struct s_1454df8e0_2 *a4, uint64_t a5, uint64_t a6)
{
    sub_140053810(a1, a2, a3, a4, a5, a6); return;
}

int8_t sub_144e76950(void *a1, uint16_t a2, uint16_t a3)
{
    uint8_t v1;
    uint64_t v2;

    v1 = 1;
    if (__builtin_expect(!!(a2 != 0xffff && a3 != 0xffff), 1)) {
        v2 = a2;
        v1 = (*(uint8_t *)(a1 + v2) & 7) == 5;
    }
    return v1;
}
