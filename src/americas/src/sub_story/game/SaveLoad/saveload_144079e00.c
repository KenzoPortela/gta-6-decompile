#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144079e00.h"

uint64_t sub_144079e00(void *a1)
{
    void *v1, *v5, *v7;
    uint8_t v2, v3, v4, v8, v9, v11;
    uint64_t v6, v10;

    v1 = *(ptr_u *)a1;
    for (;;) {
    continue_b1:
        v2 = *(uint8_t *)v1;
        if (v2 > 60) {
            v3 = 0;
            break;
        }
        if (__builtin_expect(!!(!(((uint64_t)0x100002600 >> ((uint64_t)v2 & 0x3f)) & 1)), 0)) {
            if (v2 != 60) {
                if (v2 != 45) {
                    v3 = 0;
                    break;
                }
                v3 = 1;
                break;
            }
            if (*(uint8_t *)(v1 + 1) == 33) {
                if (*(uint8_t *)(v1 + 2) == 45) {
                    if (*(uint8_t *)(v1 + 3) == 45) {
                        v1 = v1 + 4;
                        for (;;) {
                            *(ptr_u *)a1 = v1;
                            v4 = *(uint8_t *)v1;
                            if (v4 == 45) {
                                if (*(uint8_t *)(v1 + 1) == 45 && *(uint8_t *)(v1 + 2) == 62) break;
                            } else if (v4 == 0) goto continue_b1;
                            v1 = v1 + 1;
                        }
                        v1 = v1 + 3;
                        *(ptr_u *)a1 = v1;
                        continue;
                    }
                }
            }
            v3 = 0;
            break;
        }
        v1 = v1 + 1;
        *(ptr_u *)a1 = v1;
    }
    v5 = v1 + v3;
    *(ptr_u *)a1 = v5;
    v6 = strtoull(v5, 0, (*(uint8_t *)(v5 + 1) & 0xdf) == 88 ? (uint32_t)16 : 10);
    v7 = *(ptr_u *)a1;
    for (;;) {
        v8 = *(uint8_t *)v7;
        if (v8 > 60) goto continue_144079ec6;
        if (!(((uint64_t)0x1000000100002601 >> ((uint64_t)v8 & 0x3f)) & 1)) goto continue_144079ec6;
        v9 = v8;
        for (;;) {
        continue_b34:
            if (v9 > 60) break;
            v10 = v9;
            if (__builtin_expect(!!(((uint64_t)0x100002600 >> (v10 & 0x3f)) & 1), 0)) {
                v7 = v7 + 1;
                *(ptr_u *)a1 = v7;
                v9 = *(uint8_t *)v7;
            } else {
                if (v9 != 60 || *(uint8_t *)(v7 + 1) != 33) break;
                if (*(uint8_t *)(v7 + 2) != 45) break;
                if (*(uint8_t *)(v7 + 3) != 45) break;
                v7 = v7 + 4;
                for (;;) {
                    *(ptr_u *)a1 = v7;
                    v11 = *(uint8_t *)v7;
                    if (v11 == 45) {
                        if (*(uint8_t *)(v7 + 1) == 45 && *(uint8_t *)(v7 + 2) == 62) break;
                    } else if (v11 == 0) {
                        v9 = v11;
                        goto continue_b34;
                    }
                    v7 = v7 + 1;
                }
                v7 = v7 + 3;
                *(ptr_u *)a1 = v7;
                v9 = *(uint8_t *)v7;
            }
        }
        return v3 == 0 ? v6 : -v6;
    continue_144079ec6:
        v7 = v7 + 1;
        *(ptr_u *)a1 = v7;
    }
}
