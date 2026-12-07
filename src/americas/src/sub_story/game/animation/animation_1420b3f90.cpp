#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420b3f90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/animation/animation_14011bb20.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/control/control_140785000.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/physics/physics_1413baf90.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_14529f640.h"
#include "americas/src/sub_story/game/streaming/streaming_145418d20.h"

void sub_1420b3f90(struct class_1465ad3a0 *a1, struct s_1420b3f90_1 *a2, struct s_1420b3f90_2 *a3, struct s_1420b3f90_3 *a4, uint32_t a5, uint64_t a6)
{
    struct s_1420b3f90_32 *v1;
    uint32_t v2, v4, v8, v9, v11, v12, v13, v18, v26;
    struct s_1420b3f90_38 *v3;
    uint8_t v5, v24, v25;
    struct s_1420b3f90_1 *v6;
    struct s_1420b3f90_33 *v7;
    struct s_1420b3f90_34 *v10;
    uint128_t v14, v17, v21;
    float v15, v16, v20, v22;
    struct s_1420b3f90_35 *v19;
    bool v23;
    struct s_1420b3f90_36 *v27;
    struct s_1420b3f90_37 *v28;
    uint8_t local_f8[92];

    v1 = (struct s_1420b3f90_32 *)sub_14529f640(a3->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x164_32;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
            v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
            if ((~v4 & v3->f0x30_32) == 0) {
                if ((v4 & 0x7fe0000) == (v2 & 0xfffe0000) && v3->f0x0_64 != 0) {
                    v5 = (v1->f0x128_32 != 0) ^ v1->f0x145_8;
                    if (a1->f0x96b_8 != v5) {
                        a1->f0x96a_8 = 1;
                        a1->f0x96b_8 = v5;
                        return;
                    }
                }
            }
        }
    }
    v6 = (struct s_1420b3f90_1 *)a1->f0x9a0_64;
    a1->f0x9a0_64 = (uint64_t)a2;
    if (((v6 == a2) | (v6 == NULL)) == 0) {
        a1->f0x96a_8 = 1;
        return;
    }
    v7 = (struct s_1420b3f90_33 *)a4->f0x11e8_64;
    if (v7 != NULL) {
        ((struct class_1461bf888 *)((struct class_1461bf888 *)local_f8))->ctor_5();
        if ((uint8_t)sub_145156580(v7->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v7->f0x2760_8, *(uint32_u *)&local_f8[64], *(uint32_u *)&local_f8[88]) != 0 && v7->f0x276b_8 != 1) {
            v8 = a5;
            v9 = a1->f0x990_32;
            v10 = (struct s_1420b3f90_34 *)a4->f0x13b0_64;
            if (v10 == NULL) {
                v11 = 0;
            } else if ((v10->f0x2030_8 & 4) != 0) {
                v11 = v9;
            } else {
                v11 = v10->f0x2034_32;
            }
            v12 = v8 + 1;
            v13 = a1->f0x994_32;
            a1->f0x990_32 = v11;
            a1->f0x994_32 = v12;
            v14 = sub_144f7b090(a1->f0x980_32, a1->f0x984_32);
            v15 = as_f32((uint32_t)v14) - as_f32((uint32_t)sub_144f7b090(a1->f0x950_32, a1->f0x954_32));
            v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v17 = fmodf(v16 + v15, 6.2831855f);
            *(uint128_t *)&a1->f0x980_32 = *(uint128_t *)&a1->f0x950_32;
            v18 = a2->f0x9c_32;
            v19 = (struct s_1420b3f90_35 *)sub_144e59150(v18);
            if (v19 != NULL) {
                if (1.0f > (float)(int64_t)(uint64_t)(uint32_t)sub_145418d20(v19->f0x154_32) * 0.001f) {
                    return;
                }
            }
            if (((uint32_t)sub_144dc06c0(a1->f0x974_32) >= 301 && (a4->f0x14_8 & 4) != 0) || v12 != v13) {
                a1->f0x96a_8 = 1;
                return;
            }
            v20 = as_f32((uint32_t)v17) - v16;
            v21 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v20 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v17, as_u32(v20), 0, 32));
            v22 = f32_max_x86(as_f32((uint32_t)(v21 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v21));
            v23 = !(1.91986f > v22);
            if (!v23 && a4->f0x440_8 != 0) {
                return;
            }
            v24 = (uint8_t)sub_1401ef030(v18, 0, 0);
            if (v24 == 0 && !v23) {
                if (a1->f0x4cc_32 != 0) {
                    return;
                }
                if (a1->f0x8f0_32 == 2 && a1->f0x8f4_8 != 0) {
                    return;
                }
            }
            if (v9 != v11) {
                v25 = (v22 > 0.785398f) | v24;
            } else {
                v25 = 0;
            }
            a1->f0x96a_8 = a1->f0x96a_8 | ((v22 > 1.91986f) | v25);
            return;
        }
    }
    v26 = a2->f0x9c_32;
    v27 = (struct s_1420b3f90_36 *)sub_144e23bb0(v26);
    if (v27 != NULL && (v27->f0x10_8 & 1) != 0) {
        return;
    }
    v28 = (struct s_1420b3f90_37 *)sub_144da10f0(v26);
    if (v28 == NULL) {
        return;
    }
    if (sub_144f3ea40(((struct class_146628a10 *)(v28->f0x650_64)), 1) == 0) {
        return;
    }
    *(uint8_t *)a6 = 1;
    if ((uint32_t)sub_144dc06c0(a1->f0x998_32) < 501) {
        return;
    }
    a1->f0x998_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x96a_8 = 1;
    return;
}
