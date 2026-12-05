#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d8c150.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140086830.h"
#include "unsorted/140d8c210.h"

float sub_140d8c150(struct s_140d8c150_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    float v4;
    struct s_140d8c210_0 *v5;
    uint128_t v6;
    uint8_t local_59;

    if (a1 == NULL) {
        return 1.0f;
    }
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 1.0f;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    v4 = 0.0f;
    do {
        v5 = *(ptr_u *)(v2 + v3);
        local_59 = 0;
        ((void (*)(FD_ANYARGS))sub_140d8c210)(v5, a2, &local_59,   &v6);
        if (!f32_lessgreater(as_f32((uint32_t)v6), 0.0f) && !f32_unordered(as_f32((uint32_t)v6), 0.0f) && local_59 != 0) {
            return 0.0f;
        }
        v4 = as_f32((uint32_t)v6) + v4;
        v3 = v3 + 8;
    } while ((uint64_t)v1 << 3 != v3);
    return f32_min_x86(1.0f, v4 / (float)(int64_t)(uint64_t)a1->f0x4_32);
}
