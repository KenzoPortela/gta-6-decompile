#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fc99f0.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"

void sub_140fc99f0(struct s_140fc99f0_0 *a1, struct s_140fc99f0_1 *a2)
{
    int32_t v1;
    int64_t v2;
    uint64_t v3, v4, v8;
    void *v5, *v6, *v7, *v14;
    uint128_t v9;
    uint16_t v10;
    uint32_t v11, v12, v13;
    uint8_t local_50[38];

    v1 = a1->f0x7c_32 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = (uint64_t)(uint32_t)v1 + 1;
    v3 = ~(uint64_t)(uint32_t)v1 << 3;
    for (;;) {
        v4 = v2 << 3;
        v5 = (void *)(a1->f0x80_64 + v4);
        v6 = v5 - 8;
        v7 = *(ptr_u *)v6;
        if (v7 == NULL) {
            memmove(v6, v5, v3 + ((uint64_t)a1->f0x7c_32 << 3));
            a1->f0x7c_32 = a1->f0x7c_32 - 1;
        } else {
            v8 = VCALL(v7, 1)(v7);
            v9 = *(uint128_u *)((void *)a2 + 8);
            v10 = a2->f0x24_16;
            v11 = a2->f0x20_32;
            v12 = a2->f0x18_32;
            v13 = a2->f0x0_32;
            *(uint32_u *)local_50 = v13;
            *(uint128_u *)&local_50[8] = v9;
            *(uint32_u *)&local_50[24] = v12;
            *(uint32_u *)&local_50[28] = v8;
            *(uint32_u *)&local_50[32] = v11;
            *(uint16_u *)&local_50[36] = v10;
            v14 = *(ptr_u *)(a1->f0x80_64 + v4 - 8);
            VCALL(v14, 4)(v14, local_50, v12, v13);
        }
        if (v2 > 1) {
            v2 = v2 - 1;
            v3 = v3 + 8;
        } else {
            break;
        }
    }
    return;
}
