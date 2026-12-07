#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ebf5e0.h"

int8_t sub_140ebf5e0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v8;
    uint16_t v2;
    double v3, v4, v5, v9;
    uint32_t v6, v7, v10;

    if (a3 == 0) {
        return 0;
    }
    v1 = (uint64_t)a2 + (a3 << 1);
    v2 = *(uint16_u *)a2;
    if (__builtin_expect(!!(v2 != 45), 0)) {
        if (v2 == 43) {
            v3 = 1.0;
            a2 = a2 + 2;
        } else {
            v3 = 1.0;
        }
    } else {
        v3 = -1.0;
        a2 = a2 + 2;
    }
    if (__builtin_expect(!!((uint64_t)a2 >= v1), 0)) {
        v4 = 0.0;
    } else {
        v5 = 0.0;
        for (;;) {
            v6 = *(uint16_u *)a2;
            if ((v6 | 2) == 46) break;
            v7 = v6 - 48;
            if (v7 > 9) {
                return 0;
            }
            a2 = a2 + 2;
            v5 = f64_fma(v5, 10.0, (double)(int32_t)v7);
            v4 = v5;
            if ((uint64_t)a2 >= v1) {
                *(float_u *)a1 = (float)(v4 * v3);
                return 1;
            }
        }
        v8 = (uint64_t)a2 + 2;
        v9 = 0.0;
        while (v8 < v1) {
            v10 = (uint32_t)*(uint16_u *)v8 - 48;
            if (v10 > 9) {
                return 0;
            }
            v8 = v8 + 2;
            v9 = (v9 + (double)(int32_t)v10) * 0.1;
        }
        v4 = v9 + v5;
    }
    *(float_u *)a1 = (float)(v4 * v3);
    return 1;
}
