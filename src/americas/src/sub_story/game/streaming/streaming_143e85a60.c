#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e85a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"
#include "americas/src/sub_story/game/network/network_1420a1910.h"

int32_t sub_143e85a60(struct s_143e85a60_0 *a1)
{
    struct s_143e85a60_32 *v1;
    void *v2;
    int64_t v3;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x36d40bf6d8ea1b16;
    }
    v1 = *(ptr_u *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else if ((v1->f0x14_8 & 4) == 0) {
        v2 = (void *)v1 + 40;
    } else {
        v2 = (void *)v1->f0x28_64;
    }
    v3 = sub_1420a1910(v2);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v3;
    return v3;
}
