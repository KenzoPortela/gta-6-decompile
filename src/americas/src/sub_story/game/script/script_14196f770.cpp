#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14196f770.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1407fb6a0.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4390.h"
#include "americas/src/sub_story/game/camera/camera_144e74840.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/camera/camera_1453e9e70.h"
#include "americas/src/sub_story/game/scene/scene_14548ee10.h"
#include "americas/src/sub_story/game/peds/peds_145b5fe40.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

__regs_t sub_14196f770(struct class_1465bf0d0 *a1, struct s_14196f770_1 *a2, uint32_t a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1, v3;
    struct class_1466474c0 *v2, *v10, *v14;
    uint8_t v4;
    uint64_t v5, v6, v8, v24;
    struct s_14196f770_32 *v7;
    bool v9;
    void *v11, *v13, *v16;
    uint128_t v12, v17, v20, v21, v22, v23, v25;
    float v15, v18;
    struct s_14548ee10_0 *v19;

    v1 = a5;
    v2 = (struct class_1466474c0 *)a1->f0x48_64;
    v3 = v2->f0x230_32;
    if (v3 == 0 || v3 + a2->f0x2f0_32 <= v1) {
        v4 = a1->f0x358_8;
        v5 = 548;
        v6 = 504;
    } else {
        v4 = 1;
        v5 = 552;
        v6 = 508;
    }
    v7 = (struct s_14196f770_32 *)sub_144e74840();
    if (v7->f0x25e_8 != 0 || v7->f0x258_32 - 3 <= 0xfffffffd) {
        if ((v4 & (a4 ^ 1)) != 1 || *(uint32_u *)(((char *)((void *)v2)) + v5) >= a3) {
            sub_145b5ffb0(a1);
            goto L_b16;
        }
        v8 = sub_1407fbdd0(a1->f0x20_32, ((void *)(a1->f0x28_64)), v2->f0x178_32);
        sub_14196fa40(a1);
        v9 = (uint8_t)v8 != 0;
        if (!v9 && a1->f0x30_32 != 1) {
            if ((int8_t)a2->f0x339_8 < 0 || (a2->f0x33a_8 & 1) != 0) {
                v10 = (struct class_1466474c0 *)a1->f0x48_64;
                v11 = ((char *)((void *)v10)) + 484;
            } else {
                v10 = (struct class_1466474c0 *)a1->f0x48_64;
                if ((a1->f0x359_8 & 1) == 0) {
                    v11 = ((char *)((void *)v10)) + 488;
                } else {
                    v11 = ((char *)((void *)v10)) + 480;
                }
            }
            ((void (*)(FD_ANYARGS))sub_14548ee10)(((char *)((void *)a1)) + 436, *(uint32_u *)v11, *(uint32_u *)(((char *)((void *)v10)) + v6), 1.0f, 0,   &v12);
            a1->f0xc8_32 = v12;
            a1->f0x33c_32 = 0xc0490fdb;
            goto L_b16;
        }
        v13 = (void *)a1->f0x158_64;
        if (v13 == NULL) goto L_b16;
        if (v9) {
            if (as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v13, 7))(v13)) > 1e-6f) goto L_b12;
        }
        if (!(a1->f0x338_f32 > 0.0f)) goto L_b16;
    L_b12:
        if (-1.5707964f > a1->f0x33c_f32) {
            a1->f0x33c_32 = a1->f0x1b4_32;
        }
        v14 = (struct class_1466474c0 *)a1->f0x48_64;
        v15 = v14->f0x1f0_f32;
        if (!v9) {
            v16 = (void *)a1->f0x158_64;
            v17 = VCALL(v16, 7)(v16);
            v18 = f32_fma(as_f32((uint32_t)v17), a1->f0x33c_f32 - v15, v15);
            a1->f0xc8_32 = as_u32(v18);
            goto L_b16;
        }
        v19 = ((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 436));
        v20 = (uint128_t)as_u32(v15);
        v21 = v14->f0x1fc_32;
        v22 = 0x3f800000;
    } else {
        sub_14196fa40(a1);
        v19 = ((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 436));
        v20 = a1->f0x318_32;
        v21 = 0;
        v22 = 0x3f800000;
    }
    ((void (*)(FD_ANYARGS))sub_14548ee10)(v19, v20, v21, v22, 0,   &v23);
    a1->f0xc8_32 = v23;
L_b16:
    v24 = ((uint64_t (*)(FD_ANYARGS))sub_145014060)(a1->f0x58_64 + 472, 88, ((char *)((void *)a1)) + 176,   &v25);
    if ((uint8_t)v24 == 0) {
        return __tailcall(sub_1453e9e70(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 436)), a1->f0x318_32));
    }
    return __regs(  v24,   v25);
}

void sub_14196fa40(struct class_1465bf0d0 *a1)
{
    void *v1, *v2;
    struct s_14196fa40_32 *v3;

    v1 = ((char *)((void *)a1)) + 176;
    if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 88, v1) == 0) {
        v2 = (void *)((struct class_1466c7160 *)(a1))->sub_1419f4390(((void *)(a1->f0x48_64 + 184)));
        v3 = (struct s_14196fa40_32 *)a1->f0x58_64;
        sub_140bd14b0(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), 88, v1, ((uint64_t)(v2)));
    }
    return;
}
