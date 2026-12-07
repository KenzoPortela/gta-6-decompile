#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141ab9b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/physics/physics_1402e9cc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/camera/camera_1405f2df0.h"
#include "americas/src/sub_story/game/control/control_140bb5230.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1410344a0.h"
#include "americas/src/sub_story/game/audio/audio_141511fe0.h"
#include "americas/src/sub_story/game/camera/camera_14243d270.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/audio/audio_1451acd40.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdf20.h"
#include "americas/src/sub_story/game/system/system_1458275a0.h"
#include "americas/src/sub_story/game/script/script_1458275d0.h"
#include "americas/src/sub_story/game/system/system_145827610.h"
#include "americas/src/sub_story/game/scene/scene_1458562e0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void sub_141ab9b20(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v4;
    float v2;
    int32_t v3;
    uint8_t local_38[32];

    *(v256_u *)local_38 = *(v256_u *)&g_14ab5cdc0;
    sub_144ebb720(&g_14ab5cdd0, a1, a2, a3, 0);
    *(uint8_t *)&g_147f028e9 = 1;
    v1 = sub_1410344a0();
    v2 = (float)(int64_t)(uint64_t)(uint32_t)v1 * 0.016666668f * (float)*(int32_u *)&g_14ab5cdd8;
    v3 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(__clobbered_xmm1, (uint32_t)-(int32_t)(v2 < 0.0f), 0, 32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))) + v2);
    *(uint32_u *)&g_147f028f0 = v3;
    *(uint32_u *)&g_147f028ec = (uint32_t)sub_1405f2ef0() - v3;
    v4 = sub_1451acf50(local_38, &g_14ab5cdc0);
    sub_141ab9be0((uint32_t)v4); return;
}

void sub_141ab9be0(uint32_t a1)
{
    uint64_t v1;
    struct s_141ab9c30_0 *v2;

    v1 = sub_145351dc0(&g_14ab5cdc0, 1970);
    *(uint32_u *)&g_148d7a990 = (uint32_t)v1 - *(uint32_u *)&g_147f028f4;
    sub_141ab9c80(a1);
    v2 = *(ptr_u *)&g_14a9b3db8;
    if (v2 == NULL) {
        return;
    }
    sub_141ab9c30(v2, a1); return;
}

void sub_141ab9c30(struct s_141ab9c30_0 *a1, int32_t a2)
{
    uint64_t v1;

    if (a2 <= -1) {
        v1 = sub_145351dc0(&g_14ab5cdc0, 1970);
        if (__builtin_expect(!!((uint32_t)v1 < a1->f0xa8_32), 0)) {
            sub_141ab9db0(a1, (uint32_t)v1);
            a1->f0xa8_32 = v1;
        }
    }
    return;
}

void sub_141ab9c80(int32_t a1)
{
    int32_t v1, v2, v9;
    struct s_141ab9c80_32 *v3;
    uint8_t v4;
    struct s_141ab9c80_33 *v5;
    uint32_t v6, v7, v8;
    uint32_t local_3c;
    uint8_t local_38[8];
    uint8_t local_30[32];

    if (*(uint8_t *)&g_149d275c8 != 1) {
        return;
    }
    v1 = -a1;
    v2 = v1 < 0 ? a1 : v1;
    if (__builtin_expect(!!(v2 >= (int32_t)f32_to_i32_trunc(*(float_u *)(g_147593e70 + ((uint64_t)*(uint8_t *)&g_147593e7c << 2)))), 0)) {
        sub_145827610();
        v3 = *(ptr_u *)&g_14ab56e38;
        *(uint8_t *)&g_14a9f49d7 = 1;
        if (v3 != NULL) {
            v4 = v3->f0x30_8;
            v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
            v6 = (uint32_t)(((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            v8 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((v7 << 5) & 0xffc00000);
            *(ptr_u *)local_30 = local_38;
            local_3c = v8;
            *(uint32_u *)&local_38[4] = v8;
            *(ptr_u *)&local_30[8] = (void *)sub_1458562e0;
            *(ptr_u *)&local_30[16] = (void *)sub_1456bdf20;
            *(ptr_u *)&local_30[24] = (void *)sub_145955790;
            sub_1402e9cc0(&local_3c, local_30);
        }
        sub_1458275d0(*(uint64_u *)&g_14ab73228 + 352);
        v9 = a1 > 0 ? (uint32_t)a1 : f64_to_i32_trunc(86400.0 - (double)v2);
        sub_141ab9da0(*(uint64_u *)&g_14ab5cdf8, insert128(__clobbered_xmm2, as_u64((double)v9), 0, 64));
        sub_1458275a0((uint32_t)v9);
    }
    return;
}

void sub_141ab9da0(struct s_14243d270_0 *a1, uint128_t a2)
{
    sub_14243d270(a1, a2); return;
}

void sub_141ab9db0(struct s_141ab9db0_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v6, v9, v13, v14, v17, v22, v23;
    void *v2, *v7, *v10, *v15, *v18, *v21, *v24;
    uint64_t v3, v11, v19;
    struct s_141ab9db0_33 *v4;
    int64_t v8, v16, v25;
    struct s_141ab9db0_34 *v12;
    struct s_141ab9db0_32 *v20;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = (void *)a1->f0x0_64;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(v2 + (v3 << 3));
            if (v4 != NULL) {
                for (;;) {
                    VCALL(&v4->f0x8_64, 3)((void *)v4 + 8, a2);
                    v4 = (struct s_141ab9db0_33 *)v4->f0xc8_64;
                    if (v4 == NULL) {
                        v5 = a1->f0x8_32;
                        v6 = v3 + 1;
                        if (v6 < v5) {
                            v7 = (void *)a1->f0x0_64;
                            v8 = (int64_t)v6 + 1;
                            for (;;) {
                                v4 = *(ptr_u *)(v7 + (v8 << 3) - 8);
                                if (v4 != NULL) break;
                                if (v8 < v5) {
                                    v8 = v8 + 1;
                                } else {
                                    break;
                                }
                            }
                            v3 = v8 - 1;
                        }
                    }
                    if (v4 == NULL) goto break_b1;
                }
            }
            v3 = v3 + 1;
            if ((uint32_t)v1 == v3) break;
        }
    }
break_b1:
    v9 = a1->f0x20_32;
    if (__builtin_expect(!!(v9 > 0), 0)) {
        v10 = (void *)a1->f0x18_64;
        v11 = 0;
        for (;;) {
            v12 = *(ptr_u *)(v10 + (v11 << 3));
            if (v12 != NULL) {
                for (;;) {
                    VCALL(&v12->f0x8_64, 3)((void *)v12 + 8, a2);
                    v12 = (struct s_141ab9db0_34 *)v12->f0x38_64;
                    if (v12 == NULL) {
                        v13 = a1->f0x20_32;
                        v14 = v11 + 1;
                        if (v14 < v13) {
                            v15 = (void *)a1->f0x18_64;
                            v16 = (int64_t)v14 + 1;
                            for (;;) {
                                v12 = *(ptr_u *)(v15 + (v16 << 3) - 8);
                                if (v12 != NULL) break;
                                if (v16 < v13) {
                                    v16 = v16 + 1;
                                } else {
                                    break;
                                }
                            }
                            v11 = v16 - 1;
                        }
                    }
                    if (v12 == NULL) goto break_b2;
                }
            }
            v11 = v11 + 1;
            if ((uint32_t)v9 == v11) break;
        }
    }
break_b2:
    v17 = a1->f0x78_32;
    if (v17 < 1) {
        a1->f0xa8_32 = a2;
        return;
    }
    v18 = (void *)a1->f0x70_64;
    v19 = 0;
    for (;;) {
        v20 = *(ptr_u *)(v18 + (v19 << 3));
        if (v20 != NULL) break;
        v19 = v19 + 1;
        if ((uint64_t)v17 == v19) {
            a1->f0xa8_32 = a2;
            return;
        }
    }
    do {
        v21 = (void *)v20->f0x8_64;
        VCALL(v21, 3)(v21, a2);
        v20 = (struct s_141ab9db0_32 *)v20->f0x10_64;
        if (v20 != NULL) continue;
        v22 = a1->f0x78_32;
        v23 = v19 + 1;
        if (v23 >= v22) continue;
        v24 = (void *)a1->f0x70_64;
        v25 = (int64_t)v23 + 1;
        for (;;) {
            v20 = *(ptr_u *)(v24 + (v25 << 3) - 8);
            if (v20 != NULL) break;
            if (v25 < v22) {
                v25 = v25 + 1;
            } else {
                break;
            }
        }
        v19 = v25 - 1;
    } while (v20 != NULL);
    a1->f0xa8_32 = a2;
    return;
}
