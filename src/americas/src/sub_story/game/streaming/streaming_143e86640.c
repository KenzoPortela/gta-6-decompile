#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e86640.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"
#include "americas/src/sub_story/game/text/text_145dc3970.h"

int32_t sub_143e86640(struct s_143e86640_0 *a1)
{
    struct s_143e86640_32 *v1;
    void *v2;
    uint32_t v3;
    uint32_t local_14;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x1738b5fc246d29a8;
    }
    v1 = *(ptr_u *)a1->f0x0_64;
    if (v1 != NULL) {
        if ((v1->f0x14_8 & 4) != 0) {
            v2 = (void *)v1->f0x28_64;
        } else {
            v2 = (void *)v1 + 40;
        }
    } else {
        v2 = NULL;
    }
    sub_145dc3970(&local_14, v2);
    v3 = local_14;
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v3;
    return v3;
}
