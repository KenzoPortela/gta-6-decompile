#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1450008a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"

int8_t sub_1450008a0(struct s_1450008a0_0 *a1)
{
    return sub_1450008b0(a1->f0x9c_32);
}

int8_t sub_1450008b0(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;
    void *v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf420 + v1);
        if (v3 != 255) {
            if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1)) != 0xffff), 0)) {
                v4 = *(ptr_u *)(g_14abbf3e0 + v1);
                return *(uint64_u *)(v4 + ((uint32_t)v3 << 4)) != 0;
            }
        }
    }
    return 0;
}
