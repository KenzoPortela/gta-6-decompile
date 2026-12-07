#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14024fa60.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/stats/stats_140d8c210.h"

float class_14671d7a0::vf4(uint64_t a2, void *a3)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4, v5;
    float v6;
    uint8_t v7, v10;
    struct s_140d8c210_0 *v8;
    uint128_t v9;
    bool v11;
    int64_t v12;
    uint8_t local_69;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        v2 = 0x3f800000;
    } else {
        v3 = (void *)this->f0x10_64;
        v4 = (uint64_t)v1 << 3;
        v5 = 0;
        v6 = 0.0f;
        v7 = 1;
        do {
            v8 = ((struct s_140086830_43 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v8 == NULL) goto continue_b7;
            local_69 = 0;
            ((void (*)(FD_ANYARGS))sub_140d8c210)(v8, a2, &local_69,   &v9);
            v10 = local_69;
            v11 = f32_unordered(as_f32((uint32_t)v9), 0.0f);
            if (!f32_lessgreater(as_f32((uint32_t)v9), 0.0f) && !v11 && (v10 & 1) != 0) {
                *(uint8_t *)a3 = 1;
                return 0.0f;
            }
            v6 = as_f32((uint32_t)v9) + v6;
            v7 = v7 & v10;
        continue_b7:
            v5 = v5 + 8;
        } while (v4 != v5);
        v12 = this->f0xc_32;
        *(uint8_t *)a3 = *(uint8_t *)a3 | (v7 & 1);
        v2 = as_u32(f32_min_x86(1.0f, v6 / (float)v12));
    }
    return as_f32(v2);
}
