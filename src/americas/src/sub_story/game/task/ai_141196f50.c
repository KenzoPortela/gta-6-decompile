#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141196f50.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/task/ai_1454fe7b0.h"

int32_t sub_141196f50(struct s_141196f50_0 *a1, void *a2, struct s_141196f50_2 *a3)
{
    struct s_1454fe7b0_1 *v1;
    uint32_t v2;
    uint16_t v3, v6, v7, v9;
    int16_t v4;
    struct s_141196f50_33 *v5;
    void *v8;
    uint64_t v10, v11, v12, v13, v14, v15, v16;
    uint16_t local_82;
    uint16_t local_80;
    uint16_t local_7e;
    uint16_t local_7c;
    uint16_t local_7a;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1454fe7b0_1 *)a1->f0xa0_64;
    if (v1 == NULL) {
        v2 = a1->f0xc4_32;
        local_70 = (uint64_t)a2;
        local_78 = (uint64_t)a1;
        if (v2 == 0) {
            return 0xffff;
        }
        v3 = a3->f0x6_16;
        v4 = a3->f0x2_16;
        v5 = *(ptr_u *)(local_78 + 152);
        local_7e = a3->f0x0_16;
        v6 = a3->f0xa_16;
        local_7a = v3;
        v7 = a3->f0x4_16;
        v8 = (void *)v5->f0x10_64;
        local_7c = v6;
        v9 = a3->f0x8_16;
        local_80 = v7;
        local_82 = v9;
        v10 = 0;
        v11 = 24;
        v12 = 12;
        do {
            v13 = (mulhi_u64(v10 >> 2, 0x2c0b02c0b02c0b03) >> 4) * 0x3ff0;
            v14 = *(uint64_u *)(v8 + (((uint32_t)v10 / 372) << 4));
            v15 = v14 + (v11 - v13);
            if ((*(uint8_t *)(v15 + 1) & 8) != 0 || *(int8_t *)(v15 - 15) < 0) goto continue_b13;
            v16 = v14 + (v12 - v13);
            if (*(int16_u *)v16 >= v4 || *(int16_u *)(v16 + 4) >= (int16_t)local_7a || *(int16_u *)(v16 + 8) >= (int16_t)local_7c || (int16_t)local_7e >= *(int16_u *)(v16 + 2) || (int16_t)local_80 >= *(int16_u *)(v16 + 6) || (int16_t)local_82 >= *(int16_u *)(v16 + 10)) goto continue_b13;
            local_68 = *(uint128_t *)local_70;
            if ((uint8_t)sub_144f0dea0(local_78, &local_68, *(uint32_u *)(v15 - 20), 0.0f) != 0) {
                return v10;
            }
        continue_b13:
            v10 = v10 + 1;
            v11 = v11 + 44;
            v12 = v12 + 44;
        } while (v2 != (uint32_t)v10);
        v10 = 0xffff;
    } else {
        local_58 = *(uint128_t *)a2;
        v10 = (uint32_t)sub_1454fe7b0(a1, v1, &local_58, a3);
    }
    return v10;
}
