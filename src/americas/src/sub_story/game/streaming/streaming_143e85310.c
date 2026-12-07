#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e85310.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb0380.h"

uint64_t sub_143e85310(struct s_143e85310_0 *a1)
{
    struct s_143e85310_32 *v1;
    void *v2;
    uint64_t v3;
    uint64_t local_18;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x953e3d745ebd5f97;
    }
    v1 = *(ptr_u *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else if ((v1->f0x14_8 & 4) == 0) {
        v2 = (void *)v1 + 40;
    } else {
        v2 = (void *)v1->f0x28_64;
    }
    sub_143eb2b50(&local_18, v2);
    v3 = local_18;
    *(uint64_u *)a1->f0x8_64 = v3;
    return v3;
}
