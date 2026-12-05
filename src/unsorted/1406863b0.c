#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406863b0.h"
#include "unsorted/140321750.h"
#include "unsorted/140686420.h"
#include "unsorted/1411662f0.h"
#include "unsorted/141166320.h"
#include "unsorted/144e72170.h"

int8_t sub_1406863b0(struct s_1406863b0_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = a1->f0x10_64 + 156;
    if ((uint8_t)sub_140686420(*(uint32_u *)v1) == 0) {
        return 0;
    }
    v2 = sub_144e72530(*(uint32_u *)v1);
    if ((uint8_t)v2 != 0) {
        return 1;
    }
    v3 = a1->f0x6a0_32;
    if (((uint8_t)v3 & 0x40) != 0) {
        if ((uint8_t)sub_1411662f0(a1) != 0) {
            return 0;
        }
        v2 = a1->f0x6a0_32;
    } else {
        v2 = v3;
    }
    if ((int8_t)v2 < 0) {
        v2 = sub_141166320(a1);
        if ((uint8_t)v2 != 0) {
            return 0;
        }
    }
    return 1;
}
