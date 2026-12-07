#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14488fb10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

int8_t sub_14488fb10(void *a1, int32_t a2, void *a3, uint32_t a4)
{
    uint64_t v1, v3, v4;
    void *v2;

    if (__builtin_expect(!!(((a4 == 0) & (a2 > 0)) != 1), 0)) {
        if (a2 == 0) {
            return 0;
        }
        v1 = (uint64_t)(uint32_t)a2 << 3;
        while (*(uint32_u *)a3 != a4) {
            if (v1 == 8) {
                return 0;
            }
            a3 = a3 + 8;
            v1 = v1 - 8;
        }
        v2 = a3 + 4;
        *(uint32_u *)a1 = *(uint32_u *)v2;
        return 1;
    }
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    v2 = a3 + ((uint64_t)f32_to_i32_trunc((float)(a2 - 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v4 & 0x7fff)) << 3) + 4;
    *(uint32_u *)a1 = *(uint32_u *)v2;
    return 1;
}
