#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453a0720.h"

void sub_1453a0720(void *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v3;
    int64_t v2;
    void *v4, *v5, *v6, *v7;

    v1 = a5;
    v2 = a6 * a2;
    v3 = (uint64_t)a1 + v2;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (__builtin_expect(!!(v1 == 2), 0)) {
            if (v2 >= 1) {
                do {
                    v4 = a1 + a2;
                    *(uint16_u *)a3 = *(uint16_u *)a1;
                    a1 = v4;
                    a3 = a3 + a4;
                } while ((uint64_t)a1 < v3);
            }
        } else if (v1 == 4) {
            if (v2 >= 1) {
                do {
                    v5 = a1 + a2;
                    *(uint32_u *)a3 = *(uint32_u *)a1;
                    a1 = v5;
                    a3 = a3 + a4;
                } while ((uint64_t)a1 < v3);
            }
        } else {
            if (v2 < 1) {
                return;
            }
            if (__builtin_expect(!!(v1 != 8), 1)) {
                do {
                    memcpy(a3, a1, v1);
                    a1 = a1 + a2;
                    a3 = a3 + a4;
                } while ((uint64_t)a1 < v3);
            } else {
                do {
                    v6 = a1 + a2;
                    *(uint64_u *)a3 = *(uint64_u *)a1;
                    a1 = v6;
                    a3 = a3 + a4;
                } while ((uint64_t)a1 < v3);
            }
        }
    } else if (v2 >= 1) {
        do {
            v7 = a1 + a2;
            *(uint8_t *)a3 = *(uint8_t *)a1;
            a1 = v7;
            a3 = a3 + a4;
        } while ((uint64_t)a1 < v3);
    }
    return;
}
