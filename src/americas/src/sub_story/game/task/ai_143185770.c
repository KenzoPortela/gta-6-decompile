#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143185770.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_1406d2230.h"

void *class_1463d1380__vf22(uint64_t a1, void *a2, uint32_t a3, uint64_t a4)
{
    struct s_143185770_33 *v1;
    uint16_t v2;
    struct s_143185770_34 *v3, *v5;
    uint64_t v4, v6, v8;
    void *v7;

    *(uint64_u *)a2 = 0;
    v1 = *(ptr_u *)(sub_1406d2460(a3) + 24);
    v2 = v1->f0x30_16;
    if (v2 == 0) {
        return a2;
    }
    v3 = (struct s_143185770_34 *)v1->f0x28_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint64_u *)v7;
        v4 = v8 >= a4 ? v6 : ~v6 + v4;
        v5 = (struct s_143185770_34 *)(v8 < a4 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_64 == a4) {
        *(uint64_u *)a2 = v5->f0x8_64;
    }
    return a2;
}
