#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1401bd1f0(struct s_1401bd1f0_0 *a1, void *a2, int32_t a3)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    *(uint128_u *)a1 = 0;
    if (a2 == NULL) {
        return;
    }
    if (a3 > 14) {
        v1 = a3 + 1;
        v2 = (void *)sub_144f97130(v1);
        v3 = (uint32_t)a3;
        a1->f0x0_64 = (uint64_t)v2;
        memcpy(v2, a2, v3);
        a1->f0x8_16 = a3;
        a1->f0xa_16 = v1;
        a1->f0xf_8 = 0;
        if (v2 == NULL) {
            return;
        }
        v4 = v2 + v3;
    } else {
        memcpy(a1, a2, (int64_t)a3);
        a1->f0xf_8 = (uint8_t)a3 | 0x80;
        v4 = (void *)a1 + (uint8_t)a3;
    }
    *(uint8_t *)v4 = 0;
    return;
}
