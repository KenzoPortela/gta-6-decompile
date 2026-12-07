#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141a34230.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_14553b9c0.h"

void sub_141a34230(struct s_141a34230_0 *a1, uint64_t a2, uint64_t a3, struct s_14553b9c0_1 *a4)
{
    uint8_t v1;
    int32_t v2;
    int64_t v3, v4;
    uint64_t v5, v8;
    struct s_141a34230_32 *v6;
    uint16_t v7;
    struct s_141a34230_33 *v9;
    uint32_t v10;
    uint8_t local_288[40];
    uint8_t local_260[268];
    uint8_t local_150[268];

    *(uint32_u *)&local_260[128] = 0;
    *(uint32_u *)&local_150[128] = 0;
    *(uint32_u *)&local_260[264] = 0;
    *(uint32_u *)&local_150[264] = 0;
    sub_14553b9c0(local_260, a4, a2);
    sub_14553b9c0(local_150, a4, a3);
    v1 = a1->f0x2c_8;
    a1->f0x2c_8 = 0;
    v2 = *(uint32_u *)&local_260[128];
    if (v2 >= 1) {
        v3 = v2;
        while (a1->f0x2c_8 == 0) {
            if (a1->f0x2d_8 == 1) break;
            v4 = v3 - 1;
            v5 = (uint64_t)local_288 + (v4 << 3);
            v6 = *(ptr_u *)(v5 + 176);
            v7 = v6->f0x28_16;
            if (v7 == 0) goto continue_b10;
            v8 = 0;
            while (a1->f0x2c_8 == 0 && a1->f0x2d_8 != 1) {
                v9 = *(ptr_u *)(v6->f0x20_64 + (v8 << 3));
                v10 = *(uint8_t *)(v9->f0x8_64 + 28);
                if ((*(uint32_u *)((void *)a1 + ((uint64_t)(v10 >> 5) << 2) + 36) >> (v10 & 0x1f)) & 1) {
                    a1->f0x18_64 = (uint64_t)a4;
                    VCALL(a1, 2)(a1, *(uint64_u *)(v5 + 40), *(uint64_u *)(v5 + 312), v9);
                }
                v8 = v8 + 1;
                if (v7 == v8) break;
            }
        continue_b10:
            if (v3 <= 1) break;
            v3 = v4;
        }
    }
    a1->f0x2c_8 = v1;
    a1->f0x18_64 = 0;
    return;
}
