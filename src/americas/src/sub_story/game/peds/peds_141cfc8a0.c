#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141cfc8a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_141cd3390.h"

uint64_t sub_141cfc8a0(void *a1, uint32_t a2)
{
    int32_t v1;
    struct s_141cfc8a0_32 *v2, *v5;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_1476514c0;
    if (v1 < 1) {
        return v1;
    }
    if (*(uint64_u *)&g_1476513c0 == (uint64_t)a1) {
        v2 = (struct s_141cfc8a0_32 *)&g_1476513c0;
        v3 = v1;
    } else {
        v4 = v1;
        v5 = (struct s_141cfc8a0_32 *)&g_1476513c0;
        for (;;) {
            v3 = v4 - 1;
            if (v4 == 1) {
                return v3;
            }
            if (v5->f0x10_64 != (uint64_t)a1) {
                v4 = v3;
                v5 = (void *)v5 + 16;
            } else {
                break;
            }
        }
        v2 = (void *)v5 + 16;
    }
    v2->f0x8_32 = a2;
    return v3;
}
