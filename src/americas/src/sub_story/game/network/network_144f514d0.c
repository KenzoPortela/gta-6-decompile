#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400befc0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf240.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/system/system_14034b9a0.h"
#include "americas/src/sub_story/game/scene/scene_140ec8580.h"
#include "americas/src/sub_story/game/physics/physics_14139ca90.h"
#include "americas/src/sub_story/game/audio/audio_14339bd90.h"
#include "americas/src/sub_story/game/audio/audio_143d4c920.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144de6250.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa610.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/audio/audio_145050780.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

uint64_t sub_144f514d0(struct s_144f514d0_0 *a1)
{
    void *v1, *v2;
    uint32_t v3, v10;
    struct s_144f514d0_32 *v4;
    struct s_144f514d0_33 *v5;
    uint8_t v6, v7, v12;
    uint64_t v8, v13;
    struct s_144f514d0_35 *v9;
    struct s_144f514d0_34 *v11;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_144f514d0_32 *)sub_144de6230(v3);
    v5 = (struct s_144f514d0_33 *)sub_144f515e0(v1);
    if (__builtin_expect(!!(v4 != NULL), 1)) {
        v6 = v4->f0x30_8;
        v7 = v6;
        if (__builtin_expect(!!(v6 != 3), 0)) {
            v8 = sub_144f51670(v3);
            if ((uint8_t)v8 == 0) {
                return v8;
            }
        }
        v8 = sub_144f516d0(v4->f0x9c_32);
        if (v8 != 0) {
            v9 = *(ptr_u *)(v1 + 56);
            if (v9 != NULL) {
                v8 = sub_143d4c920(v8, v9->f0x10_32);
                if ((uint8_t)v8 != 0) {
                    return v8;
                }
                v7 = v4->f0x30_8;
            }
        }
        if (__builtin_expect(!!(v7 == 2 || (v7 != 3 && v5->f0x30_8 == 2)), 0)) {
            return v8;
        }
        v10 = *(uint32_u *)v2;
    } else {
        v8 = sub_144f51670(v3);
        if ((uint8_t)v8 == 0) {
            return v8;
        }
        v10 = v3;
    }
    v11 = (struct s_144f514d0_34 *)sub_144eaa5a0(v10);
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        v12 = (uint8_t)sub_1450e1330(v11->f0x28_64, 23);
    } else {
        v12 = 0;
    }
    v13 = sub_144eaa610(v10);
    if (v12 != 0 || (uint8_t)v13 == 0) {
        sub_1400befc0(a1);
    }
    return sub_144f51720(a1);
}

struct s_144f515e0_0 *sub_144f515e0(struct s_144f515e0_0 *a1)
{
    struct s_144f515e0_32 *v1;

    v1 = (struct s_144f515e0_32 *)sub_144de6250(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return sub_144f51620(v1->f0x8_64, v1->f0x10_64);
    }
    return a1;
}

void *sub_144f51620(uint64_t a1, struct s_144f51620_1 *a2)
{
    struct s_144f51620_1 *rbx;
    struct s_144f51620_32 *v1;
    struct s_144f51620_1 *v2;

    if (a2 != NULL) {
        rbx = a2;
        for (;;) {
            v1 = (struct s_144f51620_32 *)sub_1450ed6c0(rbx->f0x9c_32);
            if (v1 == NULL) break;
            v2 = (struct s_144f51620_1 *)v1->f0x10_64;
            if (v2 != NULL) {
                rbx = v2;
            } else {
                break;
            }
        }
    }
    return (void *)(a2 != NULL ? (uint64_t)rbx : a1 & 0xfffffffffffffff0);
}

int8_t sub_144f51670(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf3fb + v1);
        if (v3 != 255) {
            if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1)) != 0xffff), 0)) {
                return *(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4)) != 0;
            }
        }
    }
    return 0;
}

void *sub_144f516d0(uint32_t a1)
{
    uint16_t v1;
    struct s_144f516d0_32 *v2;

    if ((a1 & 0x3e0000) == 0x40000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 40) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = *(ptr_u *)&g_14abbe000;
            return (void *)(v1 * v2->f0x288_64 + v2->f0x280_64);
        }
    }
    return NULL;
}

uint64_t sub_144f51720(struct s_144f51720_0 *a1)
{
    void *v1, *v13;
    uint32_t v2, v8, v9, v10, v21, v22, v23, v24, v25, v27, v28, v30;
    struct s_144f51720_32 *v3;
    struct s_144f51720_35 *v4;
    struct s_144f51720_33 *v5;
    struct s_144f51720_34 *v6;
    struct s_144f51720_36 *v7;
    int8_t v11, v12, v17, v20, v32, v33;
    uint64_t v14;
    uint128_t v15, v35, v36;
    float v16, v18, v31;
    struct s_144f51720_37 *v19;
    bool v26, v29;
    v256_t v34;
    uint8_t local_12c[4];
    uint128_t local_128;
    uint8_t local_118[50];
    uint128_t local_d8;
    uint8_t local_c8[64];
    uint8_t local_88[16];
    uint8_t local_78[32];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (struct s_144f51720_32 *)sub_144eaa5a0(v2);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = (struct s_144f51720_35 *)v3->f0x28_64;
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v5 = (struct s_144f51720_33 *)v4->f0x28_64;
        }
    } else {
        v5 = NULL;
    }
    v6 = (struct s_144f51720_34 *)sub_144de6230(v2);
    if (v5 == NULL) {
        return (uint64_t)v6;
    }
    v7 = (struct s_144f51720_36 *)v5->f0x10_64;
    v8 = a1->f0x58_32;
    v9 = a1->f0x5c_32;
    v10 = v7->f0x360_32;
    if ((v10 >> 21) & 1 && (int8_t)v7->f0x34a_8 <= -1) {
        v11 = 0;
        *(uint32_u *)local_12c = 0;
    } else {
        v11 = 1;
        if ((v10 >> 28) & 1) {
            *(uint32_u *)local_12c = 0;
        } else if ((v7->f0x35b_8 & 0x10) != 0) {
            *(uint32_u *)local_12c = 0;
        } else {
            v12 = v7->f0x348_8 & 0x10;
            *(uint32_u *)local_12c = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
            if (__builtin_expect(!!(v12 == 0 && (v7->f0x34c_8 & 0x20) == 0), 1)) {
                return (uint64_t)v7;
            }
            v11 = 0;
        }
    }
    v13 = v1 + 112;
    local_d8 = *(uint128_t *)v13;
    sub_144dc3790(&local_d8, local_88);
    v14 = ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_88, 0,   &v15);
    v16 = *(float_u *)&g_1499a63b0;
    if (__builtin_expect(!!(as_f32((uint32_t)v15) > v16 * v16), 1)) {
        return v14;
    }
    if (v8 != 0) {
        v17 = v8 == 1;
        if ((v17 & ((uint8_t)*(uint32_u *)local_12c ^ 1)) == 0) {
            v6 = (struct s_144f51720_34 *)((v14 & 0xffffffffffffff00) | v17);
            goto L_b41;
        }
    }
    v18 = *(float_u *)&g_1499a63b4;
    if (v6 != NULL) {
        v19 = (struct s_144f51720_37 *)sub_144dd1230(v6->f0x9c_32);
        if (v3 != NULL && v19 != NULL && v6->f0x30_8 == 3) {
            v20 = v19->f0x10_8;
            if ((v20 & 1) == 0) {
                v21 = v19->f0x108_32;
                v22 = f32_to_i32_trunc(v18 * 1000.0f);
                v23 = (uint32_t)sub_1400bf240(v20, v21);
                if (__builtin_expect(!!(v23 < v22 && v23 != 0), 0)) {
                    v24 = *(uint32_u *)&g_14abbef40;
                    v25 = v24 - (uint32_t)sub_1400bf240(v20, v21);
                    v26 = v9 == 1;
                    if ((v9 & 0xfffffffe) == 2 || (v26 & *(uint8_t *)local_12c) != 0) {
                        v27 = v25;
                        v28 = v24;
                        goto L_b36;
                    }
                    if (a1->f0xb0_8 != 0) {
                        v27 = v24;
                        goto L_b21;
                    }
                    a1->f0xb4_32 = v25;
                    v27 = v24;
                    a1->f0x5c_32 = a1->f0x58_32;
                    goto L_b21;
                }
            }
        }
    }
    v27 = *(uint32_u *)&g_14abbef40;
    v29 = v9 == 1;
    if ((v9 & 0xfffffffe) == 2) {
        v28 = v27;
    } else {
        if ((v29 & *(uint8_t *)local_12c) == 0) goto L_b21;
        v28 = v27;
    }
L_b36:
    a1->f0xb4_32 = v27;
    a1->f0x5c_32 = a1->f0x58_32;
    a1->f0xb0_8 = 1;
    v27 = v28;
L_b21:
    v30 = a1->f0xb4_32;
    v31 = (float)(int64_t)(uint64_t)(v27 - v30) * 0.001f;
    if (v30 == 0 || !(v31 > v18)) {
        if (a1->f0xb0_8 != 1) {
            return v30;
        }
        v32 = *(uint32_u *)local_12c;
        *(ptr_u *)local_118 = v1;
        *(ptr_u *)&local_118[8] = (void *)a1 + 16;
        *(float_u *)&local_118[16] = v31;
        *(uint8_t *)&local_118[48] = v32;
        *(uint8_t *)&local_118[49] = v11;
        if ((v11 | v32) == 1) {
            v33 = *(uint8_t *)local_12c;
            local_128 = u128(0x3f80000000000000, 0x0);
            v34 = *(v256_u *)(v1 + 64);
            *(v256_u *)&local_c8[16] = *(v256_u *)(v1 + 80);
            *(v256_u *)local_c8 = v34;
            v35 = *(uint128_t *)v13;
            v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_c8[48] = v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v35);
            if (v33 == 0) {
                class_1462e6510__vf70((struct class_1462e6510 *)v1, local_78);
            } else {
                sub_145050780(v3, local_c8, &local_128);
                *(uint128_t *)&local_118[32] = local_128;
            }
        }
        v6 = (struct s_144f51720_34 *)sub_14339c060(local_118);
        return (uint64_t)v6;
    }
    v6 = (struct s_144f51720_34 *)(uint64_t)v30;
L_b41:
    a1->f0xb4_32 = 0;
    a1->f0xb0_8 = 0;
    return (uint64_t)v6;
}
