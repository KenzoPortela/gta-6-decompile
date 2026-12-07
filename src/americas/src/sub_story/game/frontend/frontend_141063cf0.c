#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141063cf0.h"
#include "americas/src/sub_story/game/network/network_145270e30.h"

void sub_141063cf0(void *a1)
{
    void *v1, *v4;
    uint8_t v2, v3, v5, v6, v8;
    uint64_t v7;

    v1 = *(ptr_u *)a1;
    for (;;) {
        v2 = *(uint8_t *)v1;
        if (v2 > 60) break;
        if (__builtin_expect(!!(((uint64_t)0x100002600 >> ((uint64_t)v2 & 0x3f)) & 1), 1)) {
            v1 = v1 + 1;
            *(ptr_u *)a1 = v1;
        } else {
            if (v2 != 60) break;
            if (*(uint8_t *)(v1 + 1) != 33) break;
            if (*(uint8_t *)(v1 + 2) != 45) break;
            if (*(uint8_t *)(v1 + 3) != 45) break;
            v1 = v1 + 4;
            for (;;) {
                *(ptr_u *)a1 = v1;
                v3 = *(uint8_t *)v1;
                if (__builtin_expect(!!(v3 == 45), 0)) {
                    if (*(uint8_t *)(v1 + 1) != 45 || *(uint8_t *)(v1 + 2) != 62) goto continue_141063d73;
                    v1 = v1 + 3;
                    *(ptr_u *)a1 = v1;
                    break;
                }
                if (v3 == 0) break;
            continue_141063d73:
                v1 = v1 + 1;
            }
        }
    }
    sub_145270e30(v1, 0);
    v4 = *(ptr_u *)a1;
    for (;;) {
        v5 = *(uint8_t *)v4;
        if (v5 > 60) goto continue_141063d3e;
        if (!(((uint64_t)0x1000000100002601 >> ((uint64_t)v5 & 0x3f)) & 1)) goto continue_141063d3e;
        v6 = v5;
        for (;;) {
            if (v6 > 60) break;
            v7 = v6;
            if (((uint64_t)0x100002600 >> (v7 & 0x3f)) & 1) {
                v4 = v4 + 1;
                *(ptr_u *)a1 = v4;
                v6 = *(uint8_t *)v4;
            } else {
                if (v6 != 60) break;
                if (*(uint8_t *)(v4 + 1) != 33) break;
                if (*(uint8_t *)(v4 + 2) != 45) break;
                if (*(uint8_t *)(v4 + 3) != 45) break;
                v4 = v4 + 4;
                for (;;) {
                    *(ptr_u *)a1 = v4;
                    v8 = *(uint8_t *)v4;
                    if (__builtin_expect(!!(v8 == 45), 0)) {
                        if (*(uint8_t *)(v4 + 1) != 45 || *(uint8_t *)(v4 + 2) != 62) goto continue_141063dd8;
                        v4 = v4 + 3;
                        *(ptr_u *)a1 = v4;
                        v6 = *(uint8_t *)v4;
                        break;
                    }
                    if (__builtin_expect(!!(v8 == 0), 0)) {
                        v6 = v8;
                        break;
                    }
                continue_141063dd8:
                    v4 = v4 + 1;
                }
            }
        }
        return;
    continue_141063d3e:
        v4 = v4 + 1;
        *(ptr_u *)a1 = v4;
    }
}
