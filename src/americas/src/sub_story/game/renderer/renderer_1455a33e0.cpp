#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455a33e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451c2520.h"
#include "americas/src/sub_story/game/renderer/renderer_145479a00.h"

int32_t class_1466be710::vf20()
{
    uint64_t rbx;
    struct s_1455a33e0_32 *v1;
    struct s_1455a33e0_33 *v2;
    uint32_t v3, v5, v7, v8, v9;
    struct s_1455a33e0_34 *v4;
    struct s_1455a33e0_35 *v6;
    void *v10;
    int32_t v11;
    struct s_1455a33e0_36 *v12;
    float v13, v15;
    uint128_t v14, v16;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1455a33e0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        rbx = 0;
        sub_144ecf9b0();
        return rbx;
    }
    if (this->f0x240_8 != 1) {
        rbx = 0;
        sub_144ecf9b0();
        return rbx;
    }
    if ((this->f0x336_8 & 4) != 0) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if ((uint32_t)sub_1451c2520(this, 1, 1) != -1) goto L_b13;
    }
    if (this->f0x33a_8 != 0) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
    } else {
        if ((~this->f0x334_32 & 0x410) == 0) {
            if ((uint8_t)sub_1451aed60(this, v1, 1) != 0) {
                rbx = 0;
                goto L_b13;
            }
        }
        v2 = (struct s_1455a33e0_33 *)this->f0x268_64;
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if (v2 == NULL || (int32_t)v2->f0x15f0_32 < 1) {
            sub_144ecf9b0();
            return rbx;
        }
        v3 = v1->f0x9c_32;
        v4 = (struct s_1455a33e0_34 *)sub_144eb34d0(v3);
        if (v4 == NULL) {
            sub_144ecf9b0();
            return rbx;
        }
        v5 = v4->f0x118_32;
        if (v5 == 0x1ffff) {
            sub_144ecf9b0();
            return rbx;
        }
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a1e8388));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((v5 ^ v8) > 0x1ffff) {
            sub_144ecf9b0();
            return rbx;
        }
        v9 = v6->f0x30_32;
        if ((v8 & v9) != v9) {
            sub_144ecf9b0();
            return rbx;
        }
        v10 = (void *)v6->f0x0_64;
        if (v10 == NULL) {
            sub_144ecf9b0();
            return rbx;
        }
        v11 = (uint32_t)sub_145479a00(((struct class_1463cd390 *)(v2)), *(uint32_u *)(((char *)(v10)) + v7 * v6->f0x8_32 + 12), 0, 0);
        if (v11 == -1) {
            sub_144ecf9b0();
            return rbx;
        }
        v12 = (struct s_1455a33e0_36 *)sub_144e24670(v3);
        if (v12 == NULL) {
            v13 = 1.0f;
        } else {
            v13 = v12->f0xcd0_f32;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1451b1120)(v1, 0.0, 1.0f, 0.0,   &v14);
        v15 = as_f32((uint32_t)v14) / v13 + 25.0f;
        ((uint64_t (*)(FD_ANYARGS))sub_144f4a750)(this->f0x268_64, insert128(__clobbered_xmm4, as_u32((float)v11), 0, 32), 0,   &v16);
        if (!(v15 >= as_f32((uint32_t)v16))) {
            sub_144ecf9b0();
            return rbx;
        }
    }
L_b13:
    this->f0x240_8 = 0;
    sub_140271460(((struct class_1465435f0 *)(sub_144da0df0(v1->f0x9c_32))), (uint8_t)rbx);
    rbx = 0;
    sub_144ecf9b0();
    return rbx;
}
