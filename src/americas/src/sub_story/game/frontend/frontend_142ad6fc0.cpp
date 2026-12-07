#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142ad6fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14040ca90.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ecc50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407923e0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/physics/physics_140bfcc10.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/frontend/frontend_142ad6f90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145cc3120.h"

uint64_t class_1463256a0::vf1(void *a2)
{
    struct s_142ad6fc0_33 *v1;
    struct s_142ad6fc0_34 *v2;
    void *v3, *v4;
    struct s_140872830_2 *v5;
    float v6, v8;
    uint128_t v7;
    v256_t v9;
    struct s_142ad6fc0_35 *v10;
    uint128_t local_c8;
    uint8_t local_b0[56];
    uint128_t local_78;
    uint8_t local_68[56];

    v1 = (struct s_142ad6fc0_33 *)sub_1406ecc50(*(uint32_u *)(*(uint64_u *)a2 + 16));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v2 = (struct s_142ad6fc0_34 *)sub_145cc3120(this->f0x8_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = ((char *)((void *)this)) + 16;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v3)) & 7) != 0) {
        local_c8 = *(uint128_t *)v3;
    } else {
        v4 = (void *)v1->f0x18_64;
        if (v4 == NULL) {
            local_c8 = 0;
        } else {
            VCALL(v4, 4)(v4, &local_c8);
        }
    }
    v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    local_78 = local_c8;
    sub_140872830(v2, &local_78, v5, 0);
    v2->f0x124_32 = v1->f0x14_32;
    sub_140dbdf50(((struct s_140185da0_0 *)(local_b0)));
    *(uint8_t *)&local_b0[52] = *(uint8_t *)&local_b0[52] | 8;
    *(uint32_u *)local_b0 = 0x49742400;
    v6 = this->f0x20_f32;
    if (v6 > 0.0f) {
        v7 = (uint128_t)as_u32(v6);
    } else {
        v7 = v1->f0x88_32;
    }
    *(uint32_u *)&local_b0[4] = v7;
    *(uint32_u *)&local_b0[8] = v7;
    v8 = this->f0x24_f32;
    *(uint32_u *)&local_b0[32] = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v8), insert128(v7, as_u32(as_f32((uint32_t)v7) * -0.01f * v8), 0, 32), (uint128_t)as_u32(v8));
    *(v256_u *)local_68 = *(v256_u *)local_b0;
    v9 = *(v256_u *)&local_b0[24];
    *(v256_u *)&local_68[24] = v9;
    v10 = (struct s_142ad6fc0_35 *)sub_140dbe000(v2, ((struct s_140057960_0 *)(local_68)));
    if (v10 != NULL) {
        sub_142ad7130(((struct s_140bfcc10_0 *)(*(uint64_u *)a2)), v10->f0x10c_32);
    }
    v1 = (struct s_142ad6fc0_33 *)VCALL(v2, 0)(v2, 1);
    return (uint64_t)v1;
}

void sub_142ad7130(struct s_142ad7130_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7;
    void *v3, *v6;

    v1 = a1->f0xec_32;
    if (v1 != a1->f0xe8_32) {
        v2 = v1;
        v3 = (void *)a1->f0xf0_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v4 << 2);
        v5 = a1->f0xec_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = (void *)a1->f0xf0_64;
            if (v5 != 1) {
                memcpy(v3, v6, (uint64_t)v5 << 2);
            } else {
                *(uint32_u *)v3 = *(uint32_u *)v6;
            }
        }
        v7 = a1->f0xf0_64;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            sub_144d9c130(v7);
        }
        a1->f0xf0_64 = (uint64_t)v3;
        a1->f0xe8_32 = v4;
        v2 = a1->f0xec_32;
    }
    a1->f0xec_32 = v2 + 1;
    *(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v2 << 2)) = a2;
    return;
}
