#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401ff220.h"
#include "unsorted/144e77710.h"

int32_t sub_1401ff220(uint32_t a1)
{
    uint32_t v1, v2, v6, v9, v10;
    uint64_t v3, v4;
    void *v5, *v11;
    uint8_t v7, v8;

    v1 = *(uint32_u *)&g_148fc3210;
    if (((a1 == 0) | (v1 == 0)) != 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_148fc3218;
    v4 = v2 & a1;
    v5 = (void *)(v3 + (v4 << 4));
    v6 = *(uint32_u *)v5;
    v7 = v6 != 0;
    v8 = v7;
    if (((v6 != a1) & v7) == 1) {
        for (;;) {
            v4 = (uint32_t)(((v4 << 4) + (v3 + 16) - v3) >> 4) & v2;
            v5 = (void *)(v3 + (v4 << 4));
            v9 = *(uint32_u *)v5;
            v8 = v9 != 0;
            if (v9 == 0) break;
            if (v9 == a1) break;
        }
    }
    if (v8 == 0) {
        return 0;
    }
    v10 = ((uint64_t)v5 - v3) >> 4;
    for (;;) {
        if (v1 == v10) break;
        v11 = (void *)(v3 + ((uint64_t)v10 << 4));
        if (*(uint32_u *)v11 == 0) goto continue_1401ff2c4;
        if (v10 == v1) break;
        return sub_144e7ac10(v11 + 8);
    continue_1401ff2c4:
        v10 = v10 + 1;
    }
    return 0;
}
