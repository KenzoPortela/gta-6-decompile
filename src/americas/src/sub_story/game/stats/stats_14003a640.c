#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14003a640.h"

int8_t sub_14003a640(void *a1, void *a2, uint8_t a3, uint64_t a4)
{
    float v1;

    v1 = *(float_u *)(a1 + ((int64_t)(int32_t)(a3 != 0 ? (uint32_t)a4 : (uint32_t)(a4 + 2)) << 2) + 48);
    if (v1 > 0.0f) {
        *(float_u *)a2 = v1;
    }
    return v1 > 0.0f;
}
