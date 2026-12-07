#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142742670.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/stats/stats_1418aebd0.h"

void sub_142742670(struct class_1462e68f0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint8_t v4;
    void *v5;

    v1 = a1->f0x9c_32;
    v2 = (uint64_t)((v1 >> 17) & 0x1f) * 568;
    v3 = *(uint32_u *)(g_14abbf3c4 + v2);
    if (v3 == 0) {
        return;
    }
    v4 = *(uint8_t *)(g_14abbf425 + v2);
    if (v4 != 255) {
        if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v2) + ((uint64_t)(v3 * (v1 & 0x1ffff) + v4) << 1)) == 0xffff || *(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v2) + ((uint32_t)v4 << 4)) == 0), 1)) {
            v5 = *(ptr_u *)(*(uint64_u *)(g_14abbf3b8 + v2) + ((uint64_t)v4 << 3));
            VCALL(v5, 1)(v5, a1, v1, 0); return;
        }
    }
    return;
}
