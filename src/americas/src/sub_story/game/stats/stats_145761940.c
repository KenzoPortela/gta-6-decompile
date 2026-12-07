#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145761940.h"
#include "americas/src/sub_story/game/peds/peds_141472f50.h"
#include "americas/src/sub_story/game/streaming/streaming_141519f70.h"

void sub_145761940(struct s_141472f50_0 *a1, int32_t a2, float a3)
{
    void *v1, *v3, *v4;
    float v2, v5, v6, v7, v8;

    if (a2 == -1) {
        return;
    }
    v1 = (void *)a1 + (int64_t)a2 * 344;
    v2 = *(float_u *)(v1 + 328);
    v3 = v1 + 332;
    v4 = v1 + 336;
    v5 = v2 + *(float_u *)v3 + *(float_u *)v4;
    if (0.0f >= v5) {
        return;
    }
    if (a3 > v5) {
        sub_14151bbc0(v1);
    } else {
        v6 = -(1.0f / v5);
        sub_145761a30(v1, f32_fma(v6, v2 * a3, v2), 0);
        v7 = *(float_u *)v3;
        sub_145761a30(v1, f32_fma(v6, v7 * a3, v7), 1);
        v8 = *(float_u *)v4;
        sub_145761a30(v1, f32_fma(v6, v8 * a3, v8), 2);
    }
    sub_141472f50(a1);
    return;
}

void sub_145761a30(void *a1, float a2, uint32_t a3)
{
    *(float_u *)(a1 + ((uint64_t)a3 << 2) + 328) = a2;
    return;
}
