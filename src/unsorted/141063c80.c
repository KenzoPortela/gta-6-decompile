#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141063c80.h"
#include "unsorted/14004b660.h"
#include "unsorted/141063cd0.h"

int8_t sub_141063c80(struct s_141063c80_0 *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1, v2, v3;

    if (a2 == 0) {
        v1 = 0;
        v2 = 0;
    } else {
        sub_141063cd0(a1);
        v1 = 8;
        v2 = 4;
    }
    v3 = a1->f0x211_8;
    a1->f0x211_8 = ((uint8_t)(a3 == 0 ? (uint32_t)v3 : (uint32_t)((v3 & 0xf3) | v1)) & 0xfb) | v2;
    return v2;
}
