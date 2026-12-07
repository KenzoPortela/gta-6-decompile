#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144a406c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/system/system_141fd88e0.h"
#include "americas/src/sub_story/game/audio/audio_141fd8910.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ccdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_143c84520.h"
#include "americas/src/sub_story/game/control/control_144a37a90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/system/system_145228fb0.h"

void sub_144a406c0(struct class_1466cb1e0 *a1, struct s_144a406c0_1 *a2)
{
    uint64_t rbp;
    uint64_t r9;
    uint8_t v1, v6, v8, v9, v10, v11, v13, v14, v15, v17;
    uint32_t v2, v5;
    bool v3;
    uint64_t v4;
    struct s_144a406c0_33 *v7;
    struct s_144a406c0_34 *v12, *v16;
    struct s_1430d0a40_0 *v18;
    uint128_t v19, v21, v22, v25;
    struct s_144a406c0_36 *v20;
    float v23, v24;
    struct s_144a406c0_37 *v26;
    struct s_144a406c0_38 *v27;
    uint64_t local_50;
    uint8_t local_48[32];

    v1 = a2->f0x30_8;
    v2 = (rbp & 0xffffffffffffff00) | v1;
    v3 = v1 != 3;
    if (!v3) {
        if ((*(uint8_t *)(sub_144e59150(a2->f0x9c_32) + 16) & 4) != 0) {
            return;
        }
    }
    if ((int8_t)a1->f0xb2a_8 < 0 || a1->f0x9d8_8 != 0) {
        v4 = 0;
    } else {
        v4 = (r9 & 0xffffffffffffff00) | (a1->f0x9da_8 ^ 1);
    }
    v5 = a1->f0x518_32;
    if (((uint8_t)v5 & 1) == 0) {
        v6 = v2;
        v7 = (struct s_144a406c0_33 *)(uint64_t)v5;
    } else {
        v8 = a1->f0xb2c_8;
        ((void (*)(FD_ANYARGS))sub_143c84520)(a2, (v8 & 0x20) >> 5, (v8 & 0x40) >> 6, v4, !((v5 >> 17) & 1),   &v7);
        v6 = a2->f0x30_8;
    }
    if (v6 == 2) {
        v7 = (struct s_144a406c0_33 *)sub_144e258f0(a2);
        if (v7 != NULL) {
            v7->f0x1ba_8 = v7->f0x1ba_8 & 0x7f;
        }
    }
    v9 = a1->f0xb2c_8;
    v10 = v9;
    if ((v9 & 1) != 0) {
        v11 = a2->f0x30_8;
        if (v11 != 2) {
            if (v11 != 4) goto L_b19;
            if (a2->f0xc0_16 == 12 || a2->f0xc2_16 == 12) goto L_b19;
        }
        v12 = (struct s_144a406c0_34 *)a2->f0x38_64;
        if (v12 == NULL) {
            v13 = v10 & 0xfe;
            a1->f0xb2c_8 = v13;
            v10 = v13;
        } else {
            v12->f0x18_8 = v12->f0x18_8 & 0xbf;
            v14 = a1->f0xb2c_8;
            v15 = v14 & 0xfe;
            a1->f0xb2c_8 = v15;
            v10 = v15;
        }
    }
L_b19:
    if (__builtin_expect(!!((a1->f0x501_8 & 1) != 0), 1)) {
        if ((a1->f0x510_32 & 0x100001) == 0) {
            v16 = (struct s_144a406c0_34 *)a2->f0x38_64;
            if (v16 != NULL) {
                v17 = a2->f0x30_8;
                if (v17 == 2) {
                    v16->f0x18_8 = v16->f0x18_8 & 0xbf;
                    v10 = a1->f0xb2c_8;
                } else if (v17 == 4) {
                    if (a2->f0xc0_16 != 12 && a2->f0xc2_16 != 12) {
                        v16->f0x18_8 = v16->f0x18_8 & 0xbf;
                        v10 = a1->f0xb2c_8;
                    }
                }
            }
            a1->f0xb2c_8 = v10 & 0xfe;
            if ((a1->f0x518_8 & 8) != 0) {
                sub_141fd88e0(a2);
                *(ptr_u *)local_48 = &local_50;
                local_50 = (uint64_t)a2;
                *(ptr_u *)&local_48[8] = (void *)sub_144a409d0;
                *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_48[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_48);
            }
            if (a2->f0x30_8 == 2) {
                if ((uint8_t)(*(uint8_t *)(a1->f0x10_64 + 250) - 12) <= 2 && (a1->f0x519_8 & 0x40) == 0) {
                    v18 = (struct s_1430d0a40_0 *)sub_145228fb0(a1);
                    sub_144a40a20(a1->f0x10_64, local_48);
                    v19 = *(uint128_t *)local_48;
                    v20 = (struct s_144a406c0_36 *)a2->f0x20_64;
                    v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                    v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
                    v24 = as_f32(rsqrtss(as_u32(v23)));
                    v25 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v23), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v24 * v24 * v23, -0.5f, 0.5f), v24, v24) * v23), 0, 32);
                    if (v20 != NULL && (int8_t)v20->f0x414_8 <= -1) {
                        v25 = ~insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) < 0.0f), 0, 32) & insert128(0x41200000, as_u32(f32_min_x86(10.0f, as_f32((uint32_t)v25))), 0, 32);
                    }
                    sub_1430d0a40(v18, v25);
                }
            }
            if (v3) {
                return;
            }
            v26 = (struct s_144a406c0_37 *)sub_144e63d10(a2->f0x9c_32);
            if (v26 != NULL) {
                v26->f0x234_32 = (v26->f0x234_32 & 0xeffffbff) | 0x400;
            }
        }
    }
    if (v3) {
        return;
    }
    if ((a1->f0x500_32 & 0x8000) == 0) {
        return;
    }
    v27 = (struct s_144a406c0_38 *)sub_144e63d10(a2->f0x9c_32);
    if (v27 == NULL) {
        return;
    }
    v27->f0x237_8 = v27->f0x237_8 & 0xef;
    return;
}

void sub_144a40980(struct s_144a40980_0 *a1)
{
    struct s_144a40980_32 *v1;
    uint64_t v2;

    v1 = (struct s_144a40980_32 *)a1->f0xb18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0xa0_64;
        if (v2 != 0) {
            ((fn_t)v2)(((uint64_t)v1 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 168);
    }
    a1->f0xb18_64 = 0;
    return;
}

void *sub_144a409d0(void *a1)
{
    void *v1;

    sub_141fd8910(*(uint64_u *)a1);
    v1 = (void *)sub_1450bb780(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return VCALL(v1, 59)(v1, 0, 0, 0);
}

void sub_144a40a20(struct s_144a40a20_0 *a1, void *a2)
{
    void *v1;

    if (a1 != NULL) {
        v1 = (void *)sub_1450bb780(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_144fbe900(v1, a2); return;
        }
    }
    *(uint128_t *)a2 = 0;
    return;
}
