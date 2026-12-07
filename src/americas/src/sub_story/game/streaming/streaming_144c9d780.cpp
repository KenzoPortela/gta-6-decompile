#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144c9d780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14040c570.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/control/control_140a16ad0.h"
#include "americas/src/sub_story/game/task/ai_140c41c80.h"
#include "americas/src/sub_story/game/camera/camera_14148cb80.h"
#include "americas/src/sub_story/game/animation/animation_14314a030.h"
#include "americas/src/sub_story/game/peds/peds_1439a9e80.h"
#include "americas/src/sub_story/game/task/ai_143c46910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_14670d8b0::vf5(struct s_14023cbc0_0 *a2, void *a3, uint32_t a4)
{
    struct s_144c9d780_32 *v1;
    void *v2;
    struct s_144c9d780_33 *v3;
    struct s_144c9d780_34 *v4;
    struct s_1439aa7f0_0 *v5;
    uint32_t v6;
    uint128_t v7, v8, v9;
    uint64_t v10;
    uint8_t local_140[16];
    uint128_t local_128;
    uint8_t local_118[44];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[64];

    if (a4 != 0) {
        return;
    }
    v1 = (struct s_144c9d780_32 *)this->f0x18_64;
    if (v1->f0x41_8 != 1) {
        return;
    }
    if (!(as_f32(((uint32_t (*)(FD_ANYARGS))this->vt->vf4)(this)) > 0.0f)) {
        return;
    }
    v2 = ((char *)(a3)) + 80;
    sub_145227d00(((struct s_1403805c0_0 *)(v2)), local_118);
    v3 = ((struct s_1400cacd0_33 *)(*(ptr_u *)local_118));
    v4 = (struct s_144c9d780_34 *)sub_14503fa30(((struct s_1403805c0_0 *)(v2)));
    if (((v4 == NULL) | (v3 == NULL)) != 0) {
        return;
    }
    if ((uint8_t)sub_144e238f0(v4->f0x9c_32) == 0) {
        return;
    }
    v5 = (struct s_1439aa7f0_0 *)sub_14040c570(v4);
    if (v5 == NULL) {
        return;
    }
    local_128 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    ((struct class_14671b038 *)((struct class_14671b038 *)local_118))->ctor();
    *(ptr_u *)local_118 = (void *)&g_14671dde8;
    *(uint128_t *)local_b8 = 0;
    v6 = v3->f0x84_32;
    *(uint128_u *)local_140 = 0;
    if ((uint32_t)sub_14314a030(a2, v6, 1, ((struct class_14671dde8 *)(local_118)), 0, *(uint64_u *)local_140, *(uint64_u *)&local_140[8])   == 1) {
        if (9999999000.0f > *(float_u *)&local_118[40] && 9999999000.0f > *(float_u *)&local_118[24]) {
            sub_143c46910(local_118, local_88);
            local_a8 = *(uint128_t *)(((char *)((void *)v4)) + 112);
            sub_144dc3790(&local_a8, &local_98);
            v7 = v_fsub32x4(*(uint128_t *)&local_88[48], local_98);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if (100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
                local_128 = *(uint128_t *)&local_88[48];
            }
        }
    }
    *(uint64_u *)local_88 = 0x7f8000007f800000;
    *(uint64_u *)&local_88[8] = 0x7f8000007f800000;
    sub_1439aa7f0(v5, v1->f0x38_8, v1->f0x3c_32, v1->f0x42_8, 2, ((uint64_t)(&local_128)), ((uint64_t)(local_88)));
    *(ptr_u *)local_118 = (void *)&g_14671dde8;
    sub_140c41f70(((struct s_140003fc0_0 *)(local_b8)));
    v10 = *(uint64_u *)&local_b8[8];
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    return;
}
