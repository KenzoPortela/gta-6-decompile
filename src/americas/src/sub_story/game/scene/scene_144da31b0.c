#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"

uint64_t sub_144da31b0(struct s_144da31b0_0 *a1)
{
    uint8_t v1, v5;
    uint32_t v2, v3, v4;
    void *v6;

    v1 = a1->f0x6_8;
    v2 = (uint32_t)v1 & 0xf;
    if (__builtin_expect(!!(v2 == 15), 1)) {
        return 0;
    }
    v3 = a1->f0x0_32;
    v4 = (uint32_t)a1->f0x4_16 & 0x7ff;
    if (__builtin_expect(!!(v4 == 2047), 1)) {
        v5 = 0;
    } else {
        v5 = v3 != 0;
    }
    if (v5 == 0) {
        return 0;
    }
    v6 = *(ptr_u *)&g_14ab73aa0;
    if (v6 == NULL) {
        return 0;
    }
    if ((v1 & 0x10) != 0) {
        if (*(uint32_u *)(v6 + (uint64_t)v2 * 0x8ad0 + ((uint64_t)v4 << 2) + 0x7608) != v3) {
            return 0;
        }
    } else if (*(uint32_u *)(v6 + (uint64_t)v2 * 0x8ad0 + ((uint64_t)v4 << 2) + 0x6208) != v3) {
        return 0;
    }
    return v4 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(v6 + (uint64_t)v2 * 0x8ad0 + 0x8ab8);
}
