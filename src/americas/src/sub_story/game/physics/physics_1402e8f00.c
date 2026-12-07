#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1402e8f00.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e150.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/network_145373ee0.h"

void *sub_1402e8f00(void *a1, uint64_t a2)
{
    uint32_t v1, v5;
    uint64_t v2, v3;
    void *v4;
    uint8_t local_38[32];

    v1 = a2 * 9;
    sub_145373ee0(local_38, "%u_%u_VCM", *(uint32_u *)a1, ((v1 >> 11) ^ v1) * 0x8001);
    v2 = sub_144fc21d0(local_38, 0);
    v3 = sub_144e7e150(sub_144ddb100(3), (uint32_t)v2, 9, 1);
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v5 = *(uint32_u *)v3 * 9;
        v4 = (void *)(((v5 >> 11) ^ v5) * 0x8001 == *(uint32_u *)a1 ? v3 : 0);
    }
    return v4;
}
