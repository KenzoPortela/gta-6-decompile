#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14024fa60.h"
#include "unsorted/140086830.h"
#include "unsorted/140d8c210.h"

float class_14671d7a0::vf4(uint64_t a2, void *a3)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;
    float v5;
    uint8_t v6, v9;
    struct s_140d8c210_0 *v7;
    uint128_t v8;
    int64_t v10;
    uint8_t local_69;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        v2 = 0x3f800000;
    } else {
        v3 = (void *)this->f0x10_64;
        v4 = 0;
        v5 = 0.0f;
        v6 = 1;
        do {
            v7 = ((struct s_140086830_43 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v7 == NULL) goto continue_b7;
            local_69 = 0;
            ((void (*)(FD_ANYARGS))sub_140d8c210)(v7, a2, &local_69,   &v8);
            v9 = local_69;
            if (!f32_lessgreater(as_f32((uint32_t)v8), 0.0f) && !f32_unordered(as_f32((uint32_t)v8), 0.0f) && (v9 & 1) != 0) {
                *(uint8_t *)a3 = 1;
                return 0.0f;
            }
            v5 = as_f32((uint32_t)v8) + v5;
            v6 = v6 & v9;
        continue_b7:
            v4 = v4 + 8;
        } while ((uint64_t)v1 << 3 != v4);
        v10 = this->f0xc_32;
        *(uint8_t *)a3 = *(uint8_t *)a3 | (v6 & 1);
        v2 = as_u32(f32_min_x86(1.0f, v5 / (float)v10));
    }
    return as_f32(v2);
}
