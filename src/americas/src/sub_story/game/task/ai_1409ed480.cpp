#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1409ed480.h"
#include "americas/src/sub_story/game/audio/audio_1400f6360.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbc30.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

int32_t class_14631cdd0::vf86(uint32_t a2)
{
    void *v1;
    uint8_t local_108[256];

    this->vf89(a2, local_108, 256, 0);
    v1 = (void *)strrchr(local_108, 46);
    if (v1 != NULL) {
        *(uint8_t *)v1 = 0;
    }
    return sub_144fc21d0(local_108, 0);
}

void *class_14631cdd0::vf89(uint32_t a2, void *a3, int32_t a4, uint32_t a5)
{
    void *v1, *v2;

    this->vf90(a2, a3, (uint32_t)a4, a5);
    v1 = (void *)strrchr(a3, 47);
    if (v1 == NULL) {
        return a3;
    }
    v2 = ((char *)(v1)) + 1;
    return memmove(a3, v2, strlen(v2) + 1);
}

void *class_14631cdd0::vf90(uint32_t a2, void *a3, int32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v5, v6, v7;
    void *v3, *v4;
    uint64_t local_30;

    v1 = a5;
    v2 = a4;
    sub_144dac8f0(a3, ((void *)(*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)((a2 >> 10) & 0x3f) << 3) + 9640) + (a2 & 0x3ff) * 48 + 32)), v2);
    if (v1 == 0) {
        return a3;
    }
    v3 = (void *)strrchr(a3, 46);
    if (v3 == NULL) {
        return a3;
    }
    v4 = ((char *)(v3)) + 1;
    v5 = sub_14056ee50(v4);
    if ((uint32_t)v5 != 0xffff) {
        v6 = ((uint64_t)(sub_144ebbc30((uint32_t)v5, v1)));
        local_30 = v6;
        if (v6 != 0) {
            v7 = strlen(v4);
            sub_144dac8f0(v4, &local_30, v7 + v2 - strlen(v3));
            return a3;
        }
    }
    *(uint8_t *)v3 = 0;
    return a3;
}
