#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14191f860.h"

float sub_14191f860(void *a1, int32_t a2)
{
    uint64_t v1;
    void *v2;
    float v3;

    if (__builtin_expect(!!(a2 > 3), 0)) {
        return 0.0f;
    }
    v1 = (uint32_t)a2;
    v2 = a1 + (v1 << 3);
    v3 = *(float_u *)(v2 + 3024);
    return f32_fma(*(float_u *)(v2 + 3028) - v3, *(float_u *)(a1 + (v1 << 2) + 3056), v3);
}
