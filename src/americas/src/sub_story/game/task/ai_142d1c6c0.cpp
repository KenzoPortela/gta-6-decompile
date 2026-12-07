#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d1c6c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400678d0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/physics/physics_14012afe0.h"
#include "americas/src/sub_story/game/task/ai_14072fa90.h"
#include "americas/src/sub_story/game/peds/peds_14072fac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140731720.h"
#include "americas/src/sub_story/game/task/ai_140826460.h"
#include "americas/src/sub_story/game/renderer/renderer_141044b60.h"
#include "americas/src/sub_story/game/task/ai_141c38c50.h"
#include "americas/src/sub_story/game/task/ai_141c38d10.h"
#include "americas/src/sub_story/game/task/ai_142d19770.h"
#include "americas/src/sub_story/game/task/ai_142d19bc0.h"
#include "americas/src/sub_story/game/task/ai_142d1ca20.h"
#include "americas/src/sub_story/game/task/ai_143a94d10.h"
#include "americas/src/sub_story/game/peds/peds_143aa1120.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"

void class_1463763a0::vf18(struct s_142d1c6c0_1 *a2, struct s_142d19770_2 *a3)
{
    float v1, v7;
    struct s_142d1c6c0_32 *v2, *v8;
    uint32_t v3, v10, v15;
    struct s_144ef3e20_0 *v4;
    void *v5, *v11, *v16, *v18, *v20;
    int32_t v6, v12, v24, v26;
    struct s_1453a7b60_0 *v9;
    struct s_142d1c6c0_33 *v13;
    struct s_142d1c6c0_34 *v14;
    uint64_t v17, v22;
    uint128_t v19, v21;
    struct s_143aa1120_3 *v23;
    bool v25;
    uint128_t local_268;
    uint8_t local_258[64];

    if (this->f0x5a_8 != 1) {
        return;
    }
    v1 = this->f0x3c_f32;
    if (v1 > 0.0f) {
        v2 = (struct s_142d1c6c0_32 *)a2->f0x0_64;
        *(uint128_t *)local_258 = v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0);
        if ((int32_t)sub_14072fa90(((void *)(v2->f0x2a070_64))) >= 1) {
            v3 = 0;
            for (;;) {
                v4 = (struct s_144ef3e20_0 *)sub_14072fc80(v2->f0x2a070_64, v3);
                if (v4 == NULL) goto continue_b7;
                v5 = (void *)sub_144ef3e20(v4);
                if (v5 != NULL) {
                    sub_142d1c940(((struct class_14669c1d0 *)(this)), local_258, v5, a3);
                }
            continue_b7:
                v6 = v3 + 1;
                if (v6 < (int32_t)sub_14072fa90(((void *)(v2->f0x2a070_64)))) {
                    v3 = v6;
                } else {
                    break;
                }
            }
        }
    }
    v7 = this->f0x40_f32;
    if (v7 > 0.0f) {
        v8 = (struct s_142d1c6c0_32 *)a2->f0x0_64;
        *(uint128_t *)local_258 = v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0);
        v9 = (struct s_1453a7b60_0 *)v8->f0x2a070_64;
        if ((int32_t)sub_1453a7b60(v9) >= 1) {
            v10 = 0;
            for (;;) {
                v11 = (void *)sub_1453a7bd0(v9, v10);
                if (v11 != NULL) {
                    sub_142d1c940(((struct class_14669c1d0 *)(this)), local_258, v11, a3);
                    v9 = (struct s_1453a7b60_0 *)v8->f0x2a070_64;
                }
                v12 = v10 + 1;
                if (v12 < (int32_t)sub_1453a7b60(v9)) {
                    v10 = v12;
                } else {
                    break;
                }
            }
        }
    }
    v13 = (struct s_142d1c6c0_33 *)a2->f0x10_64;
    if (v13 != NULL && v13->f0x30_16 != 0) {
        v14 = ((struct s_1400682f0_33 *)(((char *)((void *)v13)) + 32));
        v15 = 0;
        do {
            v16 = (void *)v14->f0x8_64;
            v17 = (uint64_t)v15 << 6;
            ((struct class_1465283b0 *)((struct class_1465283b0 *)local_258))->ctor();
            sub_142d1ca20(a3, ((struct s_142d1ca20_1 *)(local_258)));
            ((struct class_1465283b0 *)((struct class_1465283b0 *)local_258))->dtor();
            v18 = ((char *)(v16)) + v17;
            v19 = *(uint128_t *)(((char *)(v18)) + 16);
            v20 = (void *)((uint64_t)((uint32_t)a3->f0x8_16 - 1) * 464 + a3->f0x0_64);
            *(uint64_u *)local_258 = 0x3f800000;
            *(uint64_u *)&local_258[8] = 0;
            *(uint64_u *)&local_258[16] = 0x3f80000000000000;
            *(uint64_u *)&local_258[24] = 0;
            *(uint64_u *)&local_258[32] = 0;
            *(uint64_u *)&local_258[40] = 0x3f800000;
            *(uint128_t *)&local_258[48] = v19;
            v21 = *(uint32_u *)(((char *)(v18)) + 36);
            v22 = sub_142d19bc0(this->f0x28_8);
            v23 = (struct s_143aa1120_3 *)((struct class_14669c1d0 *)((struct class_14669c1d0 *)this))->sub_140731720();
            local_268 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
            sub_143aa1120(((struct s_143aa1120_0 *)(v20)), local_258, &local_268, v23, (uint32_t)v22);
            v24 = v15 + 1;
            v25 = v24 >= v14->f0x10_16;
            v14 = v25 ? NULL : v14;
            v26 = v25 ? 0 : v24;
            v15 = v26;
        } while (v15 != 0 || v14 != NULL);
    }
    return;
}

int8_t class_1463763a0::vf25()
{
    return this->f0x5d_8;
}

struct class_14659e650 *class_1463763a0__vf31(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a1db68));
}

void sub_142d1c940(struct class_14669c1d0 *a1, void *a2, void *a3, struct s_142d1c940_3 *a4)
{
    v256_t v1;
    void *v2;
    uint128_t v3, v4;
    uint64_t v5;
    struct s_143aa1120_3 *v6;
    uint128_t local_218;
    uint8_t local_208[64];

    ((struct class_1465283b0 *)((struct class_1465283b0 *)local_208))->ctor();
    sub_142d1ca20(a4, ((struct s_142d1ca20_1 *)(local_208)));
    ((struct class_1465283b0 *)((struct class_1465283b0 *)local_208))->dtor();
    v1 = *(v256_u *)(((char *)(a3)) + 64);
    v2 = (void *)((uint64_t)((uint32_t)a4->f0x8_16 - 1) * 464 + a4->f0x0_64);
    *(v256_u *)&local_208[16] = *(v256_u *)(((char *)(a3)) + 80);
    *(v256_u *)local_208 = v1;
    v3 = *(uint128_t *)(((char *)(a3)) + 112);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_208[48] = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    v5 = sub_142d19bc0(a1->f0x28_8);
    v6 = (struct s_143aa1120_3 *)((struct class_14669c1d0 *)(a1))->sub_140731720();
    local_218 = *(uint128_t *)a2;
    sub_143aa1120(((struct s_143aa1120_0 *)(v2)), local_208, &local_218, v6, (uint32_t)v5);
    return;
}
