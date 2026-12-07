#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143ef7f30.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/audio/audio_14107c430.h"
#include "americas/src/sub_story/game/system/system_1454f11f0.h"

int8_t sub_143ef7f30(struct s_143ef7f30_0 *a1, struct s_1454f11f0_0 *a2)
{
    uint32_t v1, v4;
    uint64_t v2, v3;
    struct s_143ef7f30_32 *v5;

    v1 = a1->f0x8_32;
    if (v1 == 20) {
        v2 = (uint64_t)&g_14abc4750;
    } else {
        if (v1 != 6) {
            v3 = sub_14107c780(a2, v1);
            if (v3 == 0) {
                return 0;
            }
            v2 = v3;
            a1->f0x8_64 = v2;
            return 1;
        }
        v2 = (uint64_t)&g_14abc3fe0;
    }
    v4 = a1->f0x28_32;
    if (!(v4 - 6 > 12)) {
        v5 = (void *)&g_14abc3cb0 + (((uint64_t)v4 << 7) + ((uint64_t)v4 << 3));
    } else {
        v5 = (struct s_143ef7f30_32 *)sub_14107c780(a2, v4);
        if (v5 == NULL) {
            return 0;
        }
    }
    a1->f0x28_64 = (uint64_t)v5;
    v3 = v5->f0x8_64;
    a1->f0x20_64 = v3;
    a1->f0x8_64 = v2;
    return 1;
}
