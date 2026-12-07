#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140035f60.h"

uint64_t sub_140035f60(uint64_t a1, fn_t a2, struct s_140035f60_2 *a3)
{
    uint64_t v1, v2;
    uint8_t local_10[6];
    uint8_t local_8[6];

    v1 = a3->f0x8_64;
    if (__builtin_expect(!!(a1 == 0), 0)) {
        *(uint32_u *)local_10 = a3->f0x12_32;
        *(uint16_u *)&local_10[4] = a3->f0x16_16;
        v2 = a2(v1, local_10, 1, 0);
    } else {
        *(uint16_u *)&local_8[4] = a3->f0x16_16;
        *(uint32_u *)local_8 = a3->f0x12_32;
        v2 = a2(a1, v1, local_8, 1, 0);
    }
    return v2;
}
