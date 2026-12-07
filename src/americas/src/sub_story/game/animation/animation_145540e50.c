#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145540e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/network/network_140549cd0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"

uint64_t sub_145540e50(struct s_145540e50_0 *a1)
{
    uint8_t v1;
    int32_t v2, v3;
    struct s_145540e50_32 *v4;
    int32_t v5;
    uint64_t v6;

    v1 = a1->f0xfa_8;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        v2 = (uint32_t)v1 - 5;
        if (v2 >= 2) {
            return v2;
        }
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_145540e50_32 *)sub_144f855e0(v3);
    if (v4 == NULL || v4->f0x1e0_8 != 31) {
        return (uint64_t)v4;
    }
    v5 = *(uint32_u *)&g_14a01f2f4;
    v4 = (struct s_145540e50_32 *)(uint64_t)((int64_t)v5 << 2);
    if (v5 != 0) {
        v6 = 0;
        do {
            if (*(uint32_u *)(g_14a01f1f4 + v6) == v3) {
                return (uint64_t)v4;
            }
            v6 = v6 + 4;
        } while ((uint64_t)v4 != v6);
        if (v5 > 63) {
            return (uint64_t)v4;
        }
    }
    *(uint32_u *)&g_14a01f2f4 = v5 + 1;
    *(uint32_u *)(g_14a01f1f4 + (uint64_t)v4) = a1->f0x9c_32;
    return (uint64_t)v4;
}
