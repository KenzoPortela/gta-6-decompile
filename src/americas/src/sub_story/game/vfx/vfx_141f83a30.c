#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f83a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/system/system_145334830.h"

float sub_141f83a30(struct s_141f83a30_0 *a1, struct s_141f83a30_1 *a2, float a3)
{
    void *v1, *v21, *v28;
    struct s_141f83a30_32 *v2;
    bool v3, v6, v19;
    struct s_141f83a30_33 *v4, *v10, *v20;
    uint32_t v5, v15, v18, v25;
    struct s_141f83a30_36 *v7, *v9;
    struct s_141f83a30_34 *v8;
    struct s_141f83a30_39 *v11;
    struct s_141f83a30_37 *v12;
    float v13, v14, v24, v26, v29, v30;
    struct s_141f83a30_40 *v16;
    uint128_t v17, v23;
    struct s_1405fda70_1 *v22;
    struct s_141f83a30_41 *v27;
    uint8_t local_b8[36];
    uint8_t local_90[24];

    if (a2 == NULL) {
        v1 = (void *)a1->f0x348_64;
        if (v1 == NULL) {
            a2 = NULL;
        } else {
            a2 = (struct s_141f83a30_1 *)VCALL(v1, 11)(v1);
        }
    }
    v2 = (struct s_141f83a30_32 *)a1->f0x28_64;
    v3 = v2 == NULL;
    if (v3) {
        v4 = NULL;
    } else {
        v4 = (struct s_141f83a30_33 *)v2->f0x28_64;
    }
    v5 = a1->f0x14_32;
    v6 = v5 == -1;
    if (v6 || v5 >= v4->f0x118_16) {
        v7 = NULL;
    } else {
        v8 = *(ptr_u *)(v4->f0x110_64 + ((uint64_t)v5 << 3));
        if (v8 == NULL) {
            v7 = NULL;
        } else {
            v7 = *(ptr_u *)(v8->f0x10_64 + 232);
        }
    }
    v9 = (struct s_141f83a30_36 *)(v7 != NULL ? (uint64_t)v7 : v4->f0x10_64 + 404);
    if (v3) {
        v10 = NULL;
    } else {
        v10 = (struct s_141f83a30_33 *)v2->f0x28_64;
    }
    if (v6 || v5 >= v10->f0x118_16) {
        v11 = NULL;
    } else {
        v12 = *(ptr_u *)(v10->f0x110_64 + ((uint64_t)v5 << 3));
        if (v12 == NULL) {
            v11 = NULL;
        } else {
            v11 = *(ptr_u *)(v12->f0x10_64 + 232);
        }
    }
    v13 = *(float_u *)((v11 != NULL ? (uint64_t)v11 : v10->f0x10_64 + 404) + 48);
    if (a2 == NULL) {
        return v13;
    }
    v14 = v9->f0x2c_f32;
    v15 = a2->f0x9c_32;
    v16 = (struct s_141f83a30_40 *)sub_144eda820(v15);
    if (v16 == NULL) {
        v17 = 0;
    } else {
        v18 = a1->f0x10_32;
        v17 = sub_1405fe590(v16->f0x2c8_64, v16->f0x2d0_32, v18);
        a2 = (struct s_141f83a30_1 *)__clobbered_rdx;
        v11 = (struct s_141f83a30_39 *)(uint64_t)v18;
    }
    v19 = !(v14 >= 0.0f);
    if (v19 || !(v13 >= 0.0f)) {
        if (v19) {
            if (!(v13 >= 0.0f)) {
                if (v3) {
                    v20 = NULL;
                } else {
                    v20 = (struct s_141f83a30_33 *)v2->f0x28_64;
                }
                v21 = (void *)a1->f0x348_64;
                if (v21 == NULL) {
                    v22 = NULL;
                } else {
                    v22 = (struct s_1405fda70_1 *)VCALL(v21, 11)(v21, a2, v11);
                }
                v23 = sub_1405fda70(v20, v22, v5);
                sub_1405fd8f0(local_90, 0xd3fa20dc);
                *(uint64_u *)&local_b8[8] = 0xe4df46d58451f94f;
                *(uint8_t *)&local_b8[16] = 0;
                *(ptr_u *)local_b8 = (void *)&g_1466ceab0;
                *(uint32_u *)&local_b8[32] = 0;
                if ((uint8_t)sub_145334830(a1, local_90, local_b8) != 0) {
                    v24 = *(float_u *)&local_b8[32];
                } else {
                    v24 = 1.0f;
                }
                v25 = as_u32(v24 * as_f32((uint32_t)v23));
            } else {
                v25 = as_u32(as_f32((uint32_t)v17) + v13);
            }
        } else {
            v25 = as_u32(as_f32((uint32_t)v17) + v14);
        }
    } else {
        if (a3 >= 0.0f) {
            v26 = a3;
        } else {
            v27 = (struct s_141f83a30_41 *)sub_144d9f7c0(v15);
            if (v27 == NULL) {
                v26 = 0.0f;
            } else {
                v28 = (void *)v27->f0x1e68_64;
                if (v28 == NULL) {
                    v26 = 0.0f;
                } else {
                    v26 = *(float_u *)v28;
                }
            }
        }
        v29 = as_f32((uint32_t)v17) + v13;
        v30 = as_f32((uint32_t)~(int32_t)-(int32_t)(v14 < 0.0f) & as_u32(f32_min_x86(v29, v14)));
        v25 = as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v26 < 0.0f) & as_u32(f32_min_x86(1.0f, v26))), v29 - v30, v30));
    }
    return as_f32(v25);
}
