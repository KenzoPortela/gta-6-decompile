#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14025f330.h"
#include "unsorted/140049600.h"
#include "unsorted/14025f410.h"
#include "unsorted/144eae470.h"
#include "unsorted/145122010.h"
#include "unsorted/145122560.h"

int32_t sub_14025f330(struct s_14025f330_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5, v6;
    void *v7;

    v1 = (uint32_t)sub_1451224f0(a1);
    if (v1 < 1) {
        return 0;
    }
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    if (a1->f0x5c_8 == 0) {
        return 0;
    }
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        v7 = (void *)(a1->f0x8_64 + v4);
        if (*(uint8_t *)(v7 + 24) != 2) goto continue_b4;
        if ((uint8_t)sub_145122560(v7) != 0) goto continue_b4;
        if (sub_144eae890(*(uint32_u *)(v7 + 4)) != 0) goto continue_b4;
        if ((uint32_t)v5 == f32_to_i32_trunc((float)v1 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v3 & 0x7fff))) {
            sub_14025f410(v7, 1);
            return (v5 & 0xffffffffffffff00) | 1;
        }
        v5 = (uint32_t)v5 + 1;
    continue_b4:
        v6 = v6 + 1;
        v4 = v4 + 28;
    } while (v6 < a1->f0x5c_8);
    return 0;
}
