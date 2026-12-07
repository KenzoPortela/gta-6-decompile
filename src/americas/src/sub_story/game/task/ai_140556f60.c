#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140556f60.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"

uint64_t sub_140556f60(void *a1, uint32_t a2)
{
    uint64_t v1, v3;
    void *v2;
    struct s_140556f60_32 *v4;
    uint8_t v5;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14800a288;
        v3 = 0;
        v1 = 0;
        do {
            v4 = *(ptr_u *)(v2 + ((uint64_t)*(uint16_u *)(a1 + (v3 << 1)) << 3));
            if (v4->f0x30_32 == 0x20000) goto continue_b4;
            v5 = v4->f0x18b_8;
            v1 = v5 > (uint8_t)v1 ? (uint32_t)v5 : (uint32_t)(uint8_t)v1;
            if (v5 == 4) {
                v1 = (v1 & 0xffffffffffffff00) | 4;
                break;
            }
        continue_b4:
            v3 = v3 + 1;
        } while (a2 != v3);
    }
    return v1;
}
