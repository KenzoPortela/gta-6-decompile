#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409e1bc0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1403dc2f0.h"

uint64_t sub_1409e1bc0(void *a1, uint64_t a2)
{
    uint64_t v1;
    uint32_t v2, v4;
    void *v3;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a2 >> 16)) {
        v2 = 0xffff;
    } else {
        v3 = *(ptr_u *)v1;
        if (v3 == NULL) {
            v2 = 0xffff;
        } else if ((uint16_t)(a2 >> 32) == 0xfffe) {
            v2 = 0xfffe;
        } else {
            v2 = (uint16_t)sub_1403dc2f0(v3, a2 >> 32);
        }
    }
    v4 = ~(*(uint32_u *)(a1 + ((uint64_t)(v2 >> 4) << 2) + 116) >> ((uint8_t)(v2 << 1) & 0x1f));
    return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v4 & 3) == 0);
}
