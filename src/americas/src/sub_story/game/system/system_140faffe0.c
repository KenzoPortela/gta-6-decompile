#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140faffe0.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"

int8_t sub_140faffe0(uint32_t a1, uint32_t a2)
{
    struct s_140faffe0_32 *v1;
    void *v2;
    uint128_t v3;

    v1 = (struct s_140faffe0_32 *)sub_144eda820(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x110_64;
        if (v2 != NULL) {
            v3 = sub_140fb0030(v2, a2);
            return 1e-6f > f32_max_x86(as_f32((uint32_t)(v3 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v3));
        }
    }
    return 0;
}

float sub_140fb0030(void *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 > 18), 0)) {
        return 1.0f;
    }
    return *(float_u *)(a1 + (uint64_t)a2 * 12 + 228);
}
