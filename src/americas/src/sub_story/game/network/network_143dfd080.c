#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dfd080.h"
#include "americas/src/sub_story/game/audio/audio_1419a4e50.h"
#include "americas/src/sub_story/game/audio/audio_1419a4e80.h"

uint64_t sub_143dfd080(void *a1)
{
    struct s_143dfd080_32 *v1;
    void *v2;
    uint32_t v3, v4, v5;
    uint64_t v6, v7;

    v1 = *(ptr_u *)a1;
    v2 = (void *)v1->f0x0_64;
    if (v2 != NULL) {
        v3 = v1->f0x20_32;
        v4 = v1->f0x28_32;
        v5 = v1->f0x30_32;
        v6 = (int32_t)v1->f0x38_32;
        v7 = sub_1419a4e80(v1->f0x8_32, v1->f0x10_32, v1->f0x18_32);
        v1 = (struct s_143dfd080_32 *)sub_1419a4e50(v3, v4, v5);
        *(ptr_u *)v2 = (void *)v1 + (v7 + v6);
    }
    return (uint64_t)v1;
}
