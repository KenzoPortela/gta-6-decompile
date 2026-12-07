#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408b3120.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void class_146393950::vf1(struct s_1400f8e20_33 *a2, struct s_1408b3120_2 *a3)
{
    float v1, v7, v8;
    void *v2, *v3, *v15;
    uint128_t v4, v5, v6;
    uint64_t v9, v10, v12;
    struct s_1408b3120_32 *v11;
    struct class_146600350 *v13;
    uint32_t v14;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_160[258];

    if (a3->f0x18_8 != 1) {
        return;
    }
    v1 = a3->f0x10_f32;
    if (this->f0x20_8 == 0) {
        v2 = (void *)a3->f0x0_64;
    } else {
        v2 = (void *)a3->f0x0_64;
        v3 = (void *)a3->f0x8_64;
        if (v3 != NULL) {
            local_198 = *(uint128_t *)(((char *)(v2)) + 112);
            sub_144dc3790(&local_198, &local_178);
            local_1a8 = *(uint128_t *)(((char *)(v3)) + 112);
            sub_144dc3790(&local_1a8, &local_188);
            v4 = v_fsub32x4(local_188, local_178);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
            v8 = as_f32(rsqrtss(as_u32(v7)));
            v1 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7));
        }
    }
    *(uint16_u *)local_160 = 0;
    *(uint8_t *)&local_160[2] = 1;
    *(v256_u *)&local_160[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_160[72] = 0;
    *(v256_u *)&local_160[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_160[112] = 0;
    *(v256_u *)&local_160[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_160, 0, v2);
    sub_144ed0120(local_160, 1, ((void *)(a3->f0x8_64)));
    if (this->f0x18_16 == 0) {
        return;
    }
    v9 = 0;
    v10 = 0;
    v11 = NULL;
    for (;;) {
        v12 = this->f0x10_64 + v9;
        v13 = ((struct class_146600350 *)(*(ptr_u *)v12));
        if (v13 != NULL) {
            if ((uint8_t)sub_14519fae0(v13, ((struct s_1400704c0_1 *)(local_160))) == 0) goto continue_b9;
        }
        v11 = (struct s_1408b3120_32 *)(v12 + 12);
        if (!(*(float_u *)(v12 + 8) > v1)) goto continue_b9;
        if ((void *)v11 == a2) {
            return;
        }
        a2->f0x0_64 = v11->f0x0_64;
        v14 = *(uint32_u *)(v12 + 24);
        v15 = (void *)(v12 + 20);
        break;
    continue_b9:
        v10 = v10 + 1;
        if (v10 >= this->f0x18_16) {
            if ((((void *)v11 == a2) | (v11 == NULL)) != 0) {
                return;
            }
            a2->f0x0_64 = v11->f0x0_64;
            v14 = v11->f0xc_32;
            v15 = ((char *)((void *)v11)) + 8;
            break;
        }
        v9 = v9 + 32;
    }
    a2->f0xc_32 = v14;
    a2->f0x8_32 = *(uint32_u *)v15;
    return;
}
