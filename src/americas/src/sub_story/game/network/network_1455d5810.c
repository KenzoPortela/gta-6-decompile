#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455d5810.h"
#include "americas/src/sub_story/game/physics/physics_1401dc4a0.h"

int64_t sub_1455d5810(uint8_t a1)
{
    float v1, v2, v3;

    v1 = f32_fma(*(float_u *)(g_14a15e260 + ((uint64_t)a1 << 2)), 0.0011111111f, -0.6666667f);
    v2 = v1;
    if (v1 > 1.0f) {
        v2 = 1.0f;
    }
    if (0.0f > v1) {
        v3 = 0.0f;
    } else {
        v3 = v2 * 20000.0f;
    }
    return f32_to_i64_trunc(v3);
}
