#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401117e0.h"
#include "unsorted/1450879e0.h"

int8_t sub_1401117e0(uint8_t a1, uint8_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == 22) {
        v1 = 0;
    } else {
        v2 = sub_1450879e0(a2);
        v1 = ((uint8_t)v2 & 0xfe) == 4;
    }
    return v1;
}
