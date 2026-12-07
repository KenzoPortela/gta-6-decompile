#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143541fd0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/physics/physics_14060a8c0.h"
#include "americas/src/sub_story/game/physics/physics_14060a900.h"

void class_1465f6180::sub_143541fd0(float a2, uint128_t a3)
{
    int32_t v1, v4;
    void *v2, *v8;
    int64_t v3;
    float v5, v6, v7, v9;

    v1 = this->f0x14_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((char *)((void *)this)) + 79;
    v3 = 0;
    v4 = v1;
    do {
        v5 = (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v2)) - 1) * 0.0625f;
        v6 = v5 - a2;
        v7 = f32_fma(0.0625f, (float)(int32_t)(uint32_t)*(uint8_t *)v2, v6);
        if (v7 > 0.0f) {
            v8 = ((char *)(v2)) - 47;
            v9 = f32_min_x86(v5, 0.5f * v7);
            sub_14060a900(((struct s_14060a860_0 *)(v8)), insert128(a3, as_u32(v5 - v9), 0, 32));
            sub_14060a8c0(((struct s_14060a860_0 *)(v8)), insert128(a3, as_u32(v9 - v6), 0, 32));
            v4 = this->f0x14_32;
            a3 = __clobbered_xmm2;
        }
        v3 = v3 + 1;
        v2 = ((char *)(v2)) + 64;
    } while (v3 < v4);
    return;
}
