#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d09ae0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/network/network_140300830.h"

int32_t sub_142d09ae0(struct s_142d09ae0_0 *a1, uint32_t a2)
{
    struct s_142d09ae0_32 *v1;
    uint64_t v2, v6;
    uint16_t v3;
    void *v4, *v5;

    v1 = *(ptr_u *)&g_149dc5c30;
    v2 = sub_1400ff260(v1->f0x18_64, v1->f0x20_16, a2);
    if (v2 == 0) {
        return 0xffffffff;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 10))(v2, __noarg, a2)   != 1) {
        return 0xffffffff;
    }
    v3 = a1->f0x28_16;
    if (v3 == 0) {
        return 0xffffffff;
    }
    v4 = (void *)a1->f0x20_64;
    v5 = v4;
    v6 = (uint32_t)v3 << 3;
    while (*(uint64_u *)v5 != v2) {
        if (v6 == 8) {
            return 0xffffffff;
        }
        v5 = v5 + 8;
        v6 = v6 - 8;
    }
    return (uint32_t)(((uint64_t)v5 - (uint64_t)v4) >> 3);
}
