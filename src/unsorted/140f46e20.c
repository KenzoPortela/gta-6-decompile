#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f46e20.h"
#include "unsorted/14002e380.h"
#include "unsorted/14033c250.h"
#include "unsorted/144fb1a90.h"
#include "unsorted/144fd0110.h"
#include "unsorted/1450879e0.h"

int32_t sub_140f46e20(struct class_146535930 *a1, struct s_140f46e20_1 *a2, int16_t a3)
{
    uint8_t v1, v4;
    uint64_t v2;
    bool v3;
    uint32_t v5, v6, v7;

    v1 = *(uint8_t *)(a2->f0x40_64 + 60);
    v2 = sub_1450879e0(a2->f0x7e_8);
    v3 = a3 == -1;
    if (v3 || (uint8_t)v2 != 6) {
        if (v3) {
            return 2 - (uint32_t)((a3 != -1) | (v1 == 255));
        }
        v4 = v1;
    } else {
        if ((uint32_t)sub_144fb1a90(a1, (uint16_t)a3) == (v1 != 255 ? (uint32_t)v1 : 0xffffffff)) {
            return 0;
        }
        v4 = *(uint8_t *)(a2->f0x40_64 + 60);
    }
    if (v4 == 255) {
        return 1;
    }
    v5 = 0;
    v6 = 1;
    for (;;) {
        v6 = (int16_t)sub_144fd0110(a1, v5) >= a3 ? 2 : v6;
        v7 = v5 + 1;
        if ((uint32_t)v4 + 1 == v7) {
            return v6;
        }
        v5 = v7;
    }
}
