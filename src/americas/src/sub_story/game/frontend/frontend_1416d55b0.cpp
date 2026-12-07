#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d55b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/system/system_1401a0eb0.h"
#include "americas/src/sub_story/game/peds/peds_1402652c0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/network/network_14085b250.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1414064a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141406880.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bd000.h"
#include "americas/src/sub_story/game/frontend/frontend_14167e840.h"
#include "americas/src/sub_story/game/task/ai_143c59340.h"
#include "americas/src/sub_story/game/task/ai_143c593d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_145238e00.h"
#include "americas/src/sub_story/game/task/ai_1452dd900.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_146537e10::vf27(int32_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;

    if (a2 < 0) {
        if (((uint32_t)a3 & 0xfffffffd) != 0) {
            return 0;
        }
        v1 = 0;
    } else {
        if (a2 != 0) {
            return 1;
        }
        if ((uint32_t)a3 == 1) {
            sub_1416d5610(this, ((struct s_1400016d0_33 *)(this->f0x10_64)), a3, a4);
            return 0;
        }
        if ((uint32_t)a3 != 2) {
            if ((uint32_t)a3 != 0) {
                return 0;
            }
            sub_1416d5650(this);
            return 0;
        }
        v1 = 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

void sub_1416d5610(struct class_146537e10 *a1, struct s_141406880_1 *a2, uint8_t a3, uint64_t a4)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1416d5680(a1, a2, a3, a4);
    sub_141406880(((struct class_1463ca1c0 *)(a1)), a2);
    sub_144ecf9b0(); return;
}

void sub_1416d5650(struct class_146537e10 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 2);
    sub_144ecf9b0(); return;
}

void sub_1416d5680(struct class_146537e10 *a1, struct s_1416d5680_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_1416d5680_33 *v1;
    struct s_1416d5680_34 *v2;
    uint32_t v3;
    void *v4;
    uint128_t v5, v8;
    struct s_144e2d5a0_0 *v6;
    float v7;
    uint64_t v9, v10, v11;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1416d5680_33 *)sub_144d9f7c0(a2->f0x9c_32);
    v2 = (struct s_1416d5680_34 *)sub_145238e00(a2);
    if (v2 != NULL) {
        if (a1->f0x208_8 != 0) {
            v3 = v1->f0x1550_32;
            v4 = (void *)v2->f0x340_64;
            local_68 = *(uint128_t *)(((char *)((void *)v1)) + 5440);
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v3, 1,   &v5);
            v6 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v1);
            sub_141083180(v1->f0x8_64, ((struct s_140008a30_3 *)(local_78)), v6, v5);
            v7 = *(float_u *)&local_78[4];
            ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(v4, 42,   &v8);
            a1->f0x1e0_f32 = f32_max_x86(as_f32((uint32_t)v8), v7);
            sub_141406780(((struct s_1400016d0_33 *)(a1->f0x10_64)), local_78);
            *(uint128_t *)(((char *)((void *)a1)) + 496) = *(uint128_t *)local_78;
            a1->f0x208_8 = 0;
            if (as_f32((uint32_t)v8) > 0.0f) {
                a1->f0x209_8 = 1;
            }
            if ((uint8_t)sub_14085d760(v4, 0) != 0) {
                if ((uint8_t)sub_144eada70(v1->f0x14_32, v1->f0x40_8, 4) == 0) {
                    local_58 = 0;
                    v9 = sub_14167e840(a2, 0.5f, &local_58);
                    v10 = ((uint64_t)(uint32_t)v9 & 0xffffffffffffff00) | ((uint8_t)v9 ^ 1);
                } else {
                    v10 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                }
                *(uint64_u *)&local_78[8] = 2;
                *(uint64_u *)local_78 = 0x3f000000bf800000;
                sub_1415bd7a0(v1, v10, ((uint64_t)(local_78)));
            }
            v11 = sub_144fa1860(a2->f0x9c_32) + 3651;
            *(uint8_t *)v11 = *(uint8_t *)v11 | 0x80;
            a4 = __clobbered_r9;
        }
    }
    sub_1416d5860(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a4 = __clobbered_r9;
    }
    sub_1414064a0(a1, a2, *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768), a4);
    return;
}

void sub_1416d5860(struct class_146537e10 *a1)
{
    struct s_1416d5860_32 *v1;
    uint8_t v2, v3;

    v1 = (struct s_1416d5860_32 *)a1->f0x10_64;
    v2 = a1->f0x20a_8;
    v3 = (uint8_t)sub_1416d58c0(v1);
    a1->f0x20a_8 = v3;
    if (((v3 ^ 1) | v2) == 0) {
        sub_143c59340(v1); return;
    }
    if ((v3 | (v2 ^ 1)) == 0) {
        sub_143c593d0(v1->f0x9c_32); return;
    }
    return;
}

int8_t sub_1416d58c0(struct s_145238e00_0 *a1)
{
    struct s_1416d58c0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1416d58c0_32 *)sub_145238e00(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x236_8;
    }
    return v2;
}
