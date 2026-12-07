#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141045960.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef30.h"

int32_t sub_141045960(struct s_141045970_0 *a1)
{
    if (a1 != NULL) {
        return sub_141045970(a1);
    }
    return 0;
}

int8_t sub_141045970(struct s_141045970_0 *a1)
{
    uint8_t v1;
    uint128_t v2;

    if (__builtin_expect(!!(a1->f0x1e8_32 == 3), 0)) {
        v1 = 0;
    } else {
        v2 = VCALL(a1, 26)(a1);
        v1 = 1e-6f > f32_max_x86(as_f32((uint32_t)(v2 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v2));
    }
    return v1;
}
