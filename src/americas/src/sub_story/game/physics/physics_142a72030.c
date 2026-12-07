#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142a72030.h"
#include "americas/src/sub_story/game/audio/audio_1406699b0.h"
#include "americas/src/sub_story/game/system/system_140c9dc20.h"
#include "americas/src/sub_story/game/system/system_142a4c1b0.h"

int32_t sub_142a72030(void *a1, uint8_t a2, void *a3, void *a4, uint32_t a5)
{
    uint128_t v1, v2;
    uint64_t v3;
    uint32_t v4;
    uint8_t local_78[53];

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    v3 = sub_142a4c220();
    if ((uint8_t)v3 != 0) {
        v4 = a5;
        *(ptr_u *)local_78 = (void *)&g_146315d80;
        *(uint128_t *)&local_78[16] = v_shuffle32x4(v1, v1, 0, 1, -1, 4);
        *(uint128_t *)&local_78[32] = v_shuffle32x4(v2, v2, 0, 1, -1, 4);
        *(uint32_u *)&local_78[48] = v4;
        *(uint8_t *)&local_78[52] = a2;
        v3 = sub_1406699b0(a1 + 16, local_78, 64);
    }
    return v3;
}
