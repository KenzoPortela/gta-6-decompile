#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1451c93b0.h"
#include "americas/src/sub_story/game/animation/animation_140303030.h"

int32_t sub_1451c93b0(struct s_1451c93b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v10, v12, v13, v14, v15;
    bool v2, v7;
    uint64_t v4, v9, v11;
    void *v6, *v8;

    v1 = a2 & 0x3fffff;
    v2 = v1 == 0x3fffff;
    if (__builtin_expect(!!(v2), 1)) {
        v3 = 0xffffffff;
    } else {
        v3 = v1;
    }
    v4 = a1->f0x18_64 + ((uint64_t)v3 << 1);
    *(uint16_u *)v4 = ((uint32_t)*(uint16_u *)v4 & 0xfffffe7f) | 0x80;
    v5 = a1->f0xec_32;
    if (v5 == 0) {
        return v5;
    }
    v6 = (void *)a1->f0xf0_64;
    v7 = v1 != 0x3fffff;
    v8 = v6;
    v9 = (uint64_t)v5 << 2;
    while ((v10 = *(uint32_u *)v8 & 0x3fffff, (uint8_t)(v10 == 0x3fffff ? (uint32_t)v2 : (uint32_t)((v1 == v10) & v7)) == 0)) {
        if (v9 == 4) {
            return v5;
        }
        v8 = v8 + 4;
        v9 = v9 - 4;
    }
    v11 = (uint64_t)v8 - (uint64_t)v6;
    v12 = v11 >> 2;
    if ((uint32_t)(v11 >> 2) == -1) {
        v13 = v5;
    } else {
        v14 = v5 - 1;
        if (v14 == (uint32_t)(v11 >> 2)) {
            v13 = v14;
        } else {
            v15 = *(uint32_u *)(v6 + ((uint64_t)v14 << 2));
            *(uint32_u *)(v6 + ((uint64_t)(uint32_t)(v11 >> 2) << 2)) = v15;
            v12 = a1->f0xec_32 - 1;
            v13 = v15;
        }
        a1->f0xec_32 = v12;
    }
    return v13;
}
