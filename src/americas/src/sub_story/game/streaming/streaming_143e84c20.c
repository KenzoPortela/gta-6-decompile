#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e84c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"
#include "americas/src/sub_story/game/network/network_1420a1950.h"

uint64_t sub_143e84c20(struct s_143e84c20_0 *a1)
{
    struct s_143e84c20_32 *v1;
    void *v2;
    uint64_t v3;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xe6f5ef355d60987e;
    }
    v1 = *(ptr_u *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else if ((v1->f0x14_8 & 4) == 0) {
        v2 = (void *)v1 + 40;
    } else {
        v2 = (void *)v1->f0x28_64;
    }
    v3 = sub_1420a1950(v2);
    *(uint64_u *)a1->f0x8_64 = v3;
    return v3;
}
