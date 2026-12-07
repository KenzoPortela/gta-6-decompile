#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143533430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0eb0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"

int32_t sub_143533430(uint64_t a1, uint64_t a2)
{
    uint64_t rsi;
    uint32_t v1, v3, v5, v6;
    struct s_143533430_32 *v2;
    struct s_143533430_33 *v4;
    void *v7, *v8;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (((uint8_t)a2 & 4) != 0) {
        return v1;
    }
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 == NULL) {
        return 0;
    }
    if (((uint8_t)a2 & 0x10) != 0) {
        if (sub_144e58980(v2->f0x9c_32) != 0) {
            return v1;
        }
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
    }
    v3 = (uint32_t)a1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)a1 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v3 << 2));
    if (((v5 >> 17) & 0x3ff) != (uint32_t)a1 >> 22) {
        return 0;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        return 0;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7 + v3 * v4->f0x8_32;
    if (((uint8_t)a2 & 0x20) != 0 && *(uint8_t *)(v8 + 48) == 3) {
        if ((uint8_t)sub_140ce35f0(v2, *(uint32_u *)(v8 + 156)) != 0) {
            return v1;
        }
    }
    if ((uint8_t)sub_140ce34d0(v2->f0x9c_32, v8) != 0) {
        return v1;
    }
    return 0;
}
