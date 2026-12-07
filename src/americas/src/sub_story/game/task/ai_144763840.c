#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144763840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/task/ai_142378ec0.h"
#include "americas/src/sub_story/game/task/ai_143411150.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"

int32_t sub_144763840(void *a1, struct s_144763840_1 *a2, struct s_144763840_2 *a3)
{
    uint64_t rbx;
    uint32_t v1;
    struct s_144763840_32 *v2;
    uint128_t v3, v4, v7, v8, v9;
    struct s_144ef62d0_0 *v5;
    struct s_144763840_33 *v6;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a2 == NULL) {
        return 0;
    }
    if (a3 != NULL && a3->f0x30_8 == 3) {
        if ((uint8_t)sub_143411150(a3, 0) == 0) {
            return 0;
        }
        if ((~a3->f0xa4_32 & 0x7ffe) == 0) {
            rbx = 0;
        } else {
            v1 = a3->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v1, v1 >> 16) == 0) {
                rbx = 0;
            } else {
                v2 = (struct s_144763840_32 *)sub_144dd7540(a2->f0x9c_32);
                if (v2 != NULL && (v2->f0x11_8 & 8) != 0 && v2->f0x8e8_64 != 0) {
                    local_58 = *(uint128_t *)((void *)a2 + 112);
                    sub_144dc3790(&local_58, local_88);
                    local_68 = *(uint128_t *)((void *)a3 + 112);
                    sub_144dc3790(&local_68, &local_48);
                    v3 = v_fsub32x4(*(uint128_t *)local_88, local_48);
                    v4 = v_fmul32x4(v3, v3);
                    if (156.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
                        return ((uint64_t)local_88 & 0xffffffffffffff00) | 1;
                    }
                }
                v5 = (struct s_144ef62d0_0 *)sub_144e59150(a3->f0x9c_32);
                if ((uint8_t)sub_144ef62d0(v5, 0) != 0) {
                    return 0;
                }
                v6 = (struct s_144763840_33 *)sub_144ef6110(a3->f0x9c_32);
                if (v6 == NULL) {
                    rbx = 0;
                } else {
                    if (sub_144f81f90(v6->f0x128_32) != 0) {
                        return 0;
                    }
                    rbx = 0;
                }
            }
        }
    }
    *(uint32_u *)local_88 = 0;
    ((void (*)(FD_ANYARGS))sub_142379230)(a2, local_88,   &v7);
    local_78 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_78, local_88);
    v8 = v_fsub32x4(*(uint128_t *)local_88, *(uint128_u *)a1);
    v9 = v_fmul32x4(v8, v8);
    return (rbx & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v7) * as_f32((uint32_t)v7) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))));
}
