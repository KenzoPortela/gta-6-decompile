#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/audio/audio_1411cf530.h"

int32_t sub_1412879e0(struct s_1412879e0_0 *a1, uint32_t a2, void *a3, void *a4)
{
    bool v1;
    uint32_t v2;
    struct s_1412879e0_32 *v3;
    uint64_t v4;

    v1 = a4 == NULL;
    if (!v1) {
        *(uint64_u *)a4 = 0;
    }
    v2 = a1->f0x30_32;
    if (v2 == 0) {
        return 0xffffffff;
    }
    v3 = (struct s_1412879e0_32 *)a1->f0x28_64;
    v4 = (uint64_t)v2 << 5;
    while ((~v3->f0x10_32 & 0x410) != 0 || v3->f0x0_32 != a2 || v3->f0x8_64 != *(uint64_u *)a3) {
        if (v4 == 32) {
            return 0xffffffff;
        }
        v3 = (void *)v3 + 32;
        v4 = v4 - 32;
    }
    if (!v1) {
        *(ptr_u *)a4 = v3;
    }
    return (uint32_t)v3->f0x12_16;
}
