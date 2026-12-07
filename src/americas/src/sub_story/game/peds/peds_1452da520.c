#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1452da520.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"

uint64_t sub_1452da520(struct class_1461fa450 *a1, uint32_t a2, struct s_1404e92f0_2 *a3)
{
    void *v1;
    uint128_t v2;
    uint16_t v3;
    uint64_t v4;
    struct s_1452da520_32 *v5;
    float v6;

    v1 = (void *)a1->f0x38_64;
    v2 = sub_1404e92f0(a1->f0x30_32, v1, a3);
    v3 = a1->f0x40_16;
    if (v3 == 0) {
        return 0xffffffff;
    }
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v1 + (v4 << 3));
        if (v5->f0x8_32 != a2 || (*(uint32_u *)((void *)a3 + ((uint64_t)((uint32_t)v4 >> 5) << 2) + 24) >> ((uint32_t)v4 & 0x1f)) & 1) goto continue_1452da587;
        if (!(as_f32((uint32_t)v2) >= v5->f0xc_f32)) goto continue_1452da587;
        v6 = v5->f0x10_f32;
        if (0.0f > v6 || v6 >= as_f32((uint32_t)v2) || v5->f0x14_8 != 0) {
            return v4;
        }
    continue_1452da587:
        v4 = v4 + 1;
    } while (v3 != v4);
    return 0xffffffff;
}
