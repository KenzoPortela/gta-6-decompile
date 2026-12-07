#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_144c0d080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179d200.h"
#include "americas/src/sub_story/game/stats/stats_141d7b380.h"
#include "americas/src/sub_story/game/physics/physics_143162910.h"
#include "americas/src/sub_story/game/physics/physics_143164770.h"
#include "americas/src/sub_story/game/vfx/vfx_144bfd530.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144c0d080(void *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    sub_144c0d090(a1, a2, a3, a4, a5, a6); return;
}

void sub_144c0d090(void *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t rbx;
    uint8_t v1, v2;
    uint32_t v3;
    void *v4;
    struct s_144c0d090_34 *v5;
    uint64_t v6, v7, v8, v9, v10, v11, v12;
    uint64_t local_90;
    uint8_t local_88[16];
    uint64_t local_70;
    uint8_t local_68[28];
    uint8_t local_4c[20];

    if ((uint8_t)sub_141d7b380() != 0) {
        v1 = a5;
        v2 = a6 & v1;
        v3 = (rbx & 0xffffffffffffff00) | v2;
        if (v2 == 1) {
            if (sub_140a54d90() != 0) {
                v4 = (void *)sub_140a54d90();
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 29))(v4)   == 0) goto L_b13;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint64_u *)&local_68[8] = 0;
            if (v5->f0x8_8 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint64_u *)&local_68[8] = 0;
        }
        sub_14525fbb0(local_4c);
        *(uint32_u *)&local_4c[16] = 0;
        *(uint64_u *)&local_4c[8] = 0;
        *(uint64_u *)&local_68[16] = a3;
        *(uint32_u *)local_68 = a2;
        *(uint32_u *)&local_68[24] = a4;
        *(uint8_t *)&local_4c[16] = v1;
        sub_144f61f00(local_88);
        *(uint32_u *)&local_4c[12] = *(uint32_u *)local_88;
        ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_88))->ctor_2();
        sub_14179d200(((struct class_1463cdd30 *)(local_88)), ((struct s_14179d200_1 *)(local_68)), v3);
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_88[8]) != 0) {
            local_70 = *(uint64_u *)&local_88[8];
            sub_144bfd530(a1, &local_70);
            v6 = *(uint64_u *)a1;
            v7 = *(uint64_u *)&g_14abce178;
            local_90 = v6;
            if (((v7 + 0x1fffff >= v6) & (v7 <= v6)) == 1) {
                v8 = *(uint64_u *)&g_14abce1e8;
                v9 = (uint64_t)&local_90 - v8;
                if (((v9 > 0xffffff) | ((uint64_t)&local_90 < v8)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v9 >> 9)) = 1;
                }
            }
            sub_143164770(*(uint64_u *)&local_88[8], &local_90);
            return;
        }
    }
L_b13:
    v10 = *(uint64_u *)&g_14abce178;
    *(uint64_u *)a1 = 0;
    if (v10 != 0) {
        return;
    }
    v11 = *(uint64_u *)&g_14abce1e8;
    v12 = (uint64_t)a1 - v11;
    if (((v12 > 0xffffff) | ((uint64_t)a1 < v11)) != 0) {
        return;
    }
    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v12 >> 9)) = 1;
    return;
}
