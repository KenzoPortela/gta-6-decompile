#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140545db0.h"
#include "unsorted/1401eb240.h"
#include "unsorted/14020ab20.h"
#include "unsorted/140531240.h"
#include "unsorted/1456c8380.h"

uint64_t sub_140545db0(uint32_t a1, struct s_1456c8380_0 *a2, struct s_1456c8380_1 *a3)
{
    uint64_t v1, v3;
    struct s_1456c8380_0 *v2;
    void *v4;

    if (a1 != 0) {
        v1 = a1;
        v2 = a2;
        v3 = (v1 << 3) + (v1 << 4);
        for (;;) {
            if ((uint8_t)sub_1456c8380(v2, a3) != 0) break;
            if (v3 == 24) {
                v2 = (void *)a2 + v1 * 24;
                break;
            }
            v2 = (void *)v2 + 24;
            v3 = v3 - 24;
        }
    } else {
        v1 = 0;
        v2 = a2;
    }
    v4 = (void *)a2 + v1 * 24;
    return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v2 != v4);
}
