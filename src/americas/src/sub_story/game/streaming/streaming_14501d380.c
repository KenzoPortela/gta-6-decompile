#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14501d380.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"

int8_t sub_14501d380(uint32_t a1)
{
    return sub_14501d390(a1);
}

int8_t sub_14501d390(uint32_t a1)
{
    return sub_14501d3a0(a1);
}

int8_t sub_14501d3a0(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)((*(uint8_t *)&g_149974abc != 0 ? v1 + (uint64_t)&g_14abbf3b4 : v1 + 0x14abdf3af) + 56);
        if (v3 != 255) {
            if (*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1)) != 0xffff) {
                return *(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4)) != 0;
            }
        }
    }
    return 0;
}
