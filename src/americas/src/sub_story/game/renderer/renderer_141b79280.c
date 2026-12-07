#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b79280.h"
#include "americas/src/sub_story/game/renderer/renderer_141b79360.h"

struct s_141b79280_0 *sub_141b79280(struct s_141b79280_0 *a1, struct s_141b79280_1 *a2)
{
    uint32_t v1, v4;
    uint16_t v2, v3;

    sub_141b79360(a1);
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0xc14_8 = a2->f0xc14_8;
    a1->f0xc15_8 = a2->f0xc15_8;
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0xc_32 = a2->f0xc_32;
    if (a2->f0x10_16 <= 2048) {
        a1->f0x10_16 = 0;
        v1 = a2->f0x10_32;
        v2 = (uint16_t)v1 < 2047 ? v1 : 2047;
        memcpy((void *)a1 + 18, (void *)a2 + 18, v2);
        *(uint8_t *)((void *)a1 + v2 + 18) = 0;
        a1->f0x10_16 = v2;
    }
    if (a2->f0x812_16 <= 1024) {
        a1->f0x812_16 = 0;
        v3 = a2->f0x812_16;
        v4 = v3 < 1023 ? (uint32_t)v3 : 1023;
        memcpy((void *)a1 + 2068, (void *)a2 + 2068, v4);
        *(uint8_t *)((void *)a1 + v4 + 2068) = 0;
        a1->f0x812_16 = v4;
    }
    return a1;
}
