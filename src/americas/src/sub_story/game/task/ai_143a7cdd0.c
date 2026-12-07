#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a7cdd0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/peds/peds_142071420.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/task/ai_1450de4f0.h"

int32_t sub_143a7cdd0(struct s_143a7cdd0_0 *a1, struct s_143a7cdd0_1 *a2, void *a3, float a4)
{
    uint32_t v1, v2, v3, v5, v6, v8, v11, v12, v15, v16, v17, v18, v23;
    uint64_t v4, v7, v13;
    void *v9;
    struct s_143a7cdd0_33 *v10;
    int16_t v14;
    struct s_143a7cdd0_35 *v19;
    float v20;
    struct s_143a7cdd0_36 *v21;
    uint8_t v22;
    uint8_t local_68[12];

    v1 = a1->f0x8_32;
    if ((int8_t)v1 < 0) {
        return 0;
    }
    if (((v1 & 1) | (a1->f0x18_32 & 0x400)) != 0) {
        return 0;
    }
    v2 = a1->f0x4_32;
    if (((uint8_t)v2 & 0xf) != 0) {
        v3 = v2;
        v4 = 0;
        for (;;) {
            v5 = (v3 >> 4) & 0xfffff;
            v6 = (uint32_t)(v4 + v5) / 1365;
            v7 = *(uint64_u *)(*(uint64_u *)(a2->f0x88_64 + 16) + (v6 << 4)) + (uint64_t)(v5 - v6 * 1365 + (uint32_t)v4) * 12;
            v8 = *(uint32_u *)v7;
            if (v8 == -1) goto continue_b11;
            v9 = (void *)(v7 + 4);
            if (*(uint16_u *)v9 == 0xffff) goto continue_b11;
            v10 = (struct s_143a7cdd0_33 *)sub_144f0eb80(v8, 0);
            if (v10 == NULL) goto continue_b11;
            v11 = *(uint16_u *)v9;
            v12 = ((v11 >> 2) * 0x5817) >> 21;
            v13 = *(uint64_u *)(*(uint64_u *)(v10->f0x98_64 + 16) + (v12 << 4)) + (uint64_t)(v12 * 0xfffffe8c + v11) * 44;
            v14 = *(uint32_u *)(v13 + 8);
            if (v14 >= 0 && (int8_t)v14 <= -1 && (*(uint32_u *)(v13 + 24) & 0x800) == 0) {
                v15 = a1->f0x4_32 & 0xf;
                break;
            }
        continue_b11:
            v16 = a1->f0x4_32;
            v17 = (uint32_t)v4 + 1;
            v18 = v16 & 0xf;
            if (v17 >= v18) {
                v4 = v17;
                v15 = v18;
                break;
            }
            v3 = v16;
            v4 = v17;
        }
        if ((uint32_t)v4 != v15) {
            return 0;
        }
    }
    v19 = *(ptr_u *)a3;
    v20 = a4 * a4;
    if (v19->f0x170_f32 > v20) {
        v21 = (struct s_143a7cdd0_36 *)a2->f0x98_64;
        v22 = a1->f0x24_8;
        sub_1450deea0(a2, (uint32_t)(((uint64_t)a1 - *(uint64_u *)(v21->f0x10_64 + ((uint32_t)v22 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v21->f0x18_64 + ((uint64_t)v22 << 2)), local_68);
        v19->f0x170_f32 = v20;
        v23 = *(uint32_u *)&local_68[8];
        v19->f0x164_64 = *(uint64_u *)local_68;
        v19->f0x16c_32 = v23;
        v19->f0x160_8 = 1;
    }
    return 0;
}
