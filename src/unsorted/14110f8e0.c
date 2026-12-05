#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14110f8e0.h"
#include "unsorted/141046f40.h"
#include "unsorted/144fd51c0.h"

int32_t sub_14110f8e0(struct s_14110f8e0_0 *a1)
{
    uint8_t v1, v3, v5;
    uint32_t v2;
    uint64_t v4;

    if (a1->f0xb13_8 != 1) {
        v1 = a1->f0xb10_8;
        if ((uint32_t)((uint64_t)v1 - 1) <= 1) {
            v2 = a1->f0xb08_32 + 1000;
            v3 = v1;
            for (;;) {
                v4 = sub_144fd53c0();
                if (v2 >= (uint32_t)v4) {
                    return v4;
                }
                a1->f0xb08_32 = v2;
                v5 = (v3 == 1) + 1;
                a1->f0xb10_8 = v5;
                v2 = v2 + 1000;
                v3 = v5;
            }
        }
        if (v1 != 0) {
            return (uint64_t)v1;
        }
        a1->f0xb10_8 = 1;
        v4 = sub_144fd53c0();
    } else {
        a1->f0xb10_8 = 0;
        v4 = 0;
    }
    a1->f0xb08_32 = v4;
    return v4;
}
