#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400fce80.h"

int8_t sub_1400fce80(uint32_t a1)
{
    uint32_t v1, v2, v5, v7;
    uint64_t v3, v4;
    uint8_t v6;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_149df7a28;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_149df7a30;
    v4 = v2 & a1;
    v5 = *(uint32_u *)(v3 + v4 * 12);
    if (((v5 == a1) | (v5 == 0)) != 0) {
        v6 = v5 != 0;
    } else {
        do {
            v4 = ((uint32_t)((v3 + 12 + v4 * 12 - v3) >> 2) * 0xaaaaaaab) & v2;
            v7 = *(uint32_u *)(v3 + v4 * 12);
            v6 = v7 != 0;
        } while (v7 != 0 && v7 != a1);
    }
    if (v6 != 0) {
        return 1;
    }
    return 0;
}
