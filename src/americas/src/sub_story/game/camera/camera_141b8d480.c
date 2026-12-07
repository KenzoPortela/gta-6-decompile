#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b8d480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/scene/scene_140a82e00.h"
#include "americas/src/sub_story/game/scene/scene_140a83ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a220.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b3c0.h"
#include "americas/src/sub_story/game/camera/camera_141b8db20.h"
#include "americas/src/sub_story/game/camera/camera_141b8db30.h"
#include "americas/src/sub_story/game/camera/camera_141b8db40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/weapons/weapons_141d45860.h"
#include "americas/src/sub_story/game/scene/scene_142961770.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141b8d480(struct s_141b8d480_0 *a1)
{
    uint32_t v1, v5, v6, v9, v12, v13, v14, v17, v18, v22, v27;
    uint64_t v2, v4, v31, v32, v37;
    struct s_141b8d480_41 *v3;
    void *v7, *v8, *v23;
    struct s_141b8d480_34 *v10;
    struct s_141b8d480_33 *v11;
    struct s_1400affa0_1 *v15;
    struct s_141b8d480_35 *v16;
    struct class_1462e6510 *v19;
    struct s_141b8d480_36 *v20;
    struct s_141b8d480_37 *v21;
    struct s_141b8d480_38 *v24;
    struct s_141b8d480_39 *v25;
    bool v26, v29;
    float v28, v36;
    struct s_141b8d480_40 *v30;
    uint128_t v33, v34, v35;
    struct s_1455ba040_0 *v38;
    uint8_t local_1f5;
    uint8_t local_1f4[12];
    uint8_t local_1e8[12];
    uint32_t local_1dc;
    uint8_t local_1d8[128];
    uint128_t local_158;
    uint128_t local_148;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[96];

    v1 = a1->f0x150_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                v4 = 0;
            } else {
                v6 = v3->f0x30_32;
                if ((v5 & v6) != v6) {
                    v4 = 0;
                } else {
                    v7 = (void *)v3->f0x0_64;
                    if (v7 == NULL) {
                        v4 = 0;
                    } else {
                        v8 = v7 + (uint32_t)v2 * v3->f0x8_32;
                        v4 = *(uint8_t *)(v8 + 48) == 3 ? (uint64_t)v8 : 0;
                    }
                }
            }
        }
    } else {
        v4 = 0;
    }
    v9 = a1->f0x154_32;
    if (v9 == 0x1ffff) {
        v10 = NULL;
    } else {
        v11 = *(ptr_u *)&g_14abbe2e8;
        v12 = v9 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) != 0) {
            v10 = NULL;
        } else if ((v13 & 0x7fe0000) != (v9 & 0xfffe0000)) {
            v10 = NULL;
        } else {
            v10 = (struct s_141b8d480_34 *)(v12 * v11->f0x8_32 + v11->f0x0_64);
        }
    }
    v14 = a1->f0x158_32;
    if (v14 == 0x1ffff) {
        v15 = NULL;
    } else {
        v16 = *(ptr_u *)&g_14abbe2e8;
        v17 = v14 & 0x1ffff;
        v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
        if ((~v18 & v16->f0x30_32) != 0) {
            v15 = NULL;
        } else if ((v18 & 0x7fe0000) != (v14 & 0xfffe0000)) {
            v15 = NULL;
        } else {
            v15 = (struct s_1400affa0_1 *)(v17 * v16->f0x8_32 + v16->f0x0_64);
        }
    }
    if (v10 == NULL) {
        return;
    }
    v19 = (struct class_1462e6510 *)a1->f0x160_64;
    v20 = (struct s_141b8d480_36 *)sub_1453c0100(v10->f0x9c_32);
    if (v15 == NULL || v19 == NULL || v4 == 0 || v20 == NULL) {
        return;
    }
    v21 = (struct s_141b8d480_37 *)v20->f0x18_64;
    *(uint64_u *)&local_1f4[4] = v4;
    sub_141b8db20(&local_120);
    v22 = v21->f0x44_32;
    v23 = (void *)v21->f0x48_64;
    v24 = (struct s_141b8d480_38 *)sub_14158bcf0(v22, v23, local_120);
    sub_141b8db30(&local_128);
    v25 = (struct s_141b8d480_39 *)sub_14158bcf0(v22, v23, local_128);
    v26 = v24 == NULL;
    if (v26) {
        local_148 = 0;
        sub_141c0c860(local_1f4, v19, &local_148);
        *(uint64_u *)local_1d8 = 0xbf800000bf800000;
        *(uint32_u *)&local_1d8[8] = 0xbf800000;
        *(v256_u *)&local_1d8[12] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1d8[42] = 0;
        *(uint64_u *)&local_1d8[56] = 0xbf8000003f800000;
        *(uint64_u *)&local_1d8[64] = 0xbf800000bf800000;
        *(uint128_t *)&local_1d8[80] = 0;
        *(uint8_t *)&local_1d8[96] = 0;
        *(uint64_u *)&local_1d8[100] = 0x3f800000;
        *(uint64_u *)&local_1d8[112] = 0;
        *(uint32_u *)&local_1d8[120] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v27 = *(uint32_u *)local_1f4;
        *(uint32_u *)&local_1d8[124] = 0;
        local_d8 = 0;
        sub_1400affa0(local_c8, v19, v27, &local_148, &local_d8, 0);
        sub_141b8db20(&local_130);
        sub_141596de0(v21, local_1e8, local_130, 0x2000000000000, local_c8, local_1d8, 0);
        v28 = 100000000.0f;
    } else {
        v28 = 0.0f;
    }
    v29 = v25 == NULL;
    if (v29) {
        *(uint64_u *)local_1d8 = 0xbf800000bf800000;
        *(uint32_u *)&local_1d8[8] = 0xbf800000;
        *(v256_u *)&local_1d8[12] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_1d8[42] = 0;
        *(uint64_u *)&local_1d8[56] = 0xbf8000003f800000;
        *(uint64_u *)&local_1d8[64] = 0xbf800000bf800000;
        *(uint128_t *)&local_1d8[80] = 0;
        *(uint8_t *)&local_1d8[96] = 0;
        *(uint64_u *)&local_1d8[100] = 0x3f800000;
        *(uint64_u *)&local_1d8[112] = 0;
        *(uint32_u *)&local_1d8[120] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_158 = 0;
        *(uint32_u *)&local_1d8[124] = 0;
        local_e8 = 0;
        sub_141d45860(&local_1dc, v19);
        sub_1400affa0(local_c8, v15, local_1dc, &local_158, &local_e8, 0);
        sub_141b8db30(&local_138);
        sub_141596de0(v21, local_1e8, local_138, 0x2000100000000, local_c8, local_1d8, 0);
    }
    v30 = *(ptr_u *)&local_1f4[4];
    if (a1->f0x139_8 != 0) {
        if ((v21->f0x1bc_8 & 2) != 0) {
            return;
        }
    } else {
        if (sub_144f3ec20(v30, 0) != (uint64_t)v15) {
            if (sub_144f3ec20(v30, 1) != (uint64_t)v15) {
                v28 = 100000000.0f;
                goto L_b25;
            }
        }
        if (!v26 && !v29) {
            if ((uint8_t)sub_1402b1e60(v24) != 0) {
                if ((uint8_t)sub_1402b1e60(v25) != 0) {
                    v31 = v24->f0x30_64;
                    local_108 = *(uint128_t *)v24;
                    sub_1402b1ef0(&local_108, v31, local_1d8);
                    v32 = v25->f0x30_64;
                    local_118 = *(uint128_t *)v25;
                    sub_1402b1ef0(&local_118, v32, &local_f8);
                    v33 = v_fsub32x4(*(uint128_t *)local_1d8, local_f8);
                    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                    v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
                }
            }
        }
    L_b25:
        v36 = v21->f0xa8_f32;
        if (!(v28 > v36 * v36)) {
            return;
        }
        v37 = sub_144e6ea40(v30->f0x9c_32);
        if (v37 != 0) {
            v38 = (struct s_1455ba040_0 *)sub_144e6e9f0(v37);
            local_1f5 = 255;
            sub_14128a220(v38, 0xbc337ba, sub_142961770, a1, &local_1f5);
            a1->f0x118_32 = 0;
            a1->f0x11c_32 = *(uint32_u *)&g_14abbef40;
        }
        sub_14176b3c0(v15, v30, 0);
        *(uint32_u *)local_1d8 = v21->f0xa8_32;
        *(uint16_u *)&local_1d8[4] = 0;
        *(uint8_t *)&local_1d8[6] = 2;
        *(uint64_u *)&local_1d8[7] = 0;
        *(uint16_u *)&local_1d8[15] = 256;
        sub_140a83ca0(v21, (__clobbered_rdx & 0xffffffffffff0000) | 1, local_1d8, 0.0);
        a1->f0x104_32 = *(uint32_u *)(a1->f0x138_8 != 0 ? (uint64_t)&a1->f0x104_32 : (uint64_t)&g_14abbef40);
        a1->f0x139_8 = 1;
        a1->f0x138_8 = 0;
    }
    sub_141b8db40(v21, 1);
    return;
}
