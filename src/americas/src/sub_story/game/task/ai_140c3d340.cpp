#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c3d340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405eb640.h"
#include "americas/src/sub_story/game/peds/peds_140c3d4e0.h"
#include "americas/src/sub_story/game/peds/peds_140c3d5b0.h"
#include "americas/src/sub_story/game/peds/peds_140c3d5e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ef0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"

int32_t class_14653b170::vf21()
{
    uint64_t rdi;
    struct s_140c3d340_32 *v1;
    uint32_t v2, v3;
    struct s_140c3d340_33 *v4;
    struct s_140c3d340_34 *v5;
    struct s_140c3d340_35 *v6;
    struct s_140c3d340_36 *v7;
    uint128_t v8, v9, v11, v12, v13, v14;
    float v10;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_140c3d340_32 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    if ((uint8_t)sub_140c3d5b0(v1, this->f0xd0_32) == 0) {
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_140c3d340_33 *)sub_144dd7540(v3);
    if (v4 == NULL) {
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    v5 = (struct s_140c3d340_34 *)v4->f0x898_64;
    if (v5 == NULL) {
        v2 = 0;
        sub_144ecf9b0();
        return v2;
    }
    v6 = (struct s_140c3d340_35 *)sub_144e371c0(v3);
    if (v6 != NULL && (v6->f0x63_8 & 2) != 0) {
        v2 = (rdi & 0xffffffffffffff00) | 1;
        sub_144ecf9b0();
        return v2;
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_140c3d4e0(v5->f0x9c_32, 0xffffffff, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1) != 0) {
        v7 = (struct s_140c3d340_36 *)sub_144e371c0(v3);
    } else {
        if ((uint8_t)sub_140c3d5e0(v3) != 0) {
            sub_144ecf9b0();
            return v2;
        }
        v8 = sub_145255c10(v1->f0xf8_16, *(uint32_u *)&g_149e44548, *(uint32_u *)&g_149e4454c);
        ((uint64_t (*)(FD_ANYARGS))sub_1451b1120)(v5, 0.0, 1.0f, 0.0,   &v9);
        v10 = as_f32((uint32_t)v9) + as_f32((uint32_t)v8);
        sub_140c3d4d0(this, &local_58);
        v11 = (uint128_t)as_u32(v10 * v10);
        local_78 = *(uint128_t *)(((char *)((void *)v5)) + 112);
        sub_144dc3790(&local_78, &local_68);
        v12 = v_fsub32x4(local_58, local_68);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)), v_shuffle32x4(v11, v11, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            sub_144ecf9b0();
            return v2;
        }
        v7 = (struct s_140c3d340_36 *)sub_144e371c0(v1->f0x9c_32);
    }
    (void)(atomic_xchg8((uint64_t)&v7->f0x62_8, 1));
    sub_144ecf9b0();
    return v2;
}

void sub_140c3d4d0(struct class_14653b170 *a1, void *a2)
{
    sub_144ff9ef0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 320)), a2, 0); return;
}
