#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456a36b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_143828780.h"

int8_t sub_1456a36b0(struct s_1456a36b0_0 *a1, uint64_t a2, uint64_t a3, struct s_1456a36b0_3 *a4)
{
    uint64_t v1, v3, v5;
    struct s_1456a36b0_32 *v2;
    uint32_t v4;
    void *v6;

    if (a1->f0x40_8 != 1) {
        return a4->f0x4_32 != 0;
    }
    if (a1->f0xf4_32 == 0) {
        return a4->f0x4_32 != 0;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a1->f0xf8_64 + (v1 << 3));
        if (v2->f0x0_32 != (uint32_t)a2) goto continue_b4;
        if (v2->f0x4_32 != (uint32_t)a3) goto continue_b4;
        v3 = VCALL(a1, 11)(a1, (uint32_t)v1, 1);
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
        if ((uint8_t)v3 == 0) goto continue_b4;
        v4 = a4->f0x4_32;
        if (v4 != a4->f0x0_32) {
            v5 = v4;
        } else {
            sub_14382fb30(a4, (v4 > 1 ? v4 >> 1 : 1) + v4);
            v5 = a4->f0x4_32;
        }
        v6 = (void *)a4->f0x8_64;
        a4->f0x4_32 = v5 + 1;
        *(uint32_u *)(v6 + ((uint64_t)(uint32_t)v5 << 2)) = v1;
    continue_b4:
        v1 = v1 + 1;
    } while (v1 < a1->f0xf4_32);
    return a4->f0x4_32 != 0;
}
