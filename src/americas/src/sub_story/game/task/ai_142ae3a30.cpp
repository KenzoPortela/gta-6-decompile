#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ae3a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140656600.h"
#include "americas/src/sub_story/game/stats/stats_1408ad090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t class_1463246b0::vf17(uint64_t a2, void *a3, uint64_t a4)
{
    uint128_t xmm1;
    uint16_t v1;
    uint32_t v2;
    float v3, v19, v24;
    struct s_142ae3a30_32 *v4, *v12;
    void *v5, *v10, *v13, *v14, *v18, *v23, *v25, *v26;
    uint64_t v6, v7, v8, v9, v15, v16, v20, v22;
    uint128_t v11, v17, v21;
    uint8_t local_79;
    uint64_t local_78;
    uint64_t local_70;

    v1 = this->f0x10_16;
    if (v1 == 0) {
        v2 = 0;
        v3 = 0.0f;
        v4 = NULL;
    } else {
        v5 = (void *)this->f0x8_64;
        local_70 = a2;
        v6 = (uint32_t)v1 << 3;
        local_78 = (uint64_t)a3;
        local_79 = a4;
        v7 = 0;
        v8 = a4;
        v2 = 0;
        v9 = 0;
        v4 = NULL;
        v3 = 0.0f;
        do {
            v10 = *(ptr_u *)(((char *)(v5)) + v7);
            if (v10 == NULL) goto continue_b12;
            v11 = VCALL(v10, 11)(v10);
            if (v2 == (uint32_t)v9) {
                v9 = (v2 < 2 ? 1 : v2 >> 1) + v2;
                v12 = (struct s_142ae3a30_32 *)sub_144d9c140(8, v9 << 4);
                if (v2 != 0) {
                    memcpy(v12, v4, (uint64_t)v2 << 4);
                }
                if (v4 != NULL) {
                    sub_144d9c130(((uint64_t)(v4)));
                }
                v4 = v12;
            }
            if (v4 != NULL) {
                v13 = ((char *)((void *)v4)) + ((uint64_t)v2 << 4);
                *(uint32_u *)v13 = v11;
                *(ptr_u *)(((char *)(v13)) + 8) = v10;
            }
            v8 = __clobbered_r9;
            xmm1 = __clobbered_xmm1;
            v2 = v2 + 1;
            v3 = as_f32((uint32_t)v11) + v3;
        continue_b12:
            v7 = v7 + 8;
        } while (v6 != v7);
        if (v2 == 1) {
            v14 = (void *)v4->f0x8_64;
            VCALL(v14, 17)(v14);
            sub_144d9c130(((uint64_t)(v4)));
            return a2;
        }
        a4 = (v8 & 0xffffffffffffff00) | (uint8_t)a4;
    }
    if ((uint8_t)a4 == 0) {
        v15 = *(uint64_u *)a3;
        v16 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
        *(uint64_u *)a3 = v16;
        v17 = insert128(xmm1, as_u32((float)(int32_t)((uint32_t)v16 & 0x7fffff) * 1.1920929e-7f), 0, 32);
    } else {
        v17 = sub_1408adac0();
    }
    if (v2 == 0) {
        v18 = (void *)v4->f0x8_64;
        VCALL(v18, 17)(v18);
        sub_144d9c130(((uint64_t)(v4)));
        return a2;
    }
    v19 = as_f32((uint32_t)v17) * v3;
    v20 = (uint64_t)v2 << 4;
    v21 = 0;
    v22 = 0;
    for (;;) {
        v23 = ((char *)((void *)v4)) + v22;
        v24 = as_f32((uint32_t)v21) + *(float_u *)v23;
        v21 = insert128(v21, as_u32(v24), 0, 32);
        if (v24 >= v19) break;
        v22 = v22 + 16;
        if (v20 == v22) {
            v25 = (void *)v4->f0x8_64;
            VCALL(v25, 17)(v25);
            sub_144d9c130(((uint64_t)(v4)));
            return a2;
        }
    }
    v26 = *(ptr_u *)(((char *)(v23)) + 8);
    VCALL(v26, 17)(v26, v21);
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
        return a2;
    }
    return a2;
}
