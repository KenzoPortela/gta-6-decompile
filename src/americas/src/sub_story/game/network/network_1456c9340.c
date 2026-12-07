#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456c9340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_1456c9340(void *a1, int32_t a2, float a3)
{
    void *v1, *v2, *v3;
    float v4;

    v1 = a1 + (int64_t)a2 * 336;
    v2 = v1 + 16;
    v3 = v1 + 36;
    *(float_u *)v3 = a3;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 14))(v2)   == 0) {
        v4 = *(float_u *)v3;
        if (v4 > 0.0f) {
            *(uint32_u *)(v1 + 52) = (uint32_t)f32_to_i64_trunc(v4 * 1000.0f) + *(uint32_u *)&g_14abbef40;
        }
    }
    return;
}
