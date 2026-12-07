#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144113580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/network/network_1414d3f80.h"

uint64_t sub_144113580(struct s_1441135a0_0 *a1)
{
    return sub_1441135a0(a1);
}

uint64_t sub_144113590(struct s_144113590_0 *a1)
{
    return sub_1414d3f80(a1->f0x9c_32);
}

uint64_t sub_1441135a0(struct s_1441135a0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v4;
    uint8_t v5;
    void *v6;

    v1 = a1->f0x9c_32;
    v2 = (uint64_t)((v1 >> 17) & 0x1f) * 568;
    v3 = *(uint32_u *)(g_14abbf3c4 + v2);
    if (v3 == 0) {
        return (uint64_t)g_14abbf3b0;
    }
    v4 = v2 + (uint64_t)g_14abbf3b0;
    v5 = *(uint8_t *)(g_14abbf40a + v2);
    if (v5 != 255) {
        if (*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v2) + ((uint64_t)(v3 * (v1 & 0x1ffff) + v5) << 1)) == 0xffff || *(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v2) + ((uint32_t)v5 << 4)) == 0) {
            v6 = *(ptr_u *)(*(uint64_u *)(g_14abbf3b8 + v2) + ((uint64_t)v5 << 3));
            return VCALL(v6, 1)(v6, a1, v1, 0);
        }
    }
    return v4;
}
