#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143238520.h"

void *sub_143238520(void *a1, uint64_t a2)
{
    uint64_t v1, v2;
    uint128_t v3;
    void *v4;
    float v5, v6;

    if ((uint32_t)a2 == 0) {
        return NULL;
    }
    v1 = ((uint64_t)(uint32_t)(a2 - 1) << 4) + (uint64_t)a1;
    if ((int32_t)a2 >= 2) {
        v2 = (uint64_t)((uint32_t)a2 - 2) << 4;
        v3 = *(uint32_u *)(v1 + 8);
        do {
            v4 = a1 + v2;
            v5 = *(float_u *)(v4 + 8);
            v6 = as_f32((uint32_t)v3) + 1e-6f;
            v1 = v5 > v6 ? (uint64_t)v4 : v1;
            v2 = v2 - 16;
            v3 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v6 < v5), 0, 32), (uint128_t)as_u32(v5), v3);
        } while (v2 != -16);
    }
    return *(ptr_u *)v1;
}
