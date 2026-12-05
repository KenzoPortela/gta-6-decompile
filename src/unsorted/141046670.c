#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141046670.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1452b43a0.h"

void sub_141046670(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_141046670_32 *v1;
    uint32_t v2, v3, v8;
    uint64_t v4, v5, v6;
    void *v7;
    int32_t v9;

    v1 = (struct s_141046670_32 *)sub_1452b66e0(a3);
    if (v1 == NULL) {
        v2 = 0x7fff;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = v1->f0x4_32;
    if (v3 == 0) {
        v2 = 0x7fff;
        *(uint32_u *)a1 = v2;
        return;
    }
    v4 = v1->f0x8_64;
    if ((~a2 & 0x7fff) == 0) {
        v2 = *(uint32_u *)v4;
        *(uint32_u *)a1 = v2;
        return;
    }
    v5 = (uint64_t)v3 << 2;
    v6 = 0;
    for (;;) {
        v7 = (void *)(v4 + v6);
        v8 = *(uint32_u *)v7;
        if (v8 == a2) break;
        v6 = v6 + 4;
        if (v5 == v6) {
            v7 = (void *)(v4 + v5);
            break;
        }
    }
    v9 = v8 == a2 ? (uint32_t)(((uint64_t)v7 - v4) >> 2) : 0xffffffff;
    if ((uint32_t)v9 == v3 - 1) {
        v2 = 0x7fff;
        *(uint32_u *)a1 = v2;
        return;
    }
    if (v9 > -1) {
        v4 = v4 + ((uint64_t)(uint32_t)v9 << 2) + 4;
    }
    v2 = *(uint32_u *)v4;
    *(uint32_u *)a1 = v2;
    return;
}
