#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414d3f80.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"

uint64_t sub_1414d3f80(uint32_t a1)
{
    uint64_t v1, v3, v6, v7, v8;
    uint32_t v2;
    uint8_t v4;
    uint16_t v5;
    void *v9;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 == 0) {
        return (uint64_t)g_14abbf3b0;
    }
    v3 = v1 + (uint64_t)g_14abbf3b0;
    v4 = *(uint8_t *)(g_14abbf40a + v1);
    if (v4 != 255) {
        v5 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v4) << 1));
        if (v5 != 0xffff) {
            v6 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v4 << 4);
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                v8 = v5 * *(uint64_u *)(v6 + 8);
                v9 = *(ptr_u *)(*(uint64_u *)(g_14abbf3b8 + v1) + ((uint64_t)v4 << 3));
                return VCALL(v9, 2)(v9, a1, v7 + v8, v8);
            }
        }
    }
    return v3;
}
