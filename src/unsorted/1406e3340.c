#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406e3340.h"
#include "unsorted/1405949b0.h"
#include "unsorted/1406e33d0.h"

float sub_1406e3340(int32_t a1, int32_t a2)
{
    uint32_t v1, v3;
    float v2;
    uint128_t v4;
    int32_t v5, v6;

    if (a1 >= 1) {
        v1 = a1;
        v2 = 1.0f;
        v3 = 0;
        for (;;) {
            v2 = 1.0f / (float)a2 * v2;
            v4 = sub_140598d10(v1, (uint32_t)a2);
            v5 = (int32_t)v1 / a2;
            v3 = as_u32(f32_fma(v2, (float)as_f64((uint64_t)v4), as_f32(v3)));
            v6 = f64_to_i32_trunc(as_f64((uint64_t)sub_1406e33d0((uint32_t)v5)));
            if (v6 <= 0) {
                return as_f32(v3);
            }
            v1 = v6;
        }
    }
    return 0.0f;
}
