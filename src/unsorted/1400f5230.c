#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400f5230.h"
#include "unsorted/140004c80.h"

void sub_1400f5230(struct s_1400f5230_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = a1->f0x20_64 + 16;
    if ((*(uint8_t *)v1 & 1) == 0) {
        v2 = 0;
    } else {
        v2 = 0xbf800000;
    }
    a1->f0x0_32 = v2;
    if ((*(uint8_t *)v1 & 2) == 0) {
        v3 = 0;
    } else {
        v3 = 0xbf800000;
    }
    a1->f0x4_32 = v3;
    return;
}
