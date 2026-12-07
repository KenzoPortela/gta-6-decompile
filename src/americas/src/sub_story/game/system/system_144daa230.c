#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144daa230.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"

int8_t sub_144daa230(void *a1, int32_t a2, uint32_t a3)
{
    uint32_t v1;
    float v2;
    uint64_t v3;
    uint64_t local_48;
    uint64_t local_40;

    v1 = *(uint32_u *)a1 + a2;
    *(uint32_u *)a1 = v1;
    if (v1 < a3) {
        sub_144daa2b0(&local_48);
        v2 = (float)a2;
        v3 = *(uint64_u *)QueryPerformanceCounter;
        do {
            ((fn_t)v3)(&local_40);
        } while (!((float)(int64_t)(local_40 - local_48) * *(float_u *)&g_149e4f5c4 > v2));
    }
    return v1 < a3;
}
