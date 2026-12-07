#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118360.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_14553b9c0.h"

void sub_140118360(struct s_140118360_0 *a1, void *a2, struct s_140118360_2 *a3)
{
    uint8_t v1;
    int32_t v2;
    int64_t v3, v4;
    uint64_t v5, v8;
    struct s_140118360_32 *v6;
    uint16_t v7;
    struct s_140118360_33 *v9;
    uint32_t v10;
    uint8_t local_178[40];
    uint8_t local_150[268];

    if ((a1->f0x18_16 & a3->f0x7a_16) == 0) {
        return;
    }
    *(uint32_u *)&local_150[128] = 0;
    *(uint32_u *)&local_150[264] = 0;
    sub_14553b9c0(local_150, a3, a2);
    v1 = a1->f0x24_8;
    a1->f0x24_8 = 0;
    v2 = *(uint32_u *)&local_150[128];
    if (v2 >= 1) {
        v3 = v2;
        while (a1->f0x24_8 == 0) {
            if (a1->f0x25_8 == 1) break;
            v4 = v3 - 1;
            v5 = (uint64_t)local_178 + (v4 << 3);
            v6 = *(ptr_u *)(v5 + 176);
            v7 = v6->f0x28_16;
            if (v7 == 0) goto continue_b11;
            v8 = 0;
            while (a1->f0x24_8 == 0 && a1->f0x25_8 != 1) {
                v9 = *(ptr_u *)(v6->f0x20_64 + (v8 << 3));
                v10 = *(uint8_t *)(v9->f0x8_64 + 28);
                if ((*(uint32_u *)((void *)a1 + ((uint64_t)(v10 >> 5) << 2) + 28) >> (v10 & 0x1f)) & 1) {
                    a1->f0x10_64 = (uint64_t)a3;
                    VCALL(a1, 71)(a1, *(uint64_u *)(v5 + 40), v9);
                }
                v8 = v8 + 1;
                if (v7 == v8) break;
            }
        continue_b11:
            if (v3 <= 1) break;
            v3 = v4;
        }
    }
    a1->f0x24_8 = v1;
    a1->f0x10_64 = 0;
    return;
}
