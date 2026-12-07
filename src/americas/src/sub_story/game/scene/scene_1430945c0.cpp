#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1430945c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/scene/scene_143094170.h"
#include "americas/src/sub_story/game/scene/scene_1430945b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_1463c9030::vf1(void *a2, void *a3, struct s_140001440_32 *a4, uint64_t a5)
{
    uint32_t v1;
    struct s_1430945c0_33 *v2;
    uint128_t v3;
    void *v4;
    float v5, v6, v7, v8, v9;
    uint8_t local_60[8];
    uint128_t local_58;

    v1 = a4->f0x9c_32;
    v2 = (struct s_1430945c0_33 *)a5;
    local_58 = *(uint128_t *)(((char *)((void *)a4)) + 64);
    v3 = sub_143094410(a3, &local_58, v1);
    v4 = ((char *)(a2)) + 808;
    sub_1430944a0(v4, ((struct s_14002cac0_1 *)(local_60)), 0x130d448);
    if (*(uint8_t *)local_60 != 1) {
        sub_14042fa70(((struct class_14633aab0 *)(v2->f0x50_64)), 0xa27f482b, v3);
        return sub_1430944e0(((struct s_140001550_33 *)(v4)), 0x130d448, v3);
    }
    v5 = *(float_u *)&local_60[4];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = this->f0x8_f32;
    v7 = *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    if (!(as_f32((uint32_t)v3) > v5)) {
        if (!(v5 > as_f32((uint32_t)v3))) {
            v3 = (uint128_t)as_u32(v5);
            sub_14042fa70(((struct class_14633aab0 *)(v2->f0x50_64)), 0xa27f482b, v3);
            return sub_1430944e0(((struct s_140001550_33 *)(v4)), 0x130d448, v3);
        }
        v8 = f32_fma(-v6, v7, v5);
        if (!(as_f32((uint32_t)v3) > v8)) {
            v3 = (uint128_t)as_u32(v8);
            sub_14042fa70(((struct class_14633aab0 *)(v2->f0x50_64)), 0xa27f482b, v3);
            return sub_1430944e0(((struct s_140001550_33 *)(v4)), 0x130d448, v3);
        }
    } else {
        v9 = f32_fma(v6, v7, v5);
        if (!(v9 > as_f32((uint32_t)v3))) {
            v3 = (uint128_t)as_u32(v9);
            sub_14042fa70(((struct class_14633aab0 *)(v2->f0x50_64)), 0xa27f482b, v3);
            return sub_1430944e0(((struct s_140001550_33 *)(v4)), 0x130d448, v3);
        }
    }
    sub_14042fa70(((struct class_14633aab0 *)(v2->f0x50_64)), 0xa27f482b, v3);
    return sub_1430944e0(((struct s_140001550_33 *)(v4)), 0x130d448, v3);
}
